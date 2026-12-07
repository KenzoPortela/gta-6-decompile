#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412636e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

void sub_1412636e0(struct class_14640f810 *a1, struct s_1412636e0_1 *a2, void *a3)
{
    struct s_1412636e0_33 *v1;
    uint32_t v2, v5, v6;
    struct s_1412636e0_34 *v3;
    uint128_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[40];

    sub_14125c1b0(a1, a2);
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_141263af0(a1, *(uint32_u *)&local_58[8]);
    sub_141260520(a1, a2);
    v1 = (struct s_1412636e0_33 *)sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        *(uint128_t *)((void *)v1 + 5920) = *(uint128_t *)a2;
        *(uint64_u *)((void *)v1 + 5936) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v1 + 5944) = 0x7f8000007f800000;
        v1->f0x1740_32 = 0x7f7fffff;
        *(uint64_u *)((void *)v1 + 6464) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v1 + 6472) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v1 + 6480) = 0x7f8000007f800000;
        *(uint64_u *)((void *)v1 + 6488) = 0x7f8000007f800000;
        v1->f0x1960_32 = 0x7f7fffff;
        v2 = a2->f0x14_32;
        if (v2 != a1->f0x520_32) {
            a1->f0x520_32 = v2;
        }
        v3 = (struct s_1412636e0_34 *)sub_140d277b0(a1);
        v4 = *(uint128_t *)a2;
        v5 = v3->f0x64_32;
        v6 = a1->f0x4d8_32;
        local_88 = *(uint128_t *)a3;
        local_78 = v4;
        sub_141263800(local_48, &local_78, v5, &local_88, v6);
        sub_14125bab0(a1, local_48, 1);
    }
    return;
}

void sub_141263800(struct s_141263800_0 *a1, void *a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_18;

    if (a5 != 1) {
        v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a2);
        *(uint128_t *)a1 = 0;
        a1->f0x10_64 = 0x3f00000000000000;
        a1->f0x18_8 = 2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        local_18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        sub_1452444e0(a1, &local_18);
        return;
    }
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f00000000000000;
    a1->f0x18_8 = 2;
    sub_144e2d0f0(a1, a3); return;
}
