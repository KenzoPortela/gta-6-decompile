#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144db6a30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/physics/physics_144db6f60.h"

void sub_144db6a30(struct s_144db6a30_0 *a1, struct s_144db6a30_1 *a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    void *v2, *v24;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint64_t v72;
    uint8_t local_108[12];
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (int16_t)a2->f0x40_16;
    if ((int32_t)sub_144db6ef0(*(uint32_u *)(a1->f0x8_64 + 468)) <= v1) {
        return;
    }
    v2 = (void *)a5;
    sub_144db6f60(a1, local_108, (uint32_t)v1);
    sub_144db6f00(a1, &local_e8, (uint32_t)v1);
    sub_144db6f30(a1, local_f8, (uint32_t)v1);
    v3 = *(uint128_t *)local_f8;
    v4 = *(uint32_u *)&local_f8[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = *(uint128_t *)(a4 + 16);
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6));
    v13 = *(uint32_u *)local_108;
    v14 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5));
    v15 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = *(uint128_t *)v2;
    v17 = *(uint128_t *)a4;
    v18 = v_fmul32x4(v_fmul32x4(v16, v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v12, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3));
    v19 = *(uint128_t *)(a4 + 32);
    v20 = (uint32_t)v18;
    v21 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        return;
    }
    v22 = a2->f0xc_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (void *)a6;
    v25 = *(uint32_u *)&local_108[4];
    v26 = *(uint32_u *)&local_108[8];
    v27 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16), v_shuffle32x4(v14, v_shuffle32x4(v12, v15, 0, 5, 2, 3), 4, 5, 2, 3));
    v28 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v16), v_shuffle32x4(v15, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3));
    v29 = (uint32_t)v27;
    v30 = (uint32_t)v28;
    v31 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v17)));
    v32 = *(uint128_t *)a2;
    v33 = v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
    v34 = v_fadd32x4(v32, v32);
    v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v39 = v_fmuladd32x4(v35, v34, v_fmul32x4(v37, v23));
    v40 = v_fmuladd32x4(v_fneg32x4(v38), v35, v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v41 = v_fmuladd32x4(v_fneg32x4(v23), v38, v_fmul32x4(v36, v34));
    v42 = (uint32_t)v40;
    v43 = (uint32_t)v41;
    v44 = v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21)));
    v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v46 = v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21)));
    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v45));
    v49 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v47));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v54 = 0x3f800000;
        v55 = 0x3f80000000000000;
        v56 = u128(0x3f800000, 0x0);
        v57 = 0;
    } else {
        v58 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v55 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v60, v_fmul32x4(v61, v61)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v54 = 0x3f800000;
            v55 = 0x3f80000000000000;
            v56 = u128(0x3f800000, 0x0);
            v57 = 0;
        } else {
            v62 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v56 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                v57 = 0;
            } else {
                v66 = v_fmul32x4(v16, local_e8);
                v67 = (uint32_t)v66;
                v68 = a2->f0x10_32;
                v69 = a2->f0x14_32;
                v70 = a2->f0x18_32;
                v57 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v33, v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v19, v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v17, *(uint128_u *)(a4 + 48)))))));
                v71 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v54 = 0x3f800000;
                    v55 = 0x3f80000000000000;
                    v56 = u128(0x3f800000, 0x0);
                    v57 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    v54 = 0x3f800000;
                    v55 = 0x3f80000000000000;
                    v56 = u128(0x3f800000, 0x0);
                    v57 = 0;
                }
            }
        }
    }
    v72 = *(uint64_u *)v24 + ((uint32_t)a3 << 6);
    *(uint128_t *)v72 = v54;
    *(uint128_t *)(v72 + 16) = v55;
    *(uint128_t *)(v72 + 32) = v56;
    *(uint128_t *)(v72 + 48) = v57;
    return;
}
