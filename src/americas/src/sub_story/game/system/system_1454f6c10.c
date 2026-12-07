#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f6c10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/text/text_1410fbdc0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1454f6c10(struct s_1454f6c10_0 *a1, struct s_1454f6c10_1 *a2)
{
    struct s_1454f6c10_32 *v1, *v66;
    int64_t v2;
    uint64_t v3, v73, v78;
    void *v4, *v7, *v25, *v26, *v27, *v28, *v56, *v71, *v72, *v74, *v75;
    uint8_t v5, v6;
    struct s_1410fbc80_2 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v58, v59, v60, v62, v63, v64, v65, v67, v68, v69, v77;
    struct s_1454f6c10_33 *v34;
    v256_t v57, v61, v70, v76;
    uint8_t local_e8[64];

    if ((int32_t)a1->f0x34_32 < 1) {
        return;
    }
    v1 = (void *)a2 + 144;
    v2 = 0;
    do {
        v3 = a1->f0x38_64 + (v2 << 2);
        v4 = (void *)(v3 + 1);
        v5 = *(uint8_t *)v4;
        if ((v5 & 9) != 1) goto continue_b3;
        v6 = ~v5;
        v7 = (void *)((uint64_t)*(uint8_t *)v3 * 608 + a1->f0x48_64);
        if ((v6 & 5) == 0) {
            if ((v6 & 3) == 0) {
                v8 = (struct s_1410fbc80_2 *)sub_140db71e0(a1, (uint32_t)v2);
                v9 = *(uint128_t *)((void *)v8 + 112);
                v10 = *(uint128_t *)((void *)v8 + 128);
                v11 = *(uint128_t *)((void *)v8 + 144);
                v12 = *(uint128_t *)((void *)v8 + 160);
                sub_1410fbc80(local_e8, v7, v8);
                v13 = *(uint32_u *)local_e8;
                v14 = *(uint32_u *)&local_e8[4];
                v15 = *(uint32_u *)&local_e8[8];
                v16 = *(uint32_u *)&local_e8[24];
                v17 = *(uint32_u *)&local_e8[40];
                v18 = *(uint32_u *)&local_e8[56];
                v19 = *(uint32_u *)&local_e8[16];
                v20 = *(uint32_u *)&local_e8[20];
                v21 = *(uint32_u *)&local_e8[32];
                v22 = *(uint32_u *)&local_e8[36];
                v23 = *(uint32_u *)&local_e8[48];
                v24 = *(uint32_u *)&local_e8[52];
                v25 = v7 + 240;
                *(uint128_t *)v25 = v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                v26 = v7 + 256;
                *(uint128_t *)v26 = v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
                v27 = v7 + 272;
                *(uint128_t *)v27 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                v28 = v7 + 288;
                *(uint128_t *)v28 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v12)));
                *(uint128_u *)(v7 + 80) = *(uint128_u *)v25;
                *(uint128_u *)(v7 + 96) = *(uint128_u *)v26;
                *(uint128_u *)(v7 + 112) = *(uint128_u *)v27;
                *(uint128_u *)(v7 + 128) = *(uint128_u *)v28;
            }
        } else {
            if ((a2->f0x26e_8 & 2) == 0) {
                v29 = a2->f0x2c_32;
                sub_1451987d0(a2, local_e8);
                v30 = *(uint128_t *)&local_e8[16];
                v31 = *(uint128_t *)&local_e8[32];
                v32 = v_shuffle32x4(v_shuffle32x4(v31, v_shuffle32x4(v30, *(uint128_u *)local_e8, 4, 1, 6, 7), 4, 5, 2, 3), v29, 0, 1, 2, 4);
                v33 = v_shuffle32x4(v31, v_shuffle32x4(v30, v31, 0, 0, 5, 4), 1, 0, 4, 6);
            } else {
                v34 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v3 + 2) << 3) + 784);
                v35 = *(uint128_t *)v34;
                v36 = *(uint128_t *)&v34->f0x10_32;
                v37 = *(uint128_t *)&v34->f0x20_32;
                v38 = v34->f0x18_32;
                v39 = v34->f0x24_32;
                v40 = v34->f0x28_32;
                v41 = (uint128_t)as_u32(1.0f / v34->f0x110_f32);
                v42 = (uint128_t)as_u32(1.0f / v34->f0x114_f32);
                v43 = (uint128_t)as_u32(1.0f / v34->f0x118_f32);
                v44 = v_fmul32x4(0, v35);
                v45 = v34->f0x10_32;
                v46 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(0, v36, v44));
                v47 = v34->f0x0_32;
                v48 = v_fmuladd32x4(v37, 0, v_fmuladd32x4(v36, 0, v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35)));
                v49 = v_fmuladd32x4(v37, 0, v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v44));
                v50 = v34->f0x20_32;
                v51 = v34->f0x4_32;
                v52 = v34->f0x14_32;
                v53 = v34->f0x8_32;
                v54 = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                v55 = v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
                v32 = v_shuffle32x4(v_shuffle32x4(v55, v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))), v54, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v34->f0x11c_f32), 0, 32), 0, 1, 2, 4);
                v33 = v_shuffle32x4(v55, v_shuffle32x4(v54, v55, 0, 0, 5, 4), 1, 0, 4, 6);
            }
            *(uint128_t *)(v7 + 208) = v32;
            *(uint128_t *)(v7 + 224) = v33;
            if ((~*(uint8_t *)v4 & 3) == 0) {
                if ((a2->f0x26e_8 & 2) != 0) {
                    v56 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v3 + 2) << 3) + 784);
                    v57 = *(v256_u *)v56;
                    *(v256_u *)&local_e8[16] = *(v256_u *)(v56 + 16);
                    *(v256_u *)local_e8 = v57;
                    v58 = *(uint128_t *)((void *)a2 + 192);
                    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v60 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58), *(uint128_u *)(v56 + 48));
                } else {
                    v61 = *(v256_u *)v1;
                    *(v256_u *)&local_e8[16] = *(v256_u *)((void *)a2 + 160);
                    *(v256_u *)local_e8 = v61;
                    v62 = *(uint128_t *)((void *)a2 + 192);
                    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v60 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
                }
                *(uint128_t *)&local_e8[48] = v60;
                sub_1410fbdc0(a1, local_e8, (uint32_t)v2);
            } else {
                if ((a2->f0x26e_8 & 2) == 0) {
                    v64 = *(uint128_t *)((void *)a2 + 192);
                    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v66 = v1;
                    v67 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
                } else {
                    v68 = *(uint128_t *)((void *)a2 + 192);
                    v66 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v3 + 2) << 3) + 784);
                    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v67 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68), *(uint128_u *)((void *)v66 + 48));
                }
                v70 = *(v256_u *)v66;
                v71 = v7 + 80;
                v72 = v7 + 112;
                *(uint64_u *)v72 = v66->f0x20_64;
                v73 = v66->f0x28_64;
                *(v256_u *)v71 = v70;
                v74 = v7 + 120;
                *(uint64_u *)v74 = v73;
                v75 = v7 + 128;
                *(uint128_t *)v75 = v67;
                v76 = *(v256_u *)v71;
                v77 = *(uint128_u *)v75;
                v78 = *(uint64_u *)v74;
                *(uint64_u *)(v7 + 272) = *(uint64_u *)v72;
                *(uint64_u *)(v7 + 280) = v78;
                *(v256_u *)(v7 + 240) = v76;
                *(uint128_u *)(v7 + 288) = v77;
            }
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x34_32);
    return;
}
