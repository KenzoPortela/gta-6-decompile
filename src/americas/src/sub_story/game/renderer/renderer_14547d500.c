#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/scene/scene_141da68b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

void sub_14547d500(struct s_14547d500_0 *a1)
{
    uint32_t v1, v4, v5, v8, v15, v23, v25, v28;
    uint64_t v2, v7, v11, v13, v19, v20, v21, v27, v30, v31, v34, v35, v36, v38, v40, v42, v107, v111;
    struct s_14547d500_32 *v3;
    void *v6, *v14, *v18, *v22, *v26, *v32, *v33, *v49;
    uint16_t v9, v16, v39, v41, v106, v108, v110, v112;
    struct s_14547d500_33 *v10, *v12;
    uint8_t v17;
    struct s_14547d500_34 *v24;
    bool v29;
    struct s_1400b2470_0 *v37;
    struct s_1400746e0_0 *v43;
    uint128_t v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104;
    int32_t v48;
    struct s_14095b900_0 *v105;
    struct s_1400b2470_0 *v109;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[20];
    uint8_t local_e8[64];

    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x50_32;
    v9 = *(uint16_u *)&g_14aaf4118;
    if (v9 == 0) {
        local_104 = 0;
    } else {
        v10 = *(ptr_u *)&g_14aaf4110;
        v11 = v9;
        v12 = v10;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v8 ? v13 : ~v13 + v11;
            v12 = (struct s_14547d500_33 *)(v15 < v8 ? (uint64_t)v14 + 24 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v9 * 24) {
            local_104 = 0;
        } else if (v12->f0x0_32 != v8) {
            local_104 = 0;
        } else {
            sub_140eed5f0(v12->f0xc_32, v12->f0x10_64, &local_104);
        }
    }
    v16 = *(uint16_u *)&g_14aaf4130;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)&g_14aaf4128;
        v19 = v16;
        v20 = (uint64_t)v18;
        do {
            v21 = v19 >> 1;
            v22 = (void *)(v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 3));
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v8 ? v21 : ~v21 + v19;
            v20 = v23 < v8 ? (uint64_t)v22 + 24 : v20;
        } while ((int64_t)v19 > 0);
        if (v20 == (uint64_t)v18 + (uint64_t)v16 * 24) {
            v17 = 0;
        } else if (*(uint32_u *)v20 == v8) {
            v17 = 1;
        } else {
            v17 = 0;
        }
    }
    v24 = (struct s_14547d500_34 *)sub_140eed560(v8);
    if (v24 == NULL) {
        if ((~v17 & (local_104 == 0)) != 0) {
            return;
        }
    }
    v25 = *(uint32_u *)&g_14aaf4700;
    v26 = v6 + v7;
    v27 = *(uint32_u *)&g_14aaf4704;
    for (;;) {
        if ((uint32_t)v27 == v25) {
            return;
        }
        v28 = atomic_cas32((uint64_t)&g_14aaf4704, (uint32_t)v27, (uint32_t)(v27 + 1));
        v29 = (uint32_t)v27 == v28;
        v30 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
        if ((uint32_t)v27 != v28) {
            v27 = v30;
        } else {
            break;
        }
    }
    v31 = v30 * 112;
    v32 = (void *)g_14aaf4710 + v31;
    sub_140b6e990(v32, v26);
    if ((uint32_t)v30 == *(uint32_u *)&g_14aaf4700) {
        return;
    }
    v33 = (void *)a1 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v33 = *(uint128_u *)((void *)a1 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x61_8 = 0;
    }
    *(uint32_u *)v32 = a1->f0x0_32;
    *(uint64_u *)(g_14aaf4718 + v31) = a1->f0x8_64;
    v34 = v31 + (uint64_t)g_14aaf4720;
    *(uint128_t *)v34 = *(uint128_t *)((void *)a1 + 16);
    v35 = v31 + (uint64_t)g_14aaf4730;
    *(uint128_t *)v35 = *(uint128_t *)((void *)a1 + 32);
    v36 = v31 + (uint64_t)g_14aaf4740;
    *(uint128_t *)v36 = *(uint128_t *)v33;
    *(uint8_t *)(g_14aaf4760 + v31) = a1->f0x61_8;
    *(uint32_u *)(g_14aaf4764 + v31) = a1->f0x5c_32;
    *(uint32_u *)(g_14aaf4768 + v31) = a1->f0x54_32;
    *(uint32_u *)(g_14aaf4770 + v31) = v8;
    v37 = (struct s_1400b2470_0 *)sub_144fab510();
    v38 = v31 + (uint64_t)g_14aaf476c;
    v39 = *(uint16_u *)v38;
    if (v39 < 8964) {
        v40 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
        v41 = atomic_add16(v40, 0xffff);
        if (v41 == 1) {
            sub_1400b2470(v37, v39);
        }
    }
    *(uint16_u *)v38 = 0xffff;
    v42 = v31 + (uint64_t)g_14aaf4750;
    *(uint128_t *)v42 = *(uint128_t *)((void *)a1 + 64);
    if (a1->f0x8_32 != 0) {
        *(ptr_u *)&local_fc[12] = v24;
        local_100 = 0xffffffff;
        *(uint32_u *)local_fc = 0;
        *(uint64_u *)&local_fc[4] = v42;
        v43 = (struct s_1400746e0_0 *)VCALL(v26, 21)(v26);
        sub_140b6e8e0(v26, a1->f0x8_64, local_fc);
        if (v43 == NULL) {
            v44 = u128(0x3f800000, 0x0);
            v45 = 0x3f80000000000000;
            v46 = 0;
            v47 = 0x3f800000;
        } else {
            sub_1400746e0(v43, *(uint32_u *)local_fc, &local_100);
            v48 = local_100;
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            *(uint128_t *)&local_e8[48] = 0;
            if (v48 < 0) {
                v44 = u128(0x3f800000, 0x0);
                v45 = 0x3f80000000000000;
                v46 = 0;
                v47 = 0x3f800000;
            } else {
                sub_144ec07b0(v43, (uint32_t)v48, local_e8);
                v44 = *(uint128_t *)&local_e8[32];
                v45 = *(uint128_t *)&local_e8[16];
                v46 = *(uint128_t *)&local_e8[48];
                v47 = *(uint128_t *)local_e8;
            }
        }
        v49 = *(ptr_u *)&local_fc[4];
        v24 = *(ptr_u *)&local_fc[12];
        v50 = v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v44, v45, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmul32x4(v50, v47);
        v53 = v_fmul32x4(v50, v45);
        v54 = v_fmul32x4(v50, v44);
        v55 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v46);
        v56 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v61 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v62 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v57, v56));
        v63 = v_fmuladd32x4(v_fneg32x4(v61), v57, v_fmul32x4(v60, v59));
        v64 = v_fmuladd32x4(v_fneg32x4(v56), v60, v_fmul32x4(v61, v58));
        v65 = v_shuffle32x4(v_fmul32x4(v62, v54), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rcpps(v67);
        v69 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
        v70 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
        v71 = v_shuffle32x4(v63, v62, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v_shuffle32x4(v63, v62, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v73 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v71, v69, 2, 6, 3, 7);
        v75 = (uint32_t)v55;
        v76 = v_fmul32x4(v74, v70);
        v77 = *(uint32_u *)(g_14aaf4728 + v31);
        v78 = v_fmul32x4(v73, v70);
        v79 = v_fmul32x4(v72, v70);
        v80 = *(uint32_u *)(g_14aaf4724 + v31);
        v81 = *(uint32_u *)v34;
        *(uint128_t *)v34 = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v73, v_shuffle32x4(v75, v75, 0, 0, 0, 0))))), v70))))));
        v82 = *(uint32_u *)v35;
        v83 = *(uint32_u *)(g_14aaf4734 + v31);
        v84 = *(uint32_u *)(g_14aaf4738 + v31);
        v85 = v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        *(uint128_t *)v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
        v90 = *(uint32_u *)v36;
        v91 = *(uint32_u *)(g_14aaf4744 + v31);
        v92 = *(uint32_u *)(g_14aaf4748 + v31);
        v93 = v_fmuladd32x4(v79, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v78)));
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        *(uint128_t *)v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
        v98 = *(uint128_t *)v49;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v99 = (uint32_t)v98;
            v100 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v79, v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v76, v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v78)));
            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            *(uint128_t *)v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100);
        }
        *(uint8_t *)(g_14aaf4761 + v31) = 1;
    }
    v105 = (struct s_14095b900_0 *)a1->f0x68_64;
    if (((v105 == NULL) | (v24 == NULL)) != 0 || v24->f0x68_32 == 0) {
        return;
    }
    v106 = (uint16_t)sub_14095b900(v105);
    if (v106 <= 8963) {
        v107 = ((uint64_t)v106 << 1) + (uint64_t)g_149e4a210;
        v108 = atomic_add16(v107, 1);
    }
    v109 = (struct s_1400b2470_0 *)sub_144fab510();
    v110 = *(uint16_u *)v38;
    if (v110 <= 8963) {
        v111 = ((uint64_t)v110 << 1) + (uint64_t)g_149e4a210;
        v112 = atomic_add16(v111, 0xffff);
        if (v112 == 1) {
            sub_1400b2470(v109, v110);
        }
    }
    *(uint16_u *)v38 = v106;
    return;
}
