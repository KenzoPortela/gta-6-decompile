#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1f090.h"
#include "unsorted/140095710.h"
#include "unsorted/1401134d0.h"
#include "unsorted/14031a940.h"
#include "unsorted/1404128b0.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451d7080.h"
#include "unsorted/1453184d0.h"
#include "unsorted/145647140.h"

void sub_140a1f090(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3)
{
    sub_140a1f0a0(a1, a2, a3); return;
}

uint64_t sub_140a1f0a0(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3)
{
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_140a1f0a0_33 *v6;
    struct s_1401134e0_2 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102;
    uint32_t v101;
    uint8_t local_428[256];
    uint8_t local_328[256];
    uint8_t local_228[72];
    uint8_t local_1e0[10];
    uint128_t local_1c8;
    uint8_t local_1b8[224];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    v2 = sub_144e4ae00(a1, a3, a1->f0x492_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a1->f0x48e_8 == 1) {
        v3 = a1->f0x430_64;
        v4 = a1->f0x438_64;
        if (v3 == 0) {
            v2 = ((fn_t)v4)(a3);
        } else {
            v2 = ((fn_t)v4)(v3, a3);
        }
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v5 = a1->f0x493_8 ^ 1;
    v2 = (v2 & 0xffffffffffffff00) | v5;
    if ((v1 | v5) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return v2;
    }
    v6 = *(ptr_u *)(a3->f0x8_64 + 32);
    if (v6->f0x10_8 != 6 || v6->f0x88_64 == 0) {
        v2 = a3->f0xf8_64;
        if ((a1->f0x480_64 & v2) != 0) {
            return v2;
        }
    }
    v7 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v8 = (struct s_1401134e0_2 *)sub_1451d7080(v7, v6, local_328);
    v9 = *(uint128_t *)((void *)a3 + 128);
    v10 = a3->f0x54_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a3->f0x60_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a3->f0x70_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a3->f0x74_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&a3->f0x50_32;
    v19 = *(uint128_t *)&a3->f0x60_32;
    v20 = *(uint128_t *)&a3->f0x70_32;
    *(uint128_t *)&local_1b8[80] = v11;
    *(uint128_t *)&local_1b8[64] = v13;
    *(uint128_t *)&local_1b8[32] = v15;
    *(uint128_t *)&local_1b8[16] = v17;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v9);
    v23 = a3->f0x58_32;
    v24 = a3->f0x64_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[176] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v26 = a3->f0x68_32;
    *(uint128_t *)&local_1b8[48] = v25;
    v27 = a3->f0x50_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[192] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v29 = a3->f0x78_32;
    *(uint128_t *)&local_1b8[112] = v28;
    *(uint128_t *)&local_1b8[208] = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    __chkstk();
    v30 = *(uint128_t *)a2;
    v31 = *(uint128_t *)(a2 + 48);
    *(uint128_t *)&local_1b8[96] = v22;
    v32 = v_shuffle32x4(v_fmul32x4(v18, v30), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v30, v19), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v20, v30), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
    v37 = *(uint128_t *)(a2 + 32);
    v38 = *(uint128_t *)(a2 + 16);
    *(uint128_t *)local_428 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v18, v38), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v38, v19), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v20, v38), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v37, v20), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v37, v19), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
    *(uint128_t *)&local_428[16] = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v37, v18), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v45, 0, 2, 4, 6), v_shuffle32x4(v47, v45, 1, 3, 5, 7));
    v49 = v_fsub32x4(v31, v22);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v19), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_428[32] = v_fadd32x4(v_shuffle32x4(v48, v46, 0, 2, 4, 6), v_shuffle32x4(v48, v46, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v18, v49), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v20, v49), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v50, 0, 2, 4, 6), v_shuffle32x4(v52, v50, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    *(uint128_t *)&local_428[48] = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
    v55 = *(uint128_t *)(a2 + 64);
    v56 = *(uint128_t *)(a2 + 80);
    v57 = (uint32_t)v22;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[128] = v58;
    v59 = v_fmuladd32x4(v58, v55, *(uint128_u *)(a2 + 112));
    v60 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
    *(uint128_t *)&local_1b8[144] = v60;
    v61 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    *(uint128_t *)&local_1b8[160] = v61;
    v62 = *(uint128_t *)(a2 + 96);
    v63 = v_fmuladd32x4(v62, *(uint128_u *)&local_1b8[192], v_fmuladd32x4(v25, v56, v_fmul32x4(v55, v13)));
    v64 = v_fmuladd32x4(v62, *(uint128_u *)&local_1b8[208], v_fmuladd32x4(v17, v56, v_fmul32x4(v15, v55)));
    *(uint128_t *)&local_428[64] = v_fmuladd32x4(v62, *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v11, v56, v_fmul32x4(v55, v28)));
    *(uint128_t *)&local_428[80] = v63;
    *(uint128_t *)&local_428[96] = v64;
    *(uint128_t *)&local_428[112] = v_fmuladd32x4(v61, v62, v_fmuladd32x4(v60, v56, v59));
    v65 = *(uint128_t *)(a2 + 128);
    v66 = *(uint128_t *)(a2 + 144);
    v67 = v_fsub32x4(*(uint128_t *)(a2 + 176), v22);
    v68 = *(uint128_t *)(a2 + 160);
    v69 = v_shuffle32x4(v_fmul32x4(v18, v65), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v65, v19), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v20, v65), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v18, v66), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v66, v19), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v20, v66), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
    v77 = v_shuffle32x4(v_fmul32x4(v18, v67), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v67, v19), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v20, v67), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
    v81 = v_shuffle32x4(v_fmul32x4(v18, v68), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v68, v19), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v20, v68), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    *(uint128_t *)&local_428[128] = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
    *(uint128_t *)&local_428[144] = v_fadd32x4(v_shuffle32x4(v80, v85, 0, 2, 4, 6), v_shuffle32x4(v80, v85, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
    v88 = *(uint128_t *)&local_1b8[128];
    *(uint128_t *)&local_428[160] = v_fadd32x4(v_shuffle32x4(v86, v84, 0, 2, 4, 6), v_shuffle32x4(v86, v84, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
    *(uint128_t *)&local_428[176] = v_fadd32x4(v_shuffle32x4(v87, v89, 0, 2, 4, 6), v_shuffle32x4(v87, v89, 1, 3, 5, 7));
    v90 = *(uint128_t *)(a2 + 192);
    v91 = *(uint128_t *)(a2 + 208);
    v92 = v_fmuladd32x4(v91, *(uint128_u *)&local_1b8[80], v_fmul32x4(v90, *(uint128_u *)&local_1b8[112]));
    v93 = v_fmuladd32x4(v91, *(uint128_u *)&local_1b8[48], v_fmul32x4(v90, *(uint128_u *)&local_1b8[64]));
    v94 = v_fmuladd32x4(v91, *(uint128_u *)&local_1b8[16], v_fmul32x4(v90, *(uint128_u *)&local_1b8[32]));
    v95 = v_fmuladd32x4(v91, *(uint128_u *)&local_1b8[144], v_fmuladd32x4(v88, v90, *(uint128_u *)(a2 + 240)));
    v96 = *(uint128_t *)(a2 + 224);
    *(uint64_u *)local_1e0 = 0xffffffff00000000;
    *(uint16_u *)&local_1e0[8] = 0xffff;
    v97 = v_fmuladd32x4(v96, *(uint128_u *)&local_1b8[192], v93);
    v98 = v_fmuladd32x4(v96, *(uint128_u *)&local_1b8[208], v94);
    v99 = v_fmuladd32x4(v96, *(uint128_u *)&local_1b8[160], v95);
    *(uint128_t *)&local_428[192] = v_fmuladd32x4(v96, *(uint128_u *)&local_1b8[176], v92);
    v100 = *(uint128_t *)&local_1b8[96];
    *(uint128_t *)&local_428[208] = v97;
    *(uint128_t *)&local_428[224] = v98;
    *(uint128_t *)&local_428[240] = v99;
    v101 = a3->f0x10_32;
    *(uint128_t *)local_228 = v18;
    *(uint128_t *)&local_228[16] = v19;
    *(uint128_t *)&local_228[32] = v20;
    *(uint128_t *)&local_228[48] = v100;
    *(ptr_u *)&local_228[64] = a3;
    sub_14031bc70(local_1e0, v101);
    v102 = *(uint128_t *)((void *)v8 + 32);
    *(uint128_t *)local_1b8 = *(uint128_t *)((void *)v8 + 48);
    local_1c8 = v102;
    v2 = sub_145319990(local_428, &local_1c8, local_1b8);
    if ((uint8_t)v2 == 0) {
        v2 = sub_1401134d0(a1, local_428, v8, local_228);
    }
    return v2;
}
