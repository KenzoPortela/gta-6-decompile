#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1418be420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

int8_t sub_1418be420(struct s_1418be420_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1418be420_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v7;
    struct s_1418be420_35 *v6;
    struct s_1418be420_36 *v8;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1418be420_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    a1->f0xac_32 = (uint32_t)sub_1418be4f0(v1);
    v3 = sub_144d9f7c0(v2->f0x9c_32) + 366;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
    v4 = sub_144e63d10(v2->f0x9c_32) + 545;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    v5 = v2->f0x9c_32;
    v6 = (struct s_1418be420_35 *)sub_14531ddb0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_1418be4e0(v6->f0xd0_64, 0.1f);
        v7 = v2->f0x9c_32;
    }
    v8 = (struct s_1418be420_36 *)sub_144e371c0(v7);
    if (v8 != NULL) {
        v8->f0x62_8 = 1;
        v7 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v7) != 0) {
        sub_143ddc1d0();
    }
    return v2 != NULL;
}

void sub_1418be4e0(struct s_1418be4e0_0 *a1, float a2)
{
    if (a1 != NULL) {
        a1->f0x4c_32 = as_u32(a2);
    }
    return;
}

uint128_t sub_1418be4f0(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v17;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = *(uint128_t *)(sub_144e63d10(v1) + 1568);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0xbf800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fmul32x4(v9, v9);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v16 = v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15));
    v17 = as_f32((uint32_t)v16) * 57.295776f;
    return ~insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v17)), 0, 32);
}
