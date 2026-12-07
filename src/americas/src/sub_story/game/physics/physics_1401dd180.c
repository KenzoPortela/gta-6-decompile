#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401dd180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1401dd180(void *a1, struct s_1401dd180_1 *a2, struct s_1401dd180_2 *a3, struct s_1401dd180_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    int8_t v1, v2, v6, v7, v27, v35;
    uint32_t v3, v9, v10, v30, v34, v47;
    struct s_1401dd180_32 *v4;
    struct s_1401dd180_33 *v5;
    uint128_t v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v38, v39, v40,
        v41, v42, v43, v44;
    void *v13, *v29, *v37;
    uint64_t v26, v28, v31;
    struct s_1401dd180_35 *v32;
    uint16_t v33;
    bool v36;
    int8_t v45, v46;

    v1 = a6;
    v2 = a5;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    v4 = (struct s_1401dd180_32 *)sub_144eb5520(a1, a2, a3);
    v5 = (struct s_1401dd180_33 *)sub_144eb5520(a1, a3, a4);
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 1)) {
        return v3;
    }
    v6 = v4->f0x1b_8;
    if (v6 == v5->f0x1b_8) {
        return v3;
    }
    v7 = a3->f0x2c_8;
    if (v7 != 0) {
        v8 = *(uint128_u *)a3;
        v9 = a4->f0x14_32;
        v10 = a2->f0x14_32;
        v11 = v_fsub32x4(v8, *(uint128_u *)a2);
        v12 = v_fsub32x4(*(uint128_u *)a4, v8);
        v13 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
        v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v11 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v11, 0, 1, -1, 5);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v21, v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23))), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = (int16_t)a3->f0x26_16;
        v27 = 0;
        v28 = v7;
        for (;;) {
            v29 = v13 + ((uint64_t)(uint32_t)v26 << 5);
            v30 = *(uint32_u *)(v29 + 4);
            if (v30 == v9 || v30 == v10) goto continue_b18;
            v31 = (uint64_t)v30 & 0xffff;
            if (v31 == 0xffff || (uint32_t)v31 > 4799) goto continue_b18;
            v32 = *(ptr_u *)(a1 + (v31 << 3) + 3120);
            if (v32 != NULL) {
                v33 = v32->f0x8_16;
                v34 = v30 >> 16;
                v35 = v33 != 0;
                v36 = v32->f0x48_16 != 0;
                if (v34 < v33 && (v35 | v36) != 0) {
                    v37 = (void *)v32->f0x0_64;
                    if (v37 != NULL && (v38 = v_fsub32x4(*(uint128_u *)(v37 + (uint64_t)v34 * 52), v8), v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v42 = rsqrtps(v41), v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v38, v21), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                        v27 = v27 + *(uint8_t *)(v29 + 27);
                    }
                }
            }
        continue_b18:
            if (v28 == 1) {
                v45 = v2 + v27;
                if (v1 == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v45;
                    return v3;
                }
                v46 = v6 - 1;
                v47 = v45 < v46 ? (uint32_t)(uint8_t)v45 : (uint32_t)(uint8_t)v46;
                return (int8_t)v47 > 0 ? v47 : 0;
            }
            v26 = v26 + 1;
            v28 = v28 - 1;
        }
    }
    v27 = 0;
    v45 = v2 + v27;
    if (v1 != 0) {
        v46 = v6 - 1;
        v47 = v45 < v46 ? (uint32_t)(uint8_t)v45 : (uint32_t)(uint8_t)v46;
        return (int8_t)v47 > 0 ? v47 : 0;
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v45;
    return v3;
}
