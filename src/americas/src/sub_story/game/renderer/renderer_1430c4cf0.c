#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4cf0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_1430c4cf0(struct s_1430c4cf0_0 *a1, uint8_t a2, struct s_1430c4cf0_2 *a3)
{
    uint8_t v1;
    uint16_t v2;

    v1 = 1;
    if ((a2 & 0x20) == 0) {
        return v1;
    }
    v2 = a3->f0x50_32;
    if (!((v2 >> 10) & 1) || (a1->f0x3e_8 & 2) == 0) {
        if (((uint8_t)v2 & 2) != 0) {
            return v1;
        }
        if (((uint8_t)v2 & 4) != 0) {
            if (!(a1->f0x50_f32 >= a1->f0x70_f32)) {
                return v1;
            }
        }
        if (((uint8_t)v2 & 8) != 0 && (a1->f0x3a_8 & 2) != 0 && (a1->f0x3e_8 & 0x40) == 0) {
            return v1;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0), 0)) {
            if (a1->f0x98_f32 >= a1->f0x50_f32) {
                return v1;
            }
        }
    }
    return 0;
}
