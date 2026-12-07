#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_142026590(struct class_146411980 *a1, float a2, struct s_142026590_2 *a3, void *a4)
{
    struct s_142026590_32 *v1;
    uint32_t v2, v4, v9, v10;
    struct s_142026590_33 *v3;
    uint128_t v5, v11;
    uint64_t v6;
    int32_t v7;
    struct s_142026590_34 *v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_142026590_32 *)a3->f0x2688_64;
    if (((v1 != NULL) & ((a3->f0x2680_64 != 0) & (a3->f0x2678_64 != 0))) == 1) {
        v2 = v1->f0x30_32;
        if (v2 == 8192 || v2 == 128 || v2 == 256) {
            a1->f0x2a0_32 = 0xffffffff;
            return 0;
        }
    }
    v3 = (struct s_142026590_33 *)a3->f0x27d0_64;
    if (((v3 != NULL) & ((a3->f0x27c8_64 != 0) & (a3->f0x27c0_64 != 0))) == 1) {
        v4 = v3->f0x30_32;
        if (v4 == 256 || v4 == 128) {
            a1->f0x2a0_32 = 0xffffffff;
            return 0;
        }
    }
    if (!(0.1f > a2)) {
        sub_1409628c0(a1, &local_30);
        v5 = v_fmul32x4((uint128_t)local_30, (uint128_t)a1->f0x230_64);
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            return 0;
        }
        a1->f0x29c_32 = 100;
        a1->f0x2a0_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    v6 = sub_145128170((void *)a3 + 5296);
    v7 = a1->f0x2a0_32;
    if (((v7 < 0) | (!((a3->f0x170_32 >> 11) & 1) & (uint8_t)v6)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x29c_32, (uint32_t)v7) != 0) {
        return 0;
    }
    v8 = (struct s_142026590_34 *)sub_144ecfea0(a3);
    v9 = v8->f0x10_32;
    v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    local_28 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v9, 1,   &v11);
    *(uint32_u *)a4 = v11;
    return v10;
}
