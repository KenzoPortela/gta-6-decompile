#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edacc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140073730.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140073890.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073960.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/stats/stats_143d76060.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_144edacc0(void)
{
    uint64_t v1, v3, v5, v10;
    uint32_t v2;
    uint32_t v4, v6, v7, v8, v16;
    struct s_144edacc0_32 *v9;
    uint128_t v11, v12, v13;
    struct s_144edacc0_34 *v14;
    struct s_144edacc0_35 *v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1465a9350 + (v1 << 2));
        v3 = (uint64_t)(uint32_t)v2 * 40;
        v4 = *(uint32_u *)(g_1499f6fd4 + v3);
        v5 = ((int64_t)v2 << 2) + (uint64_t)g_1499ab7d0;
        v6 = atomic_add32(v5, 1);
        if (v6 >= v4) {
            v7 = v6;
            goto continue_b1;
        }
        v8 = v6;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)(g_1499f6fd8 + v3) + ((uint64_t)v8 << 3));
            if ((*(uint8_t *)(v9->f0x20_64 + 132) & 8) == 0) goto continue_b6;
            if ((uint8_t)sub_140073730(v9) == 0) goto continue_b6;
            v10 = *(uint64_u *)(v9->f0x0_64 + 568);
            if (v10 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v10)(v9, local_88);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)v9, local_88);
            }
            v11 = *(uint128_t *)local_88;
            local_a8 = *(uint128_t *)&local_88[16];
            local_98 = v11;
            v12 = sub_144edafe0(&local_98, &local_a8);
            ((void (*)(FD_ANYARGS))sub_144edae80)(v9,   &v13);
            if (f32_lessgreater(as_f32((uint32_t)v13), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v13), 3.4028235e38f)) {
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v13)), 0, 32);
            }
            if (!(as_f32((uint32_t)v13) >= as_f32((uint32_t)v12))) goto continue_b6;
            v14 = (struct s_144edacc0_34 *)sub_144edaf70(v9->f0x9c_32);
            if (v14 == NULL) {
                v14 = (struct s_144edacc0_34 *)sub_1400738c0(v9);
                if (v14 == NULL) goto continue_b6;
            }
            v14->f0x10_8 = v14->f0x10_8 | 4;
            v15 = (struct s_144edacc0_35 *)v9->f0x28_64;
            if (v15 != NULL && v15->f0x8_64 != 0 && ((v9->f0x34_8 & 1) != 0 || (int16_t)v9->f0xc6_16 <= -1)) {
                sub_140073760(v14);
            }
        continue_b6:
            v16 = atomic_add32(v5, 1);
            v8 = v16;
        } while (v8 < v4);
        v7 = v16;
    continue_b1:
        v1 = v1 + 1;
    } while (v1 != 15);
    return v7;
}

void sub_144edae80(struct s_144edae80_0 *a1)
{
    void *v1, *v2;
    struct s_140073890_0 *v3;
    struct s_144edaee0_0 *v4;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_140073890_0 *)sub_144e8f430(v2, *(uint32_u *)&g_1499f7794);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140073890(v3); return;
    }
    v4 = (struct s_144edaee0_0 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_1499f775c);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    sub_144edaee0(v4); return;
}

void sub_144edaee0(struct s_144edaee0_0 *a1)
{
    sub_144edaf00(a1);
    return;
}

void sub_144edaf00(struct s_144edaf00_0 *a1)
{
    uint8_t v1;
    bool v2;
    int32_t v3;
    uint64_t v4;
    struct s_144edaf00_32 *v5;
    uint32_t v6;
    float v7;

    v1 = atomic_cas8((uint64_t)&a1->f0x4b_8, 0, 1);
    v2 = v1 == 0;
    if (__builtin_expect(!!(((uint8_t)(v2 ? 0 : (uint64_t)v1) & 1) != 0), 1)) {
        return;
    }
    a1->f0x4c_32 = 0;
    v3 = a1->f0x14_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
        if (v5 == NULL) goto continue_b8;
        v6 = v5->f0xc_32;
        if (v6 != 0 && v6 != 7) goto continue_b8;
        v7 = as_f32((uint32_t)sub_140073960(v6, v5->f0x0_32));
        if (__builtin_expect(!!(v7 > a1->f0x4c_f32), 0)) {
            a1->f0x4c_f32 = v7;
        }
    continue_b8:
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    return;
}

void *sub_144edaf70(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf429 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

float sub_144edafe0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    float v4;
    uint32_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    sub_144f2b0e0(&local_58);
    v3 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v1), local_58);
    sub_144e75f30(&local_68);
    v4 = f32_min_x86(as_f32(local_68) * 0.022222223f, 1.0f);
    v5 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v1, v2), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v4 * v4 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
}
