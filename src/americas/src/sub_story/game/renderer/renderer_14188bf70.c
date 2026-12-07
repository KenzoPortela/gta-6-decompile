#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"

void sub_14188bf70(struct s_14188bf70_0 *a1)
{
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v8, v9, v10;
    uint64_t v5;
    struct s_14188bf70_33 *v6;
    struct s_14188bf70_32 *v7;
    uint128_t v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    float v16;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)sub_14188c390(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 800;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        return;
    }
    if (a1->f0x5f5_8 != 1) {
        *(uint128_t *)&a1->f0x480_32 = *(uint128_t *)(v1 + 1232);
    } else if (a1->f0x540_8 == 1) {
        *(uint64_u *)&a1->f0x480_32 = 0xbf80000000000000;
        *(uint64_u *)((void *)a1 + 1160) = 0;
    } else {
        *(uint128_t *)&a1->f0x480_32 = *(uint128_t *)(v1 + 1232);
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            *(uint128_t *)&a1->f0x480_32 = v_fadd32x4(*(uint128_t *)&a1->f0x480_32, 0x3e4ccccd00000000);
        }
    }
    local_c8 = 0;
    if (a1->f0x4c0_8 != 1 || (a1->f0x350_32 & 0x7f) == 4) {
        v3 = 0;
    } else {
        v4 = a1->f0x368_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_14188bf70_33 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
            }
        }
        v10 = a1->f0x4e0_32;
        if (v10 != 0 && v6->f0x30_8 == 3) {
            v3 = (uint8_t)sub_1403e2d30(sub_144fa1020(v6->f0x9c_32), v10, &local_c8);
        } else {
            v3 = 0;
        }
        v11 = *(uint128_t *)(v1 + 1248);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
            v12 = a1->f0x480_32;
            v13 = a1->f0x484_32;
            v14 = a1->f0x488_32;
            v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 80), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 64))));
        } else {
            v16 = as_f32((uint32_t)sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
            v17 = *(uint128_t *)&a1->f0x480_32;
            v18 = (uint128_t)as_u32(v16 * 0.63661975f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
            v22 = v_sitof32x4(v21);
            v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v26 = v21 & u128(0x100000001, 0x100000001);
            v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
            v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
            v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
            v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
            v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
            v33 = v_fadd32x4(v31, v32);
            v15 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v17, v33, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        *(uint128_t *)&a1->f0x480_32 = v15;
    }
    if ((uint8_t)sub_145311e60(v2) == 0) {
        v34 = 0;
    } else {
        sub_144ff9ee0(v2, &local_a8, 0);
        v34 = local_a8;
    }
    if (v3 != 0) {
        v34 = local_c8;
    }
    *(uint128_t *)&a1->f0x480_32 = v_fadd32x4(v34, *(uint128_u *)&a1->f0x480_32);
    local_b8 = *(uint128_t *)&a1->f0x480_32;
    VCALL(v1, 10)(v1, &local_b8);
    return;
}

void *sub_14188c390(struct s_14188c390_0 *a1)
{
    struct s_14188c390_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_14188c390_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, (void *)a1 + 312);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1e6ebbda)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}
