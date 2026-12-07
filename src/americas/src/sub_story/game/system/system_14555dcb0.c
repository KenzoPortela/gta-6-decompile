#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555dcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"

void sub_14555dcb0(struct s_14555dcb0_0 *a1)
{
    struct s_144dece10_1 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_2c[4];
    uint128_t local_28;

    if (a1->f0x54_8 != 0) {
        return;
    }
    v1 = (struct s_144dece10_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)v1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        if (a1->f0x2f_8 == 0 && a1->f0x31_8 == 0 && a1->f0x30_8 != 1) {
            a1->f0x54_8 = 1;
            return;
        }
        sub_144dece10(local_2c, v1);
        v4 = (uint64_t)local_2c;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            a1->f0x54_8 = 1;
            return;
        }
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a1;
        if (a1->f0x2f_8 == 0 && a1->f0x31_8 == 0 && a1->f0x30_8 != 1) {
            a1->f0x54_8 = 1;
            return;
        }
        local_28 = *(uint128_t *)a1;
        sub_144dece80(local_2c, &local_28, 1);
        v4 = (uint64_t)local_2c;
    }
    a1->f0x50_32 = *(uint32_u *)v4;
    a1->f0x54_8 = 1;
    return;
}
