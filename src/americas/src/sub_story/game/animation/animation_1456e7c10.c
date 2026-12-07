#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1456e7c10(struct s_1456e7c10_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (v5 + (uint64_t)v3 * 20 > v2) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x8_32 = a3;
    a1->f0x0_64 = v4 + (uint64_t)a2 * 20;
    return;
}
