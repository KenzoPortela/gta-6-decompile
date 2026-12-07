#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401dd400.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_1401dd400(void *a1, struct s_1401dd400_1 *a2, struct s_1401dd400_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint8_t v1, v3, v9, v10, v29, v37;
    uint32_t v2, v4, v7, v12, v32, v36, v49;
    uint128_t v5, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v40, v41,
        v42, v43, v44, v45, v46;
    struct s_1401dd400_32 *v6;
    struct s_1401dd400_33 *v8;
    void *v13, *v31, *v39;
    uint64_t v28, v30, v33;
    struct s_1401dd400_35 *v34;
    uint16_t v35;
    bool v38;
    int8_t v47, v48;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if ((a3->f0xc_8 & 2) == 0) {
        return v4;
    }
    v5 = *(uint128_t *)a4;
    v6 = (struct s_1401dd400_32 *)sub_144eb5520(a1, a2, a3);
    v7 = a3->f0x14_32;
    v8 = (struct s_1401dd400_33 *)sub_1451b67d0(a1, v7, v2);
    if (v6 == NULL || v8 == NULL) {
        return v4;
    }
    v9 = v6->f0x1b_8;
    if (v9 == v8->f0x1b_8) {
        return v4;
    }
    v10 = a3->f0x2c_8;
    if (v10 != 0) {
        v11 = *(uint128_u *)a3;
        v12 = a2->f0x14_32;
        v13 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)(uint16_t)v7 << 3) + 3120) + 16);
        v14 = v_fsub32x4(v5, v11);
        v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 3, 3), v14 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v14, 0, 1, -1, 5);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fsub32x4(v11, *(uint128_u *)a2);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_fmul32x4(v21, v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25))), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (int16_t)a3->f0x26_16;
        v29 = 0;
        v30 = v10;
        for (;;) {
            v31 = v13 + ((uint64_t)(uint32_t)v28 << 5);
            v32 = *(uint32_u *)(v31 + 4);
            if (v32 == v2 || v32 == v12) goto continue_b18;
            v33 = (uint64_t)v32 & 0xffff;
            if (v33 == 0xffff || (uint32_t)v33 > 4799) goto continue_b18;
            v34 = *(ptr_u *)(a1 + (v33 << 3) + 3120);
            if (v34 == NULL) goto continue_b18;
            v35 = v34->f0x8_16;
            v36 = v32 >> 16;
            v37 = v35 != 0;
            v38 = v34->f0x48_16 != 0;
            if (v36 >= v35 || (v37 | v38) == 0) goto continue_b18;
            v39 = (void *)v34->f0x0_64;
            if (v39 != NULL && (v40 = v_fsub32x4(v11, *(uint128_u *)(v39 + (uint64_t)v36 * 52)), v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v44 = rsqrtps(v43), v45 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v40, v21), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), 0, 0, 1, 2, 7), v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v29 = v29 + *(uint8_t *)(v31 + 26);
            }
        continue_b18:
            if (v30 == 1) {
                v47 = v3 - v29;
                if (v1 == 0) {
                    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)v47;
                    return v4;
                }
                v48 = v9 - 1;
                v49 = v47 < v48 ? (uint32_t)(uint8_t)v47 : (uint32_t)(uint8_t)v48;
                return (int8_t)v49 > 0 ? v49 : 0;
            }
            v28 = v28 + 1;
            v30 = v30 - 1;
        }
    }
    v29 = 0;
    v47 = v3 - v29;
    if (v1 != 0) {
        v48 = v9 - 1;
        v49 = v47 < v48 ? (uint32_t)(uint8_t)v47 : (uint32_t)(uint8_t)v48;
        return (int8_t)v49 > 0 ? v49 : 0;
    }
    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)v47;
    return v4;
}
