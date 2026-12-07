#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"

void *sub_140e1daf0(struct s_140e1daf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v9, *v15, *v20, *v21, *v22, *v32;
    struct s_140e1daf0_32 *v2;
    uint32_t v3, v5, v8, v12, v13, v34;
    bool v4;
    uint64_t v6, v31, v35, v36;
    struct s_140e1daf0_33 *v7;
    struct s_140e1daf0_35 *v10;
    struct s_140e1daf0_36 *v11;
    uint128_t v14, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v33;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)a9;
    v2 = (struct s_140e1daf0_32 *)a5;
    v3 = *(uint32_u *)(a1->f0x2018_64 + 0x168060);
    *(uint8_t *)v1 = 0;
    v4 = a4 == NULL;
    if (!v4) {
        *(uint128_t *)a4 = *(uint128_t *)a2;
    }
    v5 = a8;
    if (v2 == NULL) {
        local_78 = *(uint64_u *)a2;
        v6 = sub_145104670(&local_78);
        if ((uint32_t)v6 == -1) {
            return NULL;
        }
        v7 = (struct s_140e1daf0_33 *)sub_144f0eb80((uint32_t)v6, v5);
        if (v7 == NULL) {
            return NULL;
        }
        local_68 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0));
        v8 = (uint32_t)sub_144e9b6c0(v7, &local_68, local_58, 5.0f);
        if (v8 == 0xffff) {
            return NULL;
        }
        v9 = *(ptr_u *)(*(uint64_u *)(v7->f0x98_64 + 16) + ((v8 / 372) << 4));
        if (v9 == NULL) {
            v2 = NULL;
            goto L_b5;
        }
        v2 = v9 + (uint64_t)(v8 % 372) * 44;
    }
    if ((int8_t)v2->f0x9_8 < 0) {
        return NULL;
    }
    if (v2->f0x0_32 == v3) {
        v10 = (struct s_140e1daf0_35 *)sub_1402a1900(a1->f0x2018_64 + 0x168060, v2);
        v11 = (struct s_140e1daf0_36 *)sub_144f0eb80(v10->f0x0_32, 0);
        if (v11 == NULL) {
            return NULL;
        }
        v12 = v10->f0x4_16;
        v13 = ((v12 >> 2) * 0x5817) >> 21;
        v2 = (struct s_140e1daf0_32 *)((uint64_t)(v13 * 0xfffffe8c + v12) * 44 + *(uint64_u *)(*(uint64_u *)(v11->f0x98_64 + 16) + (v13 << 4)));
    }
L_b5:
    v14 = *(uint128_t *)a2;
    v15 = (void *)a1->f0x2018_64;
    *(uint128_t *)((uint64_t)v15 + 0x1e43c0) = v14;
    v16 = v_fadd32x4((uint128_t)*(uint64_u *)a3, v14);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 5, 5);
    v18 = v_shuffle32x4(v14, v16, 4, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 0, 1, 6, 4);
    v20 = (void *)((uint64_t)v15 + 0x1e43d0);
    *(uint128_t *)v20 = v19;
    v21 = (void *)((uint64_t)v15 + 0x1e43e0);
    *(uint128_t *)v21 = v_fsub32x4(v19, v14);
    v22 = (void *)((uint64_t)v15 + 0x1e43f0);
    *(uint128_t *)v22 = *(uint128_t *)v21;
    v23 = *(uint128_t *)v22;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)v22 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v28 = *(uint128_t *)v20;
    *(uint128_t *)((uint64_t)v15 + 0x1e4400) = v28;
    *(uint32_u *)((uint64_t)v15 + 0x1e4408) = 0x457a0000;
    *(uint128_t *)((uint64_t)v15 + 0x1e4410) = v28;
    *(uint32_u *)((uint64_t)v15 + 0x1e4418) = 0xc57a0000;
    *(uint32_u *)((uint64_t)v15 + 0x1e4448) = 0xfa0f060;
    v29 = v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v30 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fadd32x4(v17, u128(0x3f800000bf800000, 0x3f800000bf800000))));
    v31 = v_truncsats32to16x4(v30);
    v32 = (void *)((uint64_t)v15 + 0x1e4440);
    *(uint64_u *)v32 = v31;
    if ((float)(int32_t)(int16_t)v30 > as_f32((uint32_t)v29)) {
        *(uint16_u *)v32 = (uint16_t)v30 - 1;
    }
    v33 = v_fadd32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((float)(int32_t)(int16_t)(uint16_t)(v31 >> 32) > as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) {
        *(uint16_u *)((uint64_t)v15 + 0x1e4444) = (uint16_t)(v31 >> 32) - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v31 >> 16)) {
        *(uint16_u *)((uint64_t)v15 + 0x1e4442) = (uint16_t)(v31 >> 16) + 1;
    }
    v34 = a7;
    v35 = a6;
    if (as_f32((uint32_t)v_shuffle32x4(v33, v33, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v31 >> 48)) {
        *(uint16_u *)((uint64_t)v15 + 0x1e4446) = (uint32_t)(uint16_t)(v31 >> 48) + 1;
    }
    *(uint64_u *)((uint64_t)v15 + 0x1e43a8) = v35;
    *(uint32_u *)((uint64_t)v15 + 0x1e43b0) = v34;
    *(uint32_u *)((uint64_t)v15 + 0x1e43b8) = 0x7f7fffff;
    *(uint64_u *)((uint64_t)v15 + 0x1e43a0) = 0x1f00000000;
    *(v256_u *)((uint64_t)v15 + 0x1e4420) = v256(0, 0, 0, 0);
    a1->f0x2000_32 = 0;
    if ((uint8_t)sub_145168e40(a1, v2, v5) != 0) {
        if (!v4) {
            *(uint128_t *)a4 = *(uint128_t *)(a1->f0x2018_64 + 0x1e4420);
            *(uint8_t *)v1 = 1;
        }
        return *(ptr_u *)(a1->f0x2018_64 + 0x1e4438);
    }
    if (v4 || ((uint32_t)v35 & 1) == 0) {
        return NULL;
    }
    v36 = a1->f0x2018_64 + 0x1e4420;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v36)) & 7) == 0) {
        return NULL;
    }
    *(uint128_t *)a4 = *(uint128_t *)v36;
    *(uint8_t *)v1 = 1;
    return NULL;
}
