#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6ac0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"

int32_t sub_1447b6ac0(struct s_1447b6ac0_0 *a1)
{
    uint8_t v1, v22;
    uint64_t v2, v24, v30;
    void *v3, *v20;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v27,
        v29, v31, v32, v35;
    v256_t v25, v26, v28, v33, v34, v36;

    sub_140b387a0(a1);
    v1 = a1->f0x218_8;
    if (v1 < a1->f0xc_8) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v4 = 0x3f800000;
                v5 = 0x3f80000000000000;
                v6 = u128(0x3f800000, 0x0);
            } else {
                v7 = *(uint128_t *)(v3 + 32);
                v8 = *(uint128_t *)(v3 + 16);
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
                v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v4 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                v5 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v14));
            }
            v20 = v3 + 48;
            v21 = *(uint128_t *)v20;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21, u128(0x4974240049742400, 0x4974240049742400))) & 7) == 0) goto continue_b7;
            }
            v21 = 0;
        continue_b7:
            *(uint128_t *)v3 = v4;
            *(uint128_t *)(v3 + 16) = v5;
            *(uint128_t *)(v3 + 32) = v6;
            *(uint128_t *)v20 = v21;
            v2 = v2 + 1;
        } while (v2 < a1->f0xc_8);
    }
    sub_145322af0(a1);
    v22 = a1->f0x114_8;
    if (v22 == 0) {
        v23 = __clobbered_xmm3;
        return sub_140334fa0(a1, __noarg, __noarg, v23);
    }
    v23 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v24 = (uint32_t)((uint64_t)v22 + 3) >> 2 << 5;
    v25 = zext256_64((uint64_t)v22 - 1);
    v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
    v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
    v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v29 = u128(0x1, 0x0);
    v30 = 0;
    v31 = u128(0x3, 0x2);
    do {
        v32 = v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v27);
        if (((uint8_t)~(uint32_t)v32 & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v30 + 280) + 896) = 0x3f4ccccd;
        }
        if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v23) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v30 + 288) + 896) = 0x3f4ccccd;
        }
        v33 = concat256_128(v31, v29);
        v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v35 = extract64_256(v34, 128);
        if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v23) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v30 + 296) + 896) = 0x3f4ccccd;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v23) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + v30 + 304) + 896) = 0x3f4ccccd;
        }
        v36 = v_add64x4(v33, v256(0x4, 0x4, 0x4, 0x4));
        v30 = v30 + 32;
        v29 = trunc128_256(v36);
        v31 = extract128_256(v36, 128);
    } while (v24 != v30);
    return sub_140334fa0(a1, __noarg, __noarg, v23);
}
