#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6db30.h"

int32_t sub_141d54c70(struct s_141d54c70_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v2;
    uint32_t v3, v4;

    if (sub_140d90cb0((void *)a1 + 816) == 0) {
        v1 = a1->f0x130_16;
        if (((uint8_t)v1 & 0x40) == 0) {
            a1->f0x130_16 = v1 | 0x40;
        }
    }
    sub_145e6db30(a1, a2, a3, a4);
    v2 = a1->f0x130_16;
    if (((uint8_t)v2 & 0x10) != 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)v2 | 0x10;
        a1->f0x130_16 = v4;
        v3 = v4;
    }
    return v3;
}
