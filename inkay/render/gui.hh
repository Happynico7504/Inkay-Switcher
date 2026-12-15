#pragma once

#include "eg2/libs/typedefs.h"

namespace Inkay {
    namespace GUI {
        // Palette: #FFAAFF is the accent. Background is a darker variant of it,
        // highlights and text are a brighter variant.
        enum Colors : u32 {
            Accent     = 0xFFAAFFFF, // main accent: bars, focused row, links
            Text       = 0xFFE3FFFF, // brighter variant: text on dark surfaces
            Background = 0x3B1B3BFF, // darker variant: screen background
            Panel      = 0x7A1F7AFF, // mid tone: unfocused rows, dialog panels
            Juxt = 0x8C50DCFF,
            NoInkay = 0x282828FF
        };

        extern const u32 BgColor;

        void Init(void);
        void Render(void);
        void Update(void);
        void Shutdown(void);
    }
}