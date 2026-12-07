#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145128fa0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140266580.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1416540e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/peds/peds_145177610.h"

void sub_145128fa0(struct s_145128fa0_0 *a1, struct s_145128ff0_1 *a2)
{
    uint64_t v1;
    struct s_145128ff0_2 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145177610), 0)) {
        v2 = (struct s_145128ff0_2 *)((fn_t)v1)(a1, a2, sub_145177610);
    } else {
        v2 = (struct s_145128ff0_2 *)a1->f0x150_64;
    }
    sub_145128ff0((void *)a1 + 752, a2, v2); return;
}

void sub_145128ff0(struct s_145128ff0_0 *a1, struct s_145128ff0_1 *a2, struct s_145128ff0_2 *a3)
{
    uint32_t v1, v5, v6;
    struct s_145128ff0_32 *v2;
    int8_t v3;
    uint128_t v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 != NULL && a3 != NULL && (int8_t)a1->f0x2bc_8 >= 0), 1)) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_145128ff0_32 *)sub_144e726b0(v1);
        v3 = v2->f0x3b8_8;
        if (__builtin_expect(!!(((uint32_t)(uint8_t)sub_144e72530(v1) | 2) >= v3), 0)) {
            v4 = sub_1450b6c40(v2);
            local_68 = 0;
            local_78 = 0;
            local_88 = u128(0x3f80000000000000, 0x0);
            local_98 = u128(0x3f80000000000000, 0x0);
            sub_145129140(a2, a3, &local_68, &local_78, &local_88, &local_98);
            v5 = a3->f0x2e8_32;
            local_a8 = local_88;
            a1->f0x2a8_32 = (uint32_t)sub_145129500(v5, v4, &local_a8, &local_68, v3);
            v6 = a3->f0x2ec_32;
            local_b8 = local_98;
            a1->f0x2ac_32 = (uint32_t)sub_145129500(v6, v4, &local_b8, &local_78, v3);
        } else {
            a1->f0x2a8_64 = 0x7ff000007ff;
        }
    }
    return;
}

void sub_145129140(struct class_1462e6510 *a1, struct s_145129140_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5;
    struct s_144fb4f10_0 *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1 + 112;
    v2 = (void *)a6;
    v3 = (void *)a5;
    local_58 = *(uint128_t *)v1;
    sub_144dc3790(&local_58, &local_78);
    *(uint128_t *)a3 = local_78;
    local_68 = *(uint128_t *)v1;
    sub_144dc3790(&local_68, &local_78);
    *(uint128_t *)a4 = local_78;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f80000000000000;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    v4 = a2->f0x2d8_32;
    v5 = a2->f0x2dc_32;
    v6 = (struct s_144fb4f10_0 *)class_1462e6510__vf21(a1);
    if (v6 == NULL) {
        return;
    }
    if (v4 != -1) {
        sub_144fb4f10(v6, &local_78, v4);
        *(uint128_t *)a3 = local_78;
        sub_145129280(v6, &local_78, v4);
        *(uint128_t *)v3 = local_78;
    }
    if (v5 != -1) {
        sub_144fb4f10(v6, &local_78, v5);
        *(uint128_t *)a4 = local_78;
        sub_145129280(v6, &local_78, v5);
        *(uint128_t *)v2 = local_78;
    }
    return;
}

void sub_145129280(struct s_145129280_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v11;
    v256_t v2, v3, v12, v13;
    uint128_t v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    int32_t v8;
    void *v9;
    int16_t v10;
    struct s_145129280_32 *v15;
    uint8_t local_88[48];

    if (__builtin_expect(!!(a3 == -1), 0)) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 16);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        v8 = a1->f0x1d8_32;
        v9 = (void *)a1->f0x0_64;
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a3 << 1) + 48);
        if (__builtin_expect(!!(v10 == -1), 1)) {
            sub_144da5ae0(a1, local_88, (uint32_t)a3);
            goto L_1451292e9;
        }
        v11 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v12 = *(v256_u *)(v11 + 48);
        v13 = *(v256_u *)(v11 + 64);
        v4 = trunc128_256(v13);
        v5 = extract128_256(v13, 128);
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
    }
    *(v256_u *)&local_88[16] = concat256_128(v5, v4);
    *(v256_u *)local_88 = concat256_128(v7, v6);
L_1451292e9:
    v14 = *(uint128_t *)local_88;
    *(uint128_t *)a2 = v14;
    v15 = (struct s_145129280_32 *)a1->f0x8_64;
    if (v15 != NULL) {
        v16 = *(uint128_t *)v15;
        v17 = *(uint128_t *)((void *)v15 + 16);
        v18 = *(uint128_t *)((void *)v15 + 32);
        v19 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
        v21 = v_fadd32x4(v20, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
        v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
        v25 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
        v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
        v27 = v_fadd32x4(v24, v26);
        v28 = v_fsub32x4(v24, v26);
        v29 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
        v30 = v15->f0x28_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
        v33 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
        v34 = (uint32_t)v29;
        v35 = v15->f0x0_32;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v15->f0x14_32;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = (uint32_t)v_fcmp_olt32x4(0, v21);
        v40 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v31) & v_fcmp_olt32x4(v38, v31), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
        v41 = (uint32_t)v40;
        v42 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_shuffle32x4(v42, v14, 0, 5, 2, 7);
        v44 = v_shuffle32x4(v42, v14, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle64x2(v14, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v14))));
    }
    return;
}

int32_t sub_145129500(uint64_t a1, float a2, struct s_145129500_2 *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v23, v29, v32, v34, v35, v36;
    void *v4, *v16;
    int32_t v13, v22, v26, v30, v31, v33;
    struct s_145129500_32 *v14;
    uint64_t v15, v24, v25, v28;
    float v17, v18, v19;
    bool v20, v27;
    uint8_t v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(ptr_u *)&g_14a9d7b58;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (__builtin_expect(!!(((v4 == NULL) | ((uint32_t)a1 == -1)) != 0), 1)) {
        v13 = 0;
        v14 = NULL;
    } else {
        v15 = (uint32_t)a1;
        v16 = v4 + v15 * 176;
        if (*(uint8_t *)(v16 + 136) == 1) {
            if (!(*(float_u *)(v16 + 120) > 0.0f)) {
                v13 = 0;
                v14 = NULL;
            } else {
                v17 = *(float_u *)(v16 + 124);
                v18 = f32_fma(*(float_u *)(v16 + 128) - v17, a2, v17);
                v19 = f32_min_x86(1.0f, v18);
                v20 = v18 < 0.0f;
                v14 = (struct s_145129500_32 *)sub_140266580(*(uint32_u *)(v16 + 132));
                v13 = (uint32_t)~(int32_t)-(int32_t)v20 & as_u32(v19);
            }
            a1 = v15;
        } else {
            v13 = 0;
            v14 = NULL;
        }
    }
    v21 = a5;
    v22 = *(uint32_u *)&g_14a9d7bb0;
    v23 = v_shuffle32x4(v12, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = *(uint32_u *)&g_14a9d7bb4;
    for (;;) {
        if ((uint32_t)v24 == v22) {
            v25 = v22;
            break;
        }
        v26 = atomic_cas32((uint64_t)&g_14a9d7bb4, (uint32_t)v24, (uint32_t)(v24 + 1));
        v27 = (uint32_t)v24 == v26;
        v25 = v27 ? v24 : (uint64_t)v26;
        if ((uint32_t)v24 == v26) {
            v28 = (uint64_t)(uint32_t)v25 << 5;
            *(uint128_u *)(g_14a9d7bb8 + v28) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 0, 5, 4), v11, 0, 2, 6, 4), v10, 0, 1, 6, 3);
            v29 = v_shuffle32x4(v10, v12, 6, 1, -1, -1);
            *(uint64_u *)(g_14a9d7bc8 + v28) = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
            *(uint32_u *)(g_14a9d7bd0 + v28) = a1;
            *(uint32_u *)(g_14a9d7bd4 + v28) = v13;
            break;
        }
        v24 = v25;
    }
    v30 = *(uint32_u *)&g_14a9d7bb4;
    v31 = (uint32_t)v25 != v30 ? (uint32_t)v25 : 2047;
    if (__builtin_expect(!!(((v14 == NULL) | ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1451297d0)((uint8_t)v30)   ^ 1)) == 0), 0)) {
        v32 = v14->f0x10_32;
        v33 = v14->f0x8_32;
        v34 = v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)a4);
        sub_144f2b0e0(&local_a8);
        if (v14->f0x1c_8 >= v21) {
            v35 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(local_a8, v34)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0f) {
                local_88 = 0;
                local_98 = v34;
                sub_1450e9100(&local_98, v33, v31, 1.0f, 0x3dcccccd, &local_88, 0x3f800000, 0, 0x42b40000, 1445, 0, 0, 0, 0);
            }
        }
    }
    return v31;
}

uint64_t sub_1451297d0(void)
{
    return sub_1451297e0();
}

uint64_t sub_1451297e0(void)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_148d41d84) | v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_148d41d80);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
