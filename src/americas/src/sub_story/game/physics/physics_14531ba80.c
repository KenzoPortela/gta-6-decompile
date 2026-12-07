#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14531ba80.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"

uint64_t sub_14531ba80(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14531ba80_32 *v1, *v2, *v46, *v51;
    int32_t v3;
    uint64_t v4, v5, v6, v9, v10, v42, v47, v52, v53, v54, v55, v57, v58;
    void *v7, *v30, *v37, *v43, *v48;
    bool v8;
    float v11, v12, v15, v19;
    uint128_t v13, v14, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34,
        v35, v56;
    int32_t v29, v36, v38, v39, v40, v41, v44, v45, v49, v50;
    uint8_t local_108[80];

    v1 = (struct s_14531ba80_32 *)a6;
    v2 = (struct s_14531ba80_32 *)a5;
    v1->f0x4_32 = 0;
    v3 = v2->f0x4_32;
    if (__builtin_expect(!!(v3 < 1), 1)) {
        v4 = v3;
    } else {
        v4 = -(int64_t)v3;
        v5 = 1;
        v6 = 0;
        do {
            v7 = (void *)v2->f0x8_64;
            v8 = v5 != (uint64_t)v3;
            *(uint128_t *)&local_108[48] = *(uint128_t *)(v7 + v6);
            v9 = (uint64_t)a1 << 2;
            v10 = (uint64_t)local_108 + v9;
            v11 = *(float_u *)(v10 + 48);
            *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((v8 ? v5 : 0) << 4));
            v12 = *(float_u *)(a3 + v9);
            v13 = (uint128_t)as_u32(v12 - v11);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = *(float_u *)(a2 + v9);
            v16 = v_fcmp_olt32x4(0, v14);
            v17 = (uint128_t)as_u32(v15 - v11);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(float_u *)(v10 + 32);
            v20 = v_fcmp_olt32x4(v18, 0);
            v21 = v12 > v19;
            v22 = v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v23 = v19 > v15;
            v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            if ((v_shl32x4((v16 | v22) & (v20 | v24), 31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14531bc40;
            v25 = *(uint128_t *)&local_108[48];
            v26 = v_fsub32x4(*(uint128_t *)&local_108[32], v25);
            *(uint128_t *)&local_108[64] = v26;
            v27 = *(uint32_u *)(v10 + 64);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = v1->f0x4_32;
            v30 = (void *)v1->f0x8_64;
            v31 = rcpps(v28);
            v32 = v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a4);
            v1->f0x4_32 = v29 + 1;
            v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
            v34 = v_fmul32x4(v33, v14);
            v35 = v_fmul32x4(v33, v18);
            *(uint128_t *)(v30 + ((uint64_t)v29 << 4)) = v_fmuladd32x4(v26, ~(v32 | (v16 & v20)) & v_fmin_x86_32x4(v35, v34), v25);
            if ((v_shl32x4(v32 | (v22 & v24), 31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = v1->f0x4_32;
                v37 = (void *)v1->f0x8_64;
                v1->f0x4_32 = v36 + 1;
                *(uint128_t *)(v37 + ((uint64_t)v36 << 4)) = v_fmuladd32x4(v26, v_fmax_x86_32x4(v35, v34), v25);
            }
        continue_14531bc40:
            v5 = v5 + 1;
            v6 = v6 + 16;
        } while (v8);
    }
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return v4;
    }
    v38 = v2->f0x4_32;
    v39 = v2->f0x0_32;
    v40 = v1->f0x4_32;
    if (((v38 != 0) & (v39 == 0)) == 0) {
        v41 = v1->f0x0_32;
        if (((v40 != 0) & (v41 == 0)) == 0) {
            v2->f0x0_32 = v41;
            v1->f0x0_32 = v39;
            v2->f0x4_32 = v40;
            v1->f0x4_32 = v38;
            v4 = v2->f0x8_64;
            v2->f0x8_64 = v1->f0x8_64;
            v1->f0x8_64 = v4;
            return v4;
        }
    }
    if (v38 <= v40) {
        if (v38 >= v40) {
            v42 = v38;
        } else {
            if (v39 >= v40) {
                v43 = (void *)v2->f0x8_64;
            } else {
                v43 = (void *)v2->f0x8_64;
                if (v38 != 0) {
                    memcpy(0, v43, (uint64_t)v38 << 4);
                }
                v2->f0x0_32 = v40;
            }
            v44 = v38;
            v45 = v40;
            v46 = v1;
            v42 = v44;
            v47 = v42 << 4;
            memcpy(v43 + v47, v47 + v46->f0x8_64, (v45 - v42) << 4);
        }
    } else {
        if (v1->f0x0_32 >= v38) {
            v48 = (void *)v1->f0x8_64;
        } else {
            v48 = (void *)v1->f0x8_64;
            if (v40 != 0) {
                memcpy(0, v48, (uint64_t)v40 << 4);
            }
            v1->f0x0_32 = v38;
        }
        v49 = v40;
        v50 = v38;
        v51 = v2;
        v42 = v49;
        v52 = v42 << 4;
        memcpy(v48 + v52, v52 + v51->f0x8_64, (v50 - v42) << 4);
    }
    if ((uint32_t)v42 != 0) {
        v53 = (uint64_t)(uint32_t)v42 << 4;
        v54 = 0;
        do {
            v55 = v2->f0x8_64 + v54;
            v56 = *(uint128_t *)v55;
            v57 = v1->f0x8_64 + v54;
            *(uint128_t *)v57 = v56;
            *(uint128_t *)v55 = *(uint128_t *)v57;
            v54 = v54 + 16;
        } while (v53 != v54);
    }
    v4 = v1->f0x0_64;
    v58 = v2->f0x0_64;
    v2->f0x0_64 = v4;
    v1->f0x0_64 = v58;
    return v4;
}
