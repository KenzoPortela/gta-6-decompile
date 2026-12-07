#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9350.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1404a9490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"

void sub_1404a9350(struct class_1461efe00 *a1, void *a2, uint32_t a3)
{
    struct s_1404a9350_32 *v1;
    uint128_t v2, v3, v6, v8, v9, v10, v11;
    struct s_1404a9350_33 *v4;
    struct s_1404a9350_34 *v5;
    void *v7;

    v1 = (struct s_1404a9350_32 *)sub_144d9f7c0(a3);
    if (v1 == NULL) {
        v2 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v3 = u128(0x3f8000003f800000, 0x3f19999a3e99999a);
    } else {
        v4 = (struct s_1404a9350_33 *)v1->f0x1eb0_64;
        if (v4 == NULL || v4->f0x68_64 == 0) {
            v2 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v3 = u128(0x3f8000003f800000, 0x3f19999a3e99999a);
        } else {
            v5 = (struct s_1404a9350_34 *)sub_1452b3770(v4, 1, 1, 1);
            if (v5 == NULL) {
                v2 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                v3 = u128(0x3f8000003f800000, 0x3f19999a3e99999a);
            } else {
                v6 = v5->f0x54_64;
                v2 = v_shuffle32x4(v6, v6, 0, 0, 5, 5);
                v3 = ((uint128_t)v5->f0x4c_64 << 64) | v5->f0x34_64;
            }
        }
    }
    v7 = (void *)a1 + 128;
    v8 = *(uint128_t *)v7;
    if ((~v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        ((void (*)(FD_ANYARGS))sub_1404a9490)(a3,   &v9);
        v10 = rcpps(v2);
        v11 = (uint32_t)v9;
        v3 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x447a0000447a0000, 0x447a0000447a0000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v3, v8), v8);
    }
    *(uint128_t *)v7 = v3;
    *(uint128_t *)a2 = *(uint128_t *)v7;
    return;
}
