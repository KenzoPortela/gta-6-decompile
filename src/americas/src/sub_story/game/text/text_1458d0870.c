#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d0870.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"

int16_t sub_1458d0870(struct s_1458d0870_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x94_16;
    a1->f0x94_16 = v1 | 0x80;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x202) == 0), 1)) {
        a1->f0x250_32 = 1;
    }
    return v1;
}
