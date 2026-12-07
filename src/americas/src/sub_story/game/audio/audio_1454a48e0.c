#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454a48e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/audio/audio_1454a4610.h"

void sub_1454a48e0(struct s_1454a48e0_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    void *v1, *v2, *v19, *v63;
    uint8_t v3, v4, v17;
    bool v5, v15, v23;
    uint32_t v6, v22, v24;
    struct s_1454a48e0_32 *v7;
    uint64_t v8, v11, v18;
    struct s_1454a48e0_33 *v9;
    uint16_t v10, v12, v14, v16;
    struct s_1454a48e0_34 *v13;
    struct s_1454a48e0_35 *v20;
    struct s_1454a48e0_36 *v21;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int32_t v62;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = a9;
    v5 = a8 != 0;
    v6 = v5 ? (uint32_t)258 : 320;
    v7 = *(ptr_u *)(a2 + 16);
    v8 = sub_144e65310(a2 + 32, a3);
    if (!((v8 >> 8) & 1)) {
        return;
    }
    if ((uint8_t)((uint32_t)v8 & v6) == 0) {
        return;
    }
    v9 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3) + 80);
    v10 = v9->f0x8_16;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = *(ptr_u *)(v9->f0x0_64 + (v11 << 3));
        if (v13 == NULL) goto continue_b20;
        if ((v13->f0x34_8 & 1) == 0) goto continue_b20;
        v14 = v13->f0x36_16;
        v15 = v14 > 1;
        if (v14 == 0) goto continue_b20;
        v16 = v13->f0x14_16;
        v17 = v13->f0x35_8;
        v18 = 0;
        v19 = (void *)(v13->f0x18_64 + ((uint32_t)v15 << 5) + 16);
        for (;;) {
            v20 = *(ptr_u *)(v13->f0x8_64 + (v18 << 3));
            v21 = *(ptr_u *)(v7->f0x10_64 + ((uint64_t)*(uint16_u *)(v13->f0x20_64 + (v18 << 1)) << 3));
            if (v5) {
                v22 = *(uint32_u *)(v21->f0x0_64 + 3344);
                v23 = v22 == 0x389206d1;
                if (v22 != 0xfa9cc069) {
                    if ((v23 & v4) == 0) goto L_b15;
                }
            } else if ((uint8_t)sub_144ec8110(v21) != 0) goto L_b15;
            v24 = v21->f0x3c_32 & v6;
            if (v24 >= 256 && (v24 & 0x42) != 0 && (int8_t)v20->f0x30_8 >= 0) {
                v25 = *(uint128_t *)(v19 - 16);
                v26 = *(uint128_t *)v19;
                v27 = *(uint128_t *)(a4 + 48);
                v28 = *(uint128_t *)a4;
                v29 = *(uint128_t *)(a4 + 16);
                v30 = *(uint128_t *)(a4 + 32);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v26, v25));
                v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v26, v25));
                v34 = (uint32_t)v32;
                v35 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v27))));
                v36 = (uint32_t)v33;
                v37 = v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v38 = v_fsub32x4(v35, v37);
                v39 = v_fadd32x4(v35, v37);
                if (v3 != 0) {
                    v40 = (uint32_t)v38;
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
                    v43 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
                    v44 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
                    v45 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                    v46 = (uint32_t)v39;
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = *(uint128_t *)(v2 + 32);
                    v49 = *(uint128_t *)(v1 + 32);
                    v50 = *(uint128_t *)(v2 + 16);
                    v51 = *(uint128_t *)(v2 + 48);
                    v52 = *(uint128_t *)v2;
                    v53 = v_fcmp_olt32x4(v48, 0);
                    v54 = v_fcmp_olt32x4(v50, 0);
                    v55 = v_fcmp_olt32x4(v52, 0);
                    v56 = *(uint128_t *)(v1 + 48);
                    v57 = v_fcmp_olt32x4(v49, 0);
                    v58 = *(uint128_t *)v1;
                    v59 = *(uint128_t *)(v1 + 16);
                    v60 = v_fcmp_olt32x4(v59, 0);
                    v61 = v_fcmp_olt32x4(v58, 0);
                    if (((v_fcmp_olt32x4(v_fmuladd32x4(v58, v_select32x4(v61, v41, v47), v_fmuladd32x4(v59, v_select32x4(v60, v44, v45), v_fmuladd32x4(v49, v_select32x4(v57, v42, v43), v56))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v52, v_select32x4(v55, v41, v47), v_fmuladd32x4(v50, v_select32x4(v54, v44, v45), v_fmuladd32x4(v48, v_select32x4(v53, v42, v43), v51))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(v61, v47, v41), v58, v_fmuladd32x4(v_select32x4(v60, v45, v44), v59, v_fmuladd32x4(v_select32x4(v57, v43, v42), v49, v56))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v52, v_select32x4(v55, v47, v41), v_fmuladd32x4(v_select32x4(v54, v45, v44), v50, v_fmuladd32x4(v_select32x4(v53, v43, v42), v48, v51))), 0)) != 0) goto L_b15;
                }
                v62 = a1->f0x4000_32;
                a1->f0x4000_32 = v62 + 1;
                v63 = (void *)a1 + ((int64_t)v62 << 6);
                *(ptr_u *)v63 = v21;
                *(ptr_u *)(v63 + 8) = v20;
                *(uint128_t *)(v63 + 16) = v38;
                *(uint128_t *)(v63 + 32) = v39;
                *(uint8_t *)(v63 + 48) = ((v16 != 0) | v17) & 1;
            }
        L_b15:
            v18 = v18 + 1;
            v19 = v19 + 32;
            if (v14 == v18) break;
        }
        v12 = v9->f0x8_16;
    continue_b20:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}
