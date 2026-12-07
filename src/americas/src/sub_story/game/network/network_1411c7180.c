#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/system/system_1452e7400.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d30.h"

void sub_1411c7180(struct s_1411c7180_0 *a1, struct s_140913b10_1 *a2, struct s_1411c7180_2 *a3, void *a4)
{
    struct s_1411c7180_32 *v1, *v35;
    int32_t v2, v36;
    uint32_t v3, v21, v22;
    void *v4, *v10, *v11, *v12, *v38;
    struct s_1411c7180_33 *v5;
    float v6, v20, v41, v42, v44;
    uint128_t v7, v9, v14, v15, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v37, v39, v40, v43, v45;
    bool v8;
    uint64_t v13;
    struct s_1411c7180_34 *v16;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    a1->f0xbbb_8 = 0;
    v1 = (struct s_1411c7180_32 *)a1->f0xda0_64;
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + (uint64_t)(v3 - 1) * 80;
    if (*(uint32_u *)(v4 + 24) != a3->f0x14_32 - 1) {
        return;
    }
    if (*(uint8_t *)(v4 + 16) != 1 || a1->f0xbba_8 != 1) {
        v5 = (void *)a1 + 3040;
    } else {
        v5 = v4 + 48;
    }
    v6 = a1->f0xb5c_f32;
    v7 = *(uint128_t *)v5;
    v8 = f32_unordered(0.0f, v6);
    v9 = v_shuffle32x4(v7, (uint128_t)as_u32(v6 + v5->f0x8_f32), 0, 1, 4, 3);
    if (!f32_lessgreater(0.0f, v6) && !v8) {
        v9 = v7;
    }
    v10 = (void *)v1 + (int64_t)v2 * 80 - 64;
    v11 = (void *)a1 + (uint64_t)(a1->f0xdac_32 - 1) * 12;
    v12 = v11 + 3504;
    v13 = sub_145418d30(a1->f0xb28_8, a1->f0xb50_32);
    if (v13 != 0) {
        v14 = *(uint128_t *)(v13 + 3056);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b18;
        }
    }
    if (*(uint8_t *)(a4 + 9377) != 1) {
        sub_145149940(v10, &local_d8, 0);
        v15 = v_fsub32x4(v9, local_d8);
    } else if (*(uint8_t *)(a4 + 9376) != 1) {
        sub_145149940(v10, &local_d8, 0);
        v15 = v_fsub32x4(v9, local_d8);
    } else {
        v16 = (struct s_1411c7180_34 *)sub_14073b020(a4 + 9104);
        if (v16->f0xd0_8 == 0) {
            sub_145149940(v10, &local_d8, 0);
            v15 = v_fsub32x4(v9, local_d8);
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v16, a2,   &v17);
            v18 = cosf(v17);
            v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v16->f0xd4_f32;
            if (a1->f0xb28_8 != 0) {
                v20 = f32_min_x86(1.5f, v20);
            }
            v15 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4));
            if (*(int32_u *)(a1->f0xda0_64 + 4) <= 0) goto L_b19;
        }
    }
L_b18:
    local_e8 = v15;
    sub_145149940(v10, local_f8, 0);
    local_108 = v9;
    sub_140514830(a1, &local_1b8, &local_108, local_f8, &local_e8, 0);
    v15 = local_1b8;
L_b19:
    sub_145149940(v10, &local_188, 0);
    v21 = *(uint32_u *)v12;
    if (v21 != -1) {
        v22 = v21;
    } else {
        v22 = a1->f0xb88_32;
    }
    sub_145149940(v10, &local_1b8, 1);
    sub_145149940(v10, &local_178, 0);
    v23 = v_fsub32x4(local_1b8, local_178);
    local_118 = v9;
    local_1a8 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_198 = v23;
    if ((uint8_t)sub_1411c77e0(a3, &local_118, &local_1a8, &local_188, &local_198, v22, 0x3cf5c28f) == 0) {
        v24 = local_1a8;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v24), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b));
        local_1a8 = v29;
        sub_145149940(v10, &local_1b8, 1);
        sub_145149940(v10, &local_178, 0);
        v30 = v_fsub32x4(local_1b8, local_178);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        sub_145149940(v10, &local_1b8, 0);
        local_128 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v30), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b)), local_1b8);
        sub_1405147d0(v10, &local_128);
    } else {
        sub_145149940(v10, &local_1b8, 0);
        local_138 = v_fadd32x4(local_1b8, local_198);
        ((uint64_t (*)(FD_ANYARGS))sub_1405147d0)(v10, &local_138, 0);
        v29 = local_1a8;
    }
    local_148 = v_fadd32x4(v9, v29);
    sub_1411c7780(v10, &local_148);
    local_158 = v9;
    sub_1411c77b0(v10, &local_158);
    *(uint32_u *)(v11 + 3508) = a3->f0x14_32 - 1;
    *(uint128_t *)((void *)a1 + 3056) = local_1a8;
    a1->f0xbbb_8 = 1;
    v35 = (struct s_1411c7180_32 *)a1->f0xda0_64;
    v36 = v35->f0x4_32;
    if (v36 >= 2) {
        v37 = v_fsub32x4(v9, local_188);
        v38 = (void *)v35 + (int64_t)v36 * 80 - 144;
        v39 = sub_144f7b090(v37, v_shuffle32x4(v37, v37, 1, 1, 3, 3));
        sub_145149940(v38, &local_1b8, 3);
        sub_145149940(v38, &local_168, 0);
        v40 = v_fsub32x4(local_1b8, local_168);
        v41 = as_f32((uint32_t)v39) - as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_144f7b090)(v40, v_shuffle32x4(v40, v40, 1, 1, 3, 3), 0));
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45)) > 0.9075712f) {
            *(uint8_t *)(v11 + 3514) = 1;
        }
    }
    return;
}

void sub_1411c7780(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1452e73e0(a1, 2, &local_18, 1);
    return;
}

uint64_t sub_1411c77b0(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_1452e73e0(a1, 3, &local_18, 1);
}

int8_t sub_1411c77e0(struct s_1452e7400_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v22;
    uint8_t v3, v12, v27;
    uint128_t v4, v5, v6, v7, v13, v14, v15, v19, v20, v23, v24, v25, v26, v28, v29, v30;
    float v8, v9, v10, v16, v17, v18, v21, v31, v32, v33, v35;
    uint64_t v11, v34;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint8_t *)&g_14a94fcc0;
    v4 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)v1);
    v5 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    local_d8 = v4;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fmul32x4(v6, v6);
    local_c8 = v6;
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(v8 * f32_fma(f32_fma(-0.5f, v8 * (v9 * v9), 0.5f), v9, v9)));
    v11 = sub_1452e7400(a1, &local_d8, &local_c8, v2, 0xffffffff, 1, v3, v10 + v10, &local_f8);
    v12 = 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    v13 = local_f8;
    v14 = v_fsub32x4(v13, v4);
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(v8 > v16)) {
        return v12;
    }
    v17 = as_f32(a7);
    v18 = v17 * v17;
    if (!(v16 >= v18)) {
        return v12;
    }
    v19 = v_fsub32x4(v13, v5);
    v20 = v_fmul32x4(v19, v19);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= v18)) {
        return v12;
    }
    v21 = 1.0f - *(float_u *)&g_14a94fcb4;
    v22 = as_u32(v21);
    if (!(v21 >= 0.1f)) {
        v12 = 0;
    } else {
        for (;;) {
            v23 = v22;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_fmul32x4(v24, *(uint128_u *)a3);
            v26 = v_fmul32x4(v24, *(uint128_u *)v1);
            v27 = *(uint8_t *)&g_14a94fcc0;
            v28 = v_fadd32x4(v26, *(uint128_u *)a4);
            v29 = v_fsub32x4(v_fadd32x4(v25, *(uint128_u *)a2), v28);
            local_118 = v28;
            v30 = v_fmul32x4(v29, v29);
            local_108 = v29;
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31));
            v34 = sub_1452e7400(a1, &local_118, &local_108, v2, 0xffffffff, 1, v27, v33 + v33, local_e8);
            if ((uint8_t)v34 == 0) break;
            v35 = as_f32(v22) - *(float_u *)&g_14a94fcb4;
            if (!(v35 >= 0.1f)) {
                return 0;
            }
            v22 = as_u32(v35);
        }
        *(uint128_t *)a3 = v25;
        *(uint128_t *)v1 = v26;
        v12 = 1;
    }
    return v12;
}
