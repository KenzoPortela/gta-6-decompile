#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_144fad5f0(struct s_144fad5f0_0 *a1, uint16_t a2, struct s_145083e10_2 *a3, struct s_145083e10_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v12, *v16, *v17, *v18, *v20, *v21, *v24;
    v256_t v2, v19;
    uint128_t v3, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint32_t v4, v13, v15, v94;
    bool v5;
    uint16_t v6;
    uint64_t v7, v8, v10;
    struct s_144fad5f0_32 *v9;
    struct s_144fad5f0_33 *v11;
    struct s_144fad5f0_35 *v14;
    uint8_t local_128[64];

    v1 = (void *)a4 + 32;
    v2 = *(v256_u *)v1;
    v3 = ((uint128_t)a7 << 64) | a6;
    v4 = a8;
    v5 = (uint64_t)a4 != a5;
    v6 = a2 + a1->f0xc_16;
    v7 = a1->f0x48_64 + (int64_t)(int32_t)a1->f0x20_32 * 96;
    *(v256_u *)v7 = *(v256_u *)a4;
    *(v256_u *)(v7 + 32) = v2;
    *(ptr_u *)(v7 + 64) = a3;
    *(uint32_u *)(v7 + 12) = v6;
    *(uint32_u *)(v7 + 28) = 0xffff;
    *(uint32_u *)(v7 + 44) = (((uint32_t)(a3 == NULL) << 3) | (v4 << 2)) + (uint64_t)v5 + 2;
    *(uint128_u *)(v7 + 72) = v3;
    *(ptr_u *)(v7 + 88) = a3;
    *(uint32_u *)(v7 + 60) = 0xbf800000;
    v8 = (int32_t)a1->f0x20_32;
    if (*(uint64_u *)&g_149dd71d8 != 0) {
        v9 = (struct s_144fad5f0_32 *)a1->f0x58_64;
        v10 = v8 * 96 + a1->f0x48_64;
        v11 = *(ptr_u *)(v10 + 64);
        if (v11 == NULL || !(((uint32_t)2144 >> (v11->f0x10_32 & 0x1f)) & 1)) {
            v12 = (void *)(v10 + 44);
            if ((*(uint8_t *)v12 & 2) != 0) {
                sub_1451986d0(v9, local_128);
            } else {
                *(uint16_u *)&local_128[4] = (uint16_t)sub_1401c0010(v9, *(uint16_u *)(v10 + 12));
                *(uint16_u *)&local_128[6] = 0xffff;
                v13 = v9->f0x10_32;
                if (v13 == 0) {
                    *(uint32_u *)local_128 = 1;
                } else {
                    *(uint32_u *)local_128 = v13;
                }
            }
            v14 = *(ptr_u *)(v9->f0x8_64 + 32);
            if (v14->f0x10_8 != 6) {
                v15 = 0;
            } else {
                v15 = v14->f0x98_16;
            }
            *(uint32_u *)(v10 + 60) = (uint32_t)sub_144fac420(v9, local_128, -(int32_t)((*(uint32_u *)v12 & 2) == 0) | (*(uint32_u *)(v10 + 12) - v15), 0);
            v8 = a1->f0x20_32;
        }
    }
    v16 = (void *)a1->f0x50_64;
    if (v16 != NULL) {
        v17 = v16 + ((int64_t)(int32_t)v8 << 7);
        *(uint128_t *)(v17 + 112) = 0;
        *(uint32_u *)(v17 + 12) = v5;
        v18 = (void *)a5;
        v19 = *(v256_u *)v18;
        v20 = v18 + 32;
        *(v256_u *)&local_128[32] = *(v256_u *)v20;
        *(v256_u *)local_128 = v19;
        sub_145083e10(local_128, a4, a3);
        v21 = (void *)a4 + 48;
        v22 = *(uint128_t *)a4;
        v23 = *(uint128_t *)local_128;
        v24 = (void *)a4 + 16;
        v25 = *(uint128_t *)v24;
        v26 = *(uint128_t *)&local_128[16];
        v27 = *(uint128_t *)v1;
        v28 = *(uint128_t *)&local_128[32];
        v29 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v28, v22), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v26, v22), 0, 0, 1, 2, 7);
        *(uint128_t *)(v17 + 80) = v_fmuladd32x4(0, v_fsub32x4(v27, v28), v_fmuladd32x4(0, v_fsub32x4(v25, v26), v_fmuladd32x4(0, v_fsub32x4(v22, v23), v_fsub32x4(*(uint128_t *)v21, *(uint128_u *)&local_128[48]))));
        v34 = v_shuffle32x4(v_fmul32x4(v23, v25), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v28, v25), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v23, v27), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v29, v33, 0, 2, 4, 6), v_shuffle32x4(v29, v33, 1, 3, 5, 7));
        v41 = v_shuffle32x4(v_fmul32x4(v28, v27), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v26, v27), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v32, 0, 2, 4, 6), v_shuffle32x4(v42, v32, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v39, v41, 0, 2, 4, 6), v_shuffle32x4(v39, v41, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v29, v37, 0, 2, 4, 6), v_shuffle32x4(v29, v37, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v43, v35, 0, 2, 4, 6), v_shuffle32x4(v43, v35, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v47, v45, 0, 2, 4, 6), v_shuffle32x4(v47, v45, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v45, v47, 0, 2, 4, 6), v_shuffle32x4(v45, v47, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v50, v50, 0, 1, 7, 4);
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 1, 2, 7, 5), v_shuffle32x4(v50, v50, 1, 3, 4, 5));
        v54 = v_fadd32x4(v52, v53);
        v55 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7));
        v56 = rsqrtps(v55);
        v57 = v_fadd32x4(v_shuffle32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 2, 4, 6), v_shuffle32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000), 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v45, v57, 0, 2, 4, 6), v_shuffle32x4(v45, v57, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7)), 2, 0, 5, 4);
        v59 = v_fadd32x4(v58, v48);
        v60 = v_fsub32x4(v58, v48);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v55, v_fmul32x4(v56, v56)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
        v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
        v64 = (uint32_t)v61;
        v65 = (uint32_t)v_fcmp_olt32x4(0, v54);
        v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v49) & v_fcmp_olt32x4(v46, v49), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v46), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v55, 4, 1, 2, 3)))));
        *(uint128_t *)(v17 + 96) = v_shuffle32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66, 0, 1, 2, 7);
        v67 = *(uint128_t *)((void *)a3 + 32);
        v68 = *(uint128_t *)((void *)a3 + 48);
        *(uint64_u *)(v17 + 32) = 0x3f800000;
        *(uint64_u *)(v17 + 40) = 0;
        *(uint64_u *)(v17 + 48) = 0x3f80000000000000;
        *(uint64_u *)(v17 + 56) = 0;
        *(uint64_u *)(v17 + 64) = 0;
        *(uint64_u *)(v17 + 72) = 0x3f800000;
        v69 = v_fmul32x4(v_fsub32x4(v67, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v70 = v_fmul32x4(v_fadd32x4(v68, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (a4 != v18) {
            v71 = (uint32_t)v70;
            v72 = *(uint128_t *)a4;
            v73 = *(uint128_t *)v24;
            v74 = *(uint128_t *)v1;
            v75 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
            v76 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), *(uint128_u *)v20, v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)(v18 + 16), v_fmuladd32x4(*(uint128_t *)v18, v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(v18 + 48)))), *(uint128_u *)v21);
            v77 = v_shuffle32x4(v72, v74, 0, 4, 1, 5);
            v78 = (uint32_t)v76;
            v79 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v80 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v74, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v77, v75, 2, 6, 3, 7), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v77, v75, 0, 4, 1, 5))));
            v81 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
            v82 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
            v83 = v_fmuladd32x4(v82, u128(0x3f800000, 0x0), v_fmul32x4(v79, 0x3f80000000000000));
            v84 = v_fmuladd32x4(v82, 0x3f800000, v_fmul32x4(v79, u128(0x3f800000, 0x0)));
            v85 = v_fadd32x4(v83, v83);
            v86 = v_fadd32x4(v84, v84);
            v87 = v_fmuladd32x4(v82, 0x3f80000000000000, v_fmul32x4(v79, 0x3f800000));
            v88 = (uint32_t)v69;
            v89 = v_fadd32x4(v87, v87);
            v90 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v89, v81, u128(0x3f800000, 0x0)), v_fmuladd32x4(v82, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v79, v_shuffle32x4(v89, v89, 2, 0, 5, 7)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v81, v85, 0x3f800000), v_fmuladd32x4(v82, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v79))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v81, v86, 0x3f80000000000000), v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v79))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 1, 1, 5, 5))));
            v91 = v_fmin_x86_32x4(v_fsub32x4(v70, v69), v_fsub32x4(v80, v90));
            v92 = v_fmax_x86_32x4(v_fadd32x4(v70, v69), v_fadd32x4(v80, v90));
            v69 = v_fmul32x4(v_fsub32x4(v92, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v_fmul32x4(v_fadd32x4(v92, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
        v93 = (uint32_t)v70;
        *(uint128_t *)v17 = v_shuffle32x4(v69, *(uint128_u *)v17, 0, 1, 2, 7);
        *(uint128_t *)(v17 + 16) = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), *(uint128_u *)v1, v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)v21)));
        v8 = a1->f0x20_32;
    }
    v94 = (uint32_t)v8 + 1;
    a1->f0x20_32 = v94;
    return v94;
}
