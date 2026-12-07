#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457f9640.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"

void sub_1457f9640(struct s_1457f9640_0 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1457f9640_32 *v2;

    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1457f9640_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    sub_14025cea0(v2->f0x50_64, v1, a2);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = a1->f0x0_32;
        if (!((v3 >> 10) & 1)) {
            v4 = v3;
            a1->f0x0_16 = ((uint32_t)a2 << 10) | (v4 & 0xfffffbff);
            return;
        }
    }
    sub_14042fa70(v2->f0x50_64, a1->f0x50_32, a3);
    sub_1402f0750(v2->f0x50_64, a1->f0x54_32);
    v4 = a1->f0x0_16;
    a1->f0x0_16 = ((uint32_t)a2 << 10) | (v4 & 0xfffffbff);
    return;
}
