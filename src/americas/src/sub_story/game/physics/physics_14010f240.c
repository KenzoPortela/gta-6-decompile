#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5c40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb6ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14010f240(void *a1, struct s_14010f240_1 *a2)
{
    struct s_14010f240_32 *v1;
    struct s_14010f240_33 *v2;
    uint16_t v3, v7, v64;
    void *v4, *v10, *v11, *v61, *v63, *v69, *v70, *v75;
    uint64_t v5, v6, v15, v45, v47, v49, v53, v56, v71, v101, v108, v113, v115;
    struct s_14010f240_40 *v8;
    uint32_t v9, v46, v48, v54, v55, v68, v106, v107, v114;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v72, v73, v74, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v102, v103, v104, v105;
    struct s_14010f240_44 *v50;
    v256_t v51, v52, v57, v58, v59, v110, v111, v112;
    struct s_14010f240_34 *v60;
    bool v62;
    struct s_14010f240_35 *v65;
    int32_t v66;
    struct s_14010f240_36 *v67;
    struct s_14010f240_39 *v109;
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
        v4 = (void *)a2 + 128;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        do {
            v8 = *(ptr_u *)(v1->f0x70_64 + (v5 << 3));
            if (v8 == NULL) goto continue_b68;
            v9 = v8->f0x18_32;
            if (v9 == 0x82e73649 || v9 == 0xa64c19b7 || v9 == 0xe0b72545) goto continue_b68;
            v10 = (void *)v1->f0x88_64;
            if (v10 != NULL) {
                v11 = v10 + (v6 << 1);
                if ((*(uint64_u *)v11 & *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_bfd0 + 176) + 256)) == 0 || ((((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000) & *(uint64_u *)(v11 + 8)) == 0) goto continue_b68;
            }
            *(uint64_u *)&local_bc68[96] = 0;
            *(uint32_u *)&local_bc68[104] = 0;
            *(ptr_u *)&local_bc68[176] = v8;
            *(uint64_u *)&local_bc68[184] = 0xffffffff00000000;
            v12 = *(uint128_t *)a2;
            v13 = *(uint128_t *)((void *)a2 + 16);
            v14 = *(uint128_t *)((void *)a2 + 32);
            v15 = v1->f0x78_64 + (v6 << 3);
            v16 = *(uint32_u *)v15;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint32_u *)(v15 + 4);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = *(uint32_u *)(v15 + 8);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint32_u *)(v15 + 16);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint32_u *)(v15 + 32);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint32_u *)(v15 + 48);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint32_u *)(v15 + 20);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = *(uint32_u *)(v15 + 36);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)(v15 + 52);
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint32_u *)(v15 + 24);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = *(uint32_u *)(v15 + 56);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            local_bfc8 = v21;
            v38 = v_fmuladd32x4(v33, v13, v_fmuladd32x4(v27, v12, *(uint128_u *)((void *)a2 + 48)));
            v39 = *(uint32_u *)(v15 + 40);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            *(uint128_t *)local_bc88 = v_fmuladd32x4(v21, v14, v_fmuladd32x4(v19, v13, v_fmul32x4(v12, v17)));
            *(uint128_t *)&local_bc88[16] = v_fmuladd32x4(v35, v14, v_fmuladd32x4(v29, v13, v_fmul32x4(v12, v23)));
            *(uint128_t *)local_bc68 = v_fmuladd32x4(v40, v14, v_fmuladd32x4(v31, v13, v_fmul32x4(v25, v12)));
            *(uint128_t *)&local_bc68[16] = v_fmuladd32x4(v37, v14, v38);
            v41 = *(uint128_t *)((void *)a2 + 64);
            v42 = *(uint128_t *)((void *)a2 + 80);
            v43 = *(uint128_t *)((void *)a2 + 96);
            v44 = v_fmuladd32x4(v33, v42, v_fmuladd32x4(v27, v41, *(uint128_u *)((void *)a2 + 112)));
            *(uint128_t *)&local_bc68[32] = v_fmuladd32x4(v43, local_bfc8, v_fmuladd32x4(v42, v19, v_fmul32x4(v41, v17)));
            *(uint128_t *)&local_bc68[48] = v_fmuladd32x4(v43, v35, v_fmuladd32x4(v42, v29, v_fmul32x4(v41, v23)));
            *(uint128_t *)&local_bc68[64] = v_fmuladd32x4(v43, v40, v_fmuladd32x4(v42, v31, v_fmul32x4(v25, v41)));
            *(uint128_t *)&local_bc68[80] = v_fmuladd32x4(v37, v43, v44);
            *(uint32_u *)&local_bc68[192] = a2->f0xe0_32;
            v45 = sub_144fb6ba0(local_bc88, v4);
            if ((uint8_t)v45 == 0) goto continue_b68;
            v46 = a2->f0xd8_32;
            v47 = (v45 & 0xffffffffffff0000) | 0xffff;
            if (v46 == 0) {
                v48 = 0;
            } else {
                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v46 << 4);
                if (*(uint16_u *)(v49 + 8) != (uint16_t)(v46 >> 16)) {
                    v48 = v46;
                } else {
                    v50 = *(ptr_u *)v49;
                    if (v50 == NULL || v50->f0x10_32 == 0) {
                        v48 = v46;
                    } else if (v5 == 0xfffe) {
                        v47 = (v45 & 0xffffffffffff0000) | 0xfffe;
                        v48 = v46;
                    } else {
                        v47 = sub_1401c0010(v50, (uint16_t)v5);
                        v48 = a2->f0xd8_32;
                    }
                }
            }
            *(uint64_u *)&local_bc68[184] = v48 | ((uint64_t)(uint16_t)v47 << 32) | 0xffff000000000000;
            sub_144fb5f50(local_bfd0, local_bc88, 0);
            v7 = v1->f0x9a_16;
        continue_b68:
            v5 = v5 + 1;
            v6 = v6 + 8;
        } while (v5 < v7);
    } else {
        *(ptr_u *)&local_bc88[16] = local_bc68;
        *(uint32_u *)local_bc88 = 500;
        v51 = *(v256_u *)((void *)a2 + 128);
        v52 = *(v256_u *)((void *)a2 + 160);
        v53 = v2->f0x50_64;
        *(v256_u *)&local_bc68[48] = *(v256_u *)((void *)a2 + 176);
        *(v256_u *)&local_bc68[32] = v52;
        *(v256_u *)local_bc68 = v51;
        *(uint32_u *)&local_bc88[4] = 1;
        *(uint64_u *)&local_bc68[80] = v53;
        v54 = 1;
        do {
            v55 = v54 - 1;
            v56 = *(uint64_u *)&local_bc88[16] + (uint64_t)v55 * 96;
            v57 = *(v256_u *)v56;
            v58 = *(v256_u *)(v56 + 32);
            v59 = *(v256_u *)(v56 + 64);
            *(uint32_u *)&local_bc88[4] = v55;
            *(v256_u *)&local_bfb8[64] = v59;
            *(v256_u *)&local_bfb8[32] = v58;
            *(v256_u *)local_bfb8 = v57;
            v60 = *(ptr_u *)&local_bfb8[80];
            if (v60->f0xe_8 == 0) {
                v61 = (void *)v60 + 16;
                v62 = v60->f0x1e_8 != 0;
                v63 = (void *)v60 + ((v62 | (v62 ? 0 : (uint32_t)v60->f0x1c_16)) << 4) + 16;
                memcpy(local_bd78, a2, 240);
                sub_144fb6560(local_bc88, v2, local_bd78, local_bfb8, v61);
                memcpy(local_be68, a2, 240);
                sub_144fb6560(local_bc88, v2, local_be68, local_bfb8, v63);
            } else {
                v64 = v60->f0xc_16;
                v65 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v64 << 3));
                if (v65 == NULL) goto continue_b40;
                v66 = v65->f0x18_32;
                v67 = *(ptr_u *)local_bfd0;
                if ((v67->f0x1bd_8 & 4) != 0) {
                    if (v66 > -911797160) {
                        if (v66 < 833577404) {
                            if (v66 == -911797159 || v66 == -524868283) goto continue_b40;
                            v68 = 0;
                            goto L_b29;
                        }
                        if (v66 == 833577404 || v66 == 1215922425 || v66 == 1570155315) goto L_14010f505;
                        v68 = 0;
                        goto L_b29;
                    }
                    if (v66 < -1504962121) {
                        if (v66 == -2098776503 || v66 == -1775948555) goto continue_b40;
                        v68 = 0;
                        goto L_b29;
                    }
                    if (v66 == -1504962121) goto continue_b40;
                } else {
                    if (v66 > -524868284) {
                        if (v66 > 1215922424) {
                            if (v66 == 1570155315 || v66 == 1215922425) goto L_14010f505;
                            v68 = 0;
                            goto L_b29;
                        }
                        if (v66 == -524868283) goto continue_b40;
                        if (v66 == 833577404) goto L_14010f505;
                        v68 = 0;
                        goto L_b29;
                    }
                    if (v66 <= -1248470225) {
                        if (v66 == -2098776503 || v66 == -1504962121) goto continue_b40;
                        v68 = 0;
                        goto L_b29;
                    }
                }
                if (v66 != -1248470224 && v66 != -941785153) {
                    v68 = 0;
                    goto L_b29;
                }
            L_14010f505:
                v68 = 1;
            L_b29:
                v69 = (void *)v1->f0x88_64;
                if (v69 != NULL) {
                    v70 = v69 + ((uint32_t)v64 << 4);
                    if ((*(uint64_u *)v70 & *(uint64_u *)(v67->f0xb0_64 + 256)) == 0 || ((((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000) & *(uint64_u *)(v70 + 8)) == 0) goto continue_b40;
                }
                *(uint64_u *)&local_bf58[128] = 0;
                *(ptr_u *)&local_bf58[208] = v65;
                *(uint32_u *)&local_bf58[216] = 0;
                *(uint16_u *)&local_bf58[220] = 0xffff;
                v71 = v1->f0x78_64;
                v72 = *(uint128_t *)a2;
                v73 = *(uint128_t *)((void *)a2 + 16);
                v74 = *(uint128_t *)((void *)a2 + 32);
                v75 = (void *)(v71 + ((uint32_t)v64 << 6));
                v76 = *(uint32_u *)v75;
                v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                v78 = *(uint32_u *)(v75 + 4);
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = *(uint32_u *)(v75 + 8);
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = *(uint32_u *)(v75 + 16);
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = *(uint32_u *)(v75 + 32);
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = *(uint32_u *)(v75 + 48);
                v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                v88 = *(uint32_u *)(v75 + 20);
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = *(uint32_u *)(v75 + 36);
                v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                v92 = *(uint32_u *)(v75 + 52);
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = *(uint32_u *)(v75 + 24);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = *(uint32_u *)(v75 + 56);
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                local_bfc8 = v81;
                v98 = v_fmuladd32x4(v93, v73, v_fmuladd32x4(v87, v72, *(uint128_u *)((void *)a2 + 48)));
                v99 = *(uint32_u *)(v75 + 40);
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                *(uint128_t *)local_bf58 = v_fmuladd32x4(v81, v74, v_fmuladd32x4(v79, v73, v_fmul32x4(v72, v77)));
                *(uint128_t *)&local_bf58[16] = v_fmuladd32x4(v95, v74, v_fmuladd32x4(v89, v73, v_fmul32x4(v72, v83)));
                v101 = (v71 & 0xffffffffffff0000) | 0xffff;
                *(uint128_t *)&local_bf58[32] = v_fmuladd32x4(v100, v74, v_fmuladd32x4(v91, v73, v_fmul32x4(v85, v72)));
                *(uint128_t *)&local_bf58[48] = v_fmuladd32x4(v97, v74, v98);
                v102 = *(uint128_t *)((void *)a2 + 64);
                v103 = *(uint128_t *)((void *)a2 + 80);
                v104 = *(uint128_t *)((void *)a2 + 96);
                v105 = v_fmuladd32x4(v93, v103, v_fmuladd32x4(v87, v102, *(uint128_u *)((void *)a2 + 112)));
                *(uint128_t *)&local_bf58[64] = v_fmuladd32x4(v104, local_bfc8, v_fmuladd32x4(v103, v79, v_fmul32x4(v102, v77)));
                *(uint128_t *)&local_bf58[80] = v_fmuladd32x4(v104, v95, v_fmuladd32x4(v103, v89, v_fmul32x4(v102, v83)));
                *(uint128_t *)&local_bf58[96] = v_fmuladd32x4(v104, v100, v_fmuladd32x4(v103, v91, v_fmul32x4(v85, v102)));
                *(uint128_t *)&local_bf58[112] = v_fmuladd32x4(v97, v104, v105);
                *(uint32_u *)&local_bf58[224] = a2->f0xe0_32;
                v106 = a2->f0xd8_32;
                if (v106 == 0) {
                    v107 = 0;
                } else {
                    v108 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v106 << 4);
                    if (*(uint16_u *)(v108 + 8) != (uint16_t)(v106 >> 16)) {
                        v107 = v106;
                    } else {
                        v109 = *(ptr_u *)v108;
                        if (v109 == NULL || v109->f0x10_32 == 0) {
                            v107 = v106;
                        } else if (v64 == 0xfffe) {
                            v101 = (v71 & 0xffffffffffff0000) | 0xfffe;
                            v107 = v106;
                        } else {
                            v101 = sub_1401c0010(v109, v64);
                            v107 = a2->f0xd8_32;
                        }
                    }
                }
                v110 = *(v256_u *)local_bfb8;
                v111 = *(v256_u *)&local_bfb8[32];
                v112 = *(v256_u *)&local_bfb8[48];
                *(uint64_u *)&local_bf58[216] = v107 | ((uint64_t)(uint16_t)v101 << 32) | 0xffff000000000000;
                v113 = local_bfd0;
                *(v256_u *)&local_bf58[176] = v112;
                *(v256_u *)&local_bf58[160] = v111;
                *(v256_u *)&local_bf58[128] = v110;
                sub_144fb5f50(v113, local_bf58, v68);
            }
        continue_b40:
            v114 = *(uint32_u *)&local_bc88[4];
            v54 = v114;
        } while (v54 != 0);
        v115 = *(uint64_u *)&local_bc88[16];
        if ((uint64_t)local_bc68 != v115 && v115 != 0) {
            sub_144d9c130(v115);
        }
    }
    return;
}
