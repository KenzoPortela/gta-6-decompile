#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010f240.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14010e990.h"
#include "unsorted/1401c0010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb5c40.h"
#include "unsorted/144fb6ba0.h"
#include "unsorted/145647140.h"

void sub_14010f240(void *a1, struct s_14010f240_1 *a2)
{
    struct s_14010f240_32 *v1;
    struct s_14010f240_33 *v2;
    uint16_t v3, v6, v62;
    uint64_t v4, v5, v14, v44, v46, v48, v52, v55, v69, v99, v106, v111, v113;
    struct s_14010f240_40 *v7;
    uint32_t v8, v45, v47, v53, v54, v66, v104, v105, v112;
    void *v9, *v10, *v61, *v67, *v68, *v73;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v70, v71, v72, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v100, v101, v102, v103;
    struct s_14010f240_44 *v49;
    v256_t v50, v51, v56, v57, v58, v108, v109, v110;
    struct s_14010f240_34 *v59;
    bool v60;
    struct s_14010f240_35 *v63;
    int32_t v64;
    struct s_14010f240_36 *v65;
    struct s_14010f240_39 *v107;
    uint64_t local_bfd0;
    uint128_t local_bfc8;
    uint8_t local_bfb8[96];
    uint8_t local_bf58[228];
    uint8_t local_be68[240];
    uint8_t local_bd78[240];
    uint8_t local_bc88[32];
    uint8_t local_bc68[196];

    __chkstk();
    v1 = (struct s_14010f240_32 *)a2->f0xd0_64;
    local_bfd0 = (uint64_t)a1;
    v2 = (struct s_14010f240_33 *)v1->f0xa0_64;
    if (v2 == NULL) {
        v3 = v1->f0x9a_16;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *(ptr_u *)(v1->f0x70_64 + (v4 << 3));
            if (v7 == NULL) goto continue_b68;
            v8 = v7->f0x18_32;
            if (v8 == 0x82e73649 || v8 == 0xa64c19b7 || v8 == 0xe0b72545) goto continue_b68;
            v9 = (void *)v1->f0x88_64;
            if (v9 != NULL) {
                v10 = v9 + (v5 << 1);
                if ((*(uint64_u *)v10 & *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_bfd0 + 176) + 256)) == 0 || ((((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000) & *(uint64_u *)(v10 + 8)) == 0) goto continue_b68;
            }
            *(uint64_u *)&local_bc68[96] = 0;
            *(uint32_u *)&local_bc68[104] = 0;
            *(ptr_u *)&local_bc68[176] = v7;
            *(uint64_u *)&local_bc68[184] = 0xffffffff00000000;
            v11 = *(uint128_t *)a2;
            v12 = *(uint128_t *)((void *)a2 + 16);
            v13 = *(uint128_t *)((void *)a2 + 32);
            v14 = v1->f0x78_64 + (v5 << 3);
            v15 = *(uint32_u *)v14;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = *(uint32_u *)(v14 + 4);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)(v14 + 8);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)(v14 + 16);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)(v14 + 32);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)(v14 + 48);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint32_u *)(v14 + 20);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = *(uint32_u *)(v14 + 36);
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = *(uint32_u *)(v14 + 52);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = *(uint32_u *)(v14 + 24);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = *(uint32_u *)(v14 + 56);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            local_bfc8 = v20;
            v37 = v_fmuladd32x4(v32, v12, v_fmuladd32x4(v26, v11, *(uint128_u *)((void *)a2 + 48)));
            v38 = *(uint32_u *)(v14 + 40);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            *(uint128_t *)local_bc88 = v_fmuladd32x4(v20, v13, v_fmuladd32x4(v18, v12, v_fmul32x4(v11, v16)));
            *(uint128_t *)&local_bc88[16] = v_fmuladd32x4(v34, v13, v_fmuladd32x4(v28, v12, v_fmul32x4(v11, v22)));
            *(uint128_t *)local_bc68 = v_fmuladd32x4(v39, v13, v_fmuladd32x4(v30, v12, v_fmul32x4(v24, v11)));
            *(uint128_t *)&local_bc68[16] = v_fmuladd32x4(v36, v13, v37);
            v40 = *(uint128_t *)((void *)a2 + 64);
            v41 = *(uint128_t *)((void *)a2 + 80);
            v42 = *(uint128_t *)((void *)a2 + 96);
            v43 = v_fmuladd32x4(v32, v41, v_fmuladd32x4(v26, v40, *(uint128_u *)((void *)a2 + 112)));
            *(uint128_t *)&local_bc68[32] = v_fmuladd32x4(v42, local_bfc8, v_fmuladd32x4(v41, v18, v_fmul32x4(v40, v16)));
            *(uint128_t *)&local_bc68[48] = v_fmuladd32x4(v42, v34, v_fmuladd32x4(v41, v28, v_fmul32x4(v40, v22)));
            *(uint128_t *)&local_bc68[64] = v_fmuladd32x4(v42, v39, v_fmuladd32x4(v41, v30, v_fmul32x4(v24, v40)));
            *(uint128_t *)&local_bc68[80] = v_fmuladd32x4(v36, v42, v43);
            *(uint32_u *)&local_bc68[192] = a2->f0xe0_32;
            v44 = sub_144fb6ba0(local_bc88, (void *)a2 + 128);
            if ((uint8_t)v44 == 0) goto continue_b68;
            v45 = a2->f0xd8_32;
            v46 = (v44 & 0xffffffffffff0000) | 0xffff;
            if (v45 == 0) {
                v47 = 0;
            } else {
                v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
                if (*(uint16_u *)(v48 + 8) != (uint16_t)(v45 >> 16)) {
                    v47 = v45;
                } else {
                    v49 = *(ptr_u *)v48;
                    if (v49 == NULL || v49->f0x10_32 == 0) {
                        v47 = v45;
                    } else if (v4 == 0xfffe) {
                        v46 = (v44 & 0xffffffffffff0000) | 0xfffe;
                        v47 = v45;
                    } else {
                        v46 = sub_1401c0010(v49, (uint16_t)v4);
                        v47 = a2->f0xd8_32;
                    }
                }
            }
            *(uint64_u *)&local_bc68[184] = v47 | ((uint64_t)(uint16_t)v46 << 32) | 0xffff000000000000;
            sub_144fb5f50(local_bfd0, local_bc88, 0);
            v6 = v1->f0x9a_16;
        continue_b68:
            v4 = v4 + 1;
            v5 = v5 + 8;
        } while (v4 < v6);
    } else {
        *(ptr_u *)&local_bc88[16] = local_bc68;
        *(uint32_u *)local_bc88 = 500;
        v50 = *(v256_u *)((void *)a2 + 128);
        v51 = *(v256_u *)((void *)a2 + 160);
        v52 = v2->f0x50_64;
        *(v256_u *)&local_bc68[48] = *(v256_u *)((void *)a2 + 176);
        *(v256_u *)&local_bc68[32] = v51;
        *(v256_u *)local_bc68 = v50;
        *(uint32_u *)&local_bc88[4] = 1;
        *(uint64_u *)&local_bc68[80] = v52;
        v53 = 1;
        do {
            v54 = v53 - 1;
            v55 = *(uint64_u *)&local_bc88[16] + (uint64_t)v54 * 96;
            v56 = *(v256_u *)v55;
            v57 = *(v256_u *)(v55 + 32);
            v58 = *(v256_u *)(v55 + 64);
            *(uint32_u *)&local_bc88[4] = v54;
            *(v256_u *)&local_bfb8[64] = v58;
            *(v256_u *)&local_bfb8[32] = v57;
            *(v256_u *)local_bfb8 = v56;
            v59 = *(ptr_u *)&local_bfb8[80];
            if (v59->f0xe_8 == 0) {
                v60 = v59->f0x1e_8 != 0;
                v61 = (void *)v59 + ((v60 | (v60 ? 0 : (uint32_t)v59->f0x1c_16)) << 4) + 16;
                memcpy(local_bd78, a2, 240);
                sub_144fb6560(local_bc88, v2, local_bd78, local_bfb8, (void *)v59 + 16);
                memcpy(local_be68, a2, 240);
                sub_144fb6560(local_bc88, v2, local_be68, local_bfb8, v61);
            } else {
                v62 = v59->f0xc_16;
                v63 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v62 << 3));
                if (v63 == NULL) goto continue_b40;
                v64 = v63->f0x18_32;
                v65 = *(ptr_u *)local_bfd0;
                if ((v65->f0x1bd_8 & 4) != 0) {
                    if (v64 > -911797160) {
                        if (v64 < 833577404) {
                            if (v64 == -911797159 || v64 == -524868283) goto continue_b40;
                            v66 = 0;
                            goto L_b29;
                        }
                        if (v64 == 833577404 || v64 == 1215922425 || v64 == 1570155315) goto L_14010f505;
                        v66 = 0;
                        goto L_b29;
                    }
                    if (v64 < -1504962121) {
                        if (v64 == -2098776503 || v64 == -1775948555) goto continue_b40;
                        v66 = 0;
                        goto L_b29;
                    }
                    if (v64 == -1504962121) goto continue_b40;
                } else {
                    if (v64 > -524868284) {
                        if (v64 > 1215922424) {
                            if (v64 == 1570155315 || v64 == 1215922425) goto L_14010f505;
                            v66 = 0;
                            goto L_b29;
                        }
                        if (v64 == -524868283) goto continue_b40;
                        if (v64 == 833577404) goto L_14010f505;
                        v66 = 0;
                        goto L_b29;
                    }
                    if (v64 <= -1248470225) {
                        if (v64 == -2098776503 || v64 == -1504962121) goto continue_b40;
                        v66 = 0;
                        goto L_b29;
                    }
                }
                if (v64 != -1248470224 && v64 != -941785153) {
                    v66 = 0;
                    goto L_b29;
                }
            L_14010f505:
                v66 = 1;
            L_b29:
                v67 = (void *)v1->f0x88_64;
                if (v67 != NULL) {
                    v68 = v67 + ((uint32_t)v62 << 4);
                    if ((*(uint64_u *)v68 & *(uint64_u *)(v65->f0xb0_64 + 256)) == 0 || ((((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000) & *(uint64_u *)(v68 + 8)) == 0) goto continue_b40;
                }
                *(uint64_u *)&local_bf58[128] = 0;
                *(ptr_u *)&local_bf58[208] = v63;
                *(uint32_u *)&local_bf58[216] = 0;
                *(uint16_u *)&local_bf58[220] = 0xffff;
                v69 = v1->f0x78_64;
                v70 = *(uint128_t *)a2;
                v71 = *(uint128_t *)((void *)a2 + 16);
                v72 = *(uint128_t *)((void *)a2 + 32);
                v73 = (void *)(v69 + ((uint32_t)v62 << 6));
                v74 = *(uint32_u *)v73;
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = *(uint32_u *)(v73 + 4);
                v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                v78 = *(uint32_u *)(v73 + 8);
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = *(uint32_u *)(v73 + 16);
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = *(uint32_u *)(v73 + 32);
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = *(uint32_u *)(v73 + 48);
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = *(uint32_u *)(v73 + 20);
                v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                v88 = *(uint32_u *)(v73 + 36);
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = *(uint32_u *)(v73 + 52);
                v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                v92 = *(uint32_u *)(v73 + 24);
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = *(uint32_u *)(v73 + 56);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                local_bfc8 = v79;
                v96 = v_fmuladd32x4(v91, v71, v_fmuladd32x4(v85, v70, *(uint128_u *)((void *)a2 + 48)));
                v97 = *(uint32_u *)(v73 + 40);
                v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                *(uint128_t *)local_bf58 = v_fmuladd32x4(v79, v72, v_fmuladd32x4(v77, v71, v_fmul32x4(v70, v75)));
                *(uint128_t *)&local_bf58[16] = v_fmuladd32x4(v93, v72, v_fmuladd32x4(v87, v71, v_fmul32x4(v70, v81)));
                v99 = (v69 & 0xffffffffffff0000) | 0xffff;
                *(uint128_t *)&local_bf58[32] = v_fmuladd32x4(v98, v72, v_fmuladd32x4(v89, v71, v_fmul32x4(v83, v70)));
                *(uint128_t *)&local_bf58[48] = v_fmuladd32x4(v95, v72, v96);
                v100 = *(uint128_t *)((void *)a2 + 64);
                v101 = *(uint128_t *)((void *)a2 + 80);
                v102 = *(uint128_t *)((void *)a2 + 96);
                v103 = v_fmuladd32x4(v91, v101, v_fmuladd32x4(v85, v100, *(uint128_u *)((void *)a2 + 112)));
                *(uint128_t *)&local_bf58[64] = v_fmuladd32x4(v102, local_bfc8, v_fmuladd32x4(v101, v77, v_fmul32x4(v100, v75)));
                *(uint128_t *)&local_bf58[80] = v_fmuladd32x4(v102, v93, v_fmuladd32x4(v101, v87, v_fmul32x4(v100, v81)));
                *(uint128_t *)&local_bf58[96] = v_fmuladd32x4(v102, v98, v_fmuladd32x4(v101, v89, v_fmul32x4(v83, v100)));
                *(uint128_t *)&local_bf58[112] = v_fmuladd32x4(v95, v102, v103);
                *(uint32_u *)&local_bf58[224] = a2->f0xe0_32;
                v104 = a2->f0xd8_32;
                if (v104 == 0) {
                    v105 = 0;
                } else {
                    v106 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v104 << 4);
                    if (*(uint16_u *)(v106 + 8) != (uint16_t)(v104 >> 16)) {
                        v105 = v104;
                    } else {
                        v107 = *(ptr_u *)v106;
                        if (v107 == NULL || v107->f0x10_32 == 0) {
                            v105 = v104;
                        } else if (v62 == 0xfffe) {
                            v99 = (v69 & 0xffffffffffff0000) | 0xfffe;
                            v105 = v104;
                        } else {
                            v99 = sub_1401c0010(v107, v62);
                            v105 = a2->f0xd8_32;
                        }
                    }
                }
                v108 = *(v256_u *)local_bfb8;
                v109 = *(v256_u *)&local_bfb8[32];
                v110 = *(v256_u *)&local_bfb8[48];
                *(uint64_u *)&local_bf58[216] = v105 | ((uint64_t)(uint16_t)v99 << 32) | 0xffff000000000000;
                v111 = local_bfd0;
                *(v256_u *)&local_bf58[176] = v110;
                *(v256_u *)&local_bf58[160] = v109;
                *(v256_u *)&local_bf58[128] = v108;
                sub_144fb5f50(v111, local_bf58, v66);
            }
        continue_b40:
            v112 = *(uint32_u *)&local_bc88[4];
            v53 = v112;
        } while (v53 != 0);
        v113 = *(uint64_u *)&local_bc88[16];
        if ((uint64_t)local_bc68 != v113 && v113 != 0) {
            sub_144d9c130(v113);
        }
    }
    return;
}
