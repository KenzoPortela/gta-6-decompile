#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011de60.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8620.h"
#include "americas/src/sub_story/game/peds/peds_143d3f130.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0420.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/physics/physics_1455bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_145ed7c70.h"

void sub_14014a8e0(struct s_14014a8e0_0 *a1, struct s_14014a8e0_1 *a2, struct s_14014a8e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v7, v9, v10, v11, v18, v21, v22, v23, v24, v26, v27, v29, v31, v35, v36, v43, v47,
        v50, v51, v52, v53, v56, v59, v63, v65, v69, v71, v106, v109, v110, v116, v120, v129, v137, v139;
    void *v2, *v15, *v33, *v44, *v57, *v60, *v66, *v125;
    struct s_14014a8e0_32 *v4, *v5, *v6;
    uint32_t v8, v14, v17, v20, v25, v30, v32, v34, v40, v45, v46, v55, v58, v61, v62, v64, v67, v68,
        v72, v73, v113, v114, v115, v122, v123, v124, v127, v128;
    struct s_14014a8e0_33 *v12;
    struct s_14014a8e0_34 *v13;
    struct s_14014a8e0_35 *v16;
    struct s_14014a8e0_36 *v19;
    bool v28, v39, v54, v70;
    struct s_14014a8e0_38 *v37;
    struct s_14014a8e0_41 *v38;
    uint8_t v41, v42, v108, v117, v118, v119, v121, v126, v134;
    struct s_14014a8e0_39 *v48;
    struct s_14014a8e0_40 *v49;
    uint128_t v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v111, v112, v132,
        v136;
    struct s_14014a8e0_43 *v107;
    struct s_14014a8e0_44 *v130;
    uint16_t v131, v133, v135, v140;
    struct s_14014a8e0_45 *v138;
    struct s_14014a8e0_49 *v141;
    struct s_14014a8e0_50 *v142;
    struct s_14014a8e0_51 *v143;
    struct s_14014a8e0_52 *v144;
    uint8_t local_185;
    uint8_t local_184[4];
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_174[68];
    uint32_t local_12c;
    uint8_t local_128[64];

    v1 = a1->f0x8_64;
    local_178 = a4;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = VCALL(v2, 18)(v2);
    if (v3 == 0) {
        return;
    }
    local_12c = 0xffffffff;
    if ((uint8_t)sub_14006feb0(*(uint64_u *)v3, a2->f0x4_32, &local_12c) == 0) {
        return;
    }
    v4 = (struct s_14014a8e0_32 *)sub_1407bb7b0(a2->f0x8_64, a2->f0x10_32);
    v5 = (struct s_14014a8e0_32 *)sub_143d3ff80(a1->f0xbc_32, a1->f0xc0_64, a2->f0x0_32);
    v6 = v5 != NULL ? v5 : v4;
    local_180 = (uint64_t)v6;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    v8 = *(uint32_u *)(v7 + 156);
    *(uint64_u *)&local_174[36] = v7;
    if (sub_145162130(v8) == 0) {
        return;
    }
    *(uint64_u *)&local_174[28] = *(uint64_u *)&g_14ab760c8;
    if (a3 == NULL) {
        *(uint64_u *)&local_174[20] = 64;
        *(uint32_u *)local_184 = 0;
    } else {
        v9 = sub_14006bee0(a3->f0x10_32);
        *(uint64_u *)&local_174[20] = v9;
        if ((uint32_t)v9 > 63) {
            *(uint32_u *)local_184 = 0;
        } else {
            v10 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, 0xe3a0bac9);
            if (v10 == 0) {
                *(uint32_u *)local_184 = 0;
            } else {
                v11 = *(uint64_u *)v10;
                *(uint32_u *)local_184 = (v11 & 0xffffffffffffff00) | (uint8_t)((v11 >> (*(uint64_u *)&local_174[20] & 0x3f)) & 1);
            }
        }
    }
    sub_144fd9dd0(local_128, sub_14023cb90());
    v12 = (struct s_14014a8e0_33 *)local_180;
    v13 = (struct s_14014a8e0_34 *)a5;
    *(ptr_u *)&local_174[52] = a2;
    v14 = v12->f0xc_32 + v13->f0x4_32;
    if (v13->f0x0_32 < v14) {
        v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
        v16 = (struct s_14014a8e0_35 *)a5;
        v17 = v16->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, v16->f0x8_64, (uint64_t)v17 << 3);
        }
        v18 = v16->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v19 = (struct s_14014a8e0_36 *)a5;
        a2 = *(ptr_u *)&local_174[52];
        v19->f0x8_64 = (uint64_t)v15;
        v19->f0x0_32 = v14;
    }
    sub_144fd9d80(*(uint64_u *)local_128);
    v20 = *(uint32_u *)(local_180 + 12);
    if (v20 == 0) {
        return;
    }
    v21 = *(uint64_u *)&local_174[28];
    v22 = *(uint64_u *)&local_174[36];
    v23 = local_178;
    *(ptr_u *)&local_174[12] = a3;
    *(ptr_u *)&local_174[4] = v5;
    *(uint64_u *)&local_174[60] = v23;
    *(uint32_u *)&local_174[48] = ((uint64_t)(v21 != v22) << 2) + 4;
    v24 = 0;
    v25 = v20;
    do {
        if (a3 != NULL) {
            v26 = a3->f0x98_64 + *(uint64_u *)&local_174[60] * 24;
            if (v24 >= *(uint32_u *)(v26 + 12)) {
                return;
            }
            if ((uint8_t)sub_143d3ff90(a3->f0x18_64, *(uint8_t *)(*(uint64_u *)(v26 + 16) + (v24 << 2) + 2)) != 0) goto continue_b103;
        }
        v27 = a2->f0x8_64;
        v28 = v27 == 0x3c034112c0ae7d80;
        v29 = sub_1424e8620(v27);
        v30 = v5 == NULL ? (uint32_t)v28 : (uint32_t)((uint64_t)v28 + 2);
        if (v27 == 0x2c9f9d6292f4c1ac || v27 == 0xe9e7bce0e111fc4e) {
            v31 = v30 | *(uint32_u *)&local_174[48];
        } else {
            v31 = v30;
        }
        if (v27 == 0xf2b6d0cbe6b1e19b) {
            v31 = (uint8_t)(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 5) > 1 ? (uint32_t)v31 : (uint32_t)(v31 + 16);
        }
        sub_143d3f130(local_174, *(uint64_u *)&local_174[20], local_178, (uint8_t)v24, (uint32_t)v29, *(uint8_t *)local_184 == 0 ? (uint32_t)v31 : (uint32_t)(v31 + 32));
        v32 = a1->f0x7c_32;
        if (v32 != 0) {
            v33 = (void *)a1->f0x80_64;
            v34 = *(uint32_u *)local_174;
            v35 = (uint64_t)v32 << 3;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v33 + v36);
                if (v37->f0xa0_32 != v34) goto continue_14014ac4b;
                v38 = (struct s_14014a8e0_41 *)a5;
                v39 = v5 != NULL;
                v40 = v38->f0x4_32;
                v41 = (int8_t)a1->f0x60_8 < 0;
                v42 = v41;
                if (v40 != v38->f0x0_32) {
                    v43 = v40;
                    v44 = (void *)v38->f0x8_64;
                } else {
                    local_185 = v41;
                    v45 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                    v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                    v46 = v38->f0x4_32;
                    if (v46 != 0) {
                        memcpy(v44, v38->f0x8_64, (uint64_t)v46 << 3);
                    }
                    v47 = v38->f0x8_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                        v47 = __clobbered_rcx;
                    }
                    v38 = (struct s_14014a8e0_41 *)a5;
                    v42 = local_185;
                    v38->f0x8_64 = (uint64_t)v44;
                    v38->f0x0_32 = v45;
                    v43 = v38->f0x4_32;
                    a3 = *(ptr_u *)&local_174[12];
                }
                v38->f0x4_32 = v43 + 1;
                *(ptr_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = v37;
                v5 = *(ptr_u *)&local_174[4];
                a2 = *(ptr_u *)&local_174[52];
                if ((v39 | v42) != 0) goto L_b56;
                goto L_b98;
            continue_14014ac4b:
                v36 = v36 + 8;
            } while (v35 != v36);
        }
        v48 = *(ptr_u *)&g_149fd66a8;
        v49 = (struct s_14014a8e0_40 *)a5;
        v50 = v48->f0x20_64;
        for (;;) {
            if ((uint32_t)v50 != 0x1fffe) goto continue_14014ac75;
            __trap("bp");
        continue_14014ac75:
            v51 = (uint64_t)(uint32_t)v50 << 2;
            v52 = (*(uint32_u *)(v48->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
            v53 = atomic_cas64((uint64_t)&v48->f0x20_64, v50, v52);
            v54 = v50 == v53;
            if (v50 != v53) {
                v50 = v54 ? v50 : v53;
            } else {
                break;
            }
        }
        v55 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
        v56 = v48->f0x28_64 + v51;
        *(uint32_u *)v56 = *(uint32_u *)v56 | v48->f0x30_32;
        v57 = (void *)v48->f0x0_64;
        if (v57 == NULL) {
            __trap("bp");
        }
        v37 = v57 + v48->f0x8_32 * (uint32_t)v50;
        if (v48->f0x18_64 != 0) {
            sub_14004c030(v48, v37);
        }
        sub_1453c8060(v37);
        v58 = a1->f0x7c_32;
        if (v58 != a1->f0x78_32) {
            v59 = v58;
            v60 = (void *)a1->f0x80_64;
        } else {
            v61 = (v58 < 2 ? 1 : v58 >> 1) + v58;
            v60 = (void *)sub_144d9c140(8, (uint64_t)v61 << 3);
            v62 = a1->f0x7c_32;
            if (v62 != 0) {
                memcpy(v60, a1->f0x80_64, (uint64_t)v62 << 3);
            }
            v63 = a1->f0x80_64;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            a1->f0x80_64 = (uint64_t)v60;
            a1->f0x78_32 = v61;
            v59 = a1->f0x7c_32;
        }
        a1->f0x7c_32 = v59 + 1;
        *(ptr_u *)(v60 + ((uint64_t)(uint32_t)v59 << 3)) = v37;
        v64 = v49->f0x4_32;
        if (v64 != v49->f0x0_32) {
            v65 = v64;
            v66 = (void *)v49->f0x8_64;
        } else {
            v67 = (v64 < 2 ? 1 : v64 >> 1) + v64;
            v66 = (void *)sub_144d9c140(8, (uint64_t)v67 << 3);
            v68 = v49->f0x4_32;
            if (v68 != 0) {
                memcpy(v66, v49->f0x8_64, (uint64_t)v68 << 3);
            }
            v69 = v49->f0x8_64;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            v49->f0x8_64 = (uint64_t)v66;
            v49->f0x0_32 = v67;
            v65 = v49->f0x4_32;
        }
        v49->f0x4_32 = v65 + 1;
        *(ptr_u *)(v66 + ((uint64_t)(uint32_t)v65 << 3)) = v37;
        v5 = *(ptr_u *)&local_174[4];
    L_b56:
        v70 = v5 != NULL;
        v71 = v24 << 3;
        sub_140666ae0(v37, *(uint64_u *)(*(uint64_u *)(local_180 + 16) + v71));
        v72 = v37->f0x98_32;
        v73 = v37->f0xf0_32;
        v37->f0xfc_32 = 0x3f800000;
        v37->f0x98_32 = v72 | 8;
        v37->f0xf0_32 = v73 | 0x4000;
        if (a2->f0x8_64 == 0xbcff8442b5719b70) {
            v37->f0xf0_32 = v73 | 0x80004000;
        }
        v74 = *(uint128_t *)((void *)a2 + 32);
        v75 = a2->f0x2c_32;
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = a2->f0x30_32;
        v78 = a2->f0x34_32;
        v79 = a2->f0x38_32;
        v80 = v_fadd32x4(v74, v74);
        v81 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v83 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
        v84 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
        v85 = v_fmuladd32x4(v_fneg32x4(v76), v84, v_fmul32x4(v81, v80));
        v86 = v_fmuladd32x4(v82, v80, v_fmul32x4(v83, v76));
        v87 = v_fmuladd32x4(v_fneg32x4(v84), v82, v_fneg32x4(v_fmuladd32x4(v81, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_143d400b0(a1->f0xac_32, a1->f0xb0_64, local_128, a2->f0x4_32);
        v88 = *(uint128_t *)local_128;
        v89 = *(uint128_t *)&local_128[16];
        v90 = (uint32_t)v87;
        v91 = *(uint128_t *)&local_128[32];
        v92 = (uint32_t)v85;
        v93 = (uint32_t)v86;
        v94 = v37->f0x0_32;
        v95 = v37->f0x4_32;
        v96 = v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        v97 = v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        v98 = v_fmuladd32x4(v91, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v99 = v37->f0x8_32;
        *(uint128_t *)v37 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&local_128[48])))))), *(uint128_u *)v37, 0, 1, 2, 7);
        v100 = v37->f0x20_32;
        v101 = v37->f0x24_32;
        v102 = v37->f0x28_32;
        *(uint128_t *)&v37->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v100, v100, 0, 0, 0, 0)))), *(uint128_u *)&v37->f0x20_32, 0, 1, 2, 7);
        v103 = v37->f0x30_32;
        v104 = v37->f0x34_32;
        v105 = v37->f0x38_32;
        *(uint128_t *)&v37->f0x30_32 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v97, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0)))), *(uint128_u *)&v37->f0x30_32, 0, 1, 2, 7);
        v37->f0xa0_32 = *(uint32_u *)local_174;
        if ((v37->f0x9a_8 & 4) == 0) {
            v106 = __clobbered_rdx;
        } else {
            v107 = (struct s_14014a8e0_43 *)v37->f0x40_64;
            v108 = v107->f0x22_8;
            if (v108 > 7) {
                v106 = v108;
            } else {
                sub_14011dfd0(v107, v108);
                v107 = (struct s_14014a8e0_43 *)v37->f0x40_64;
                v107->f0x22_8 = 8;
                v106 = __clobbered_rdx;
            }
            if (v107->f0x4_32 != 0) {
                v109 = 0;
                v106 = 0;
                do {
                    v110 = v107->f0x8_64 + v109;
                    v111 = *(uint128_t *)v110;
                    if ((v_fcmp_une32x4(0, v111) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v112 = (uint32_t)v111;
                        *(uint128_t *)v110 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v112, v112, 0, 0, 0, 0)))), v111, 0, 1, 2, 7);
                        v107 = (struct s_14014a8e0_43 *)v37->f0x40_64;
                    }
                    v106 = v106 + 1;
                    v109 = v109 + 16;
                } while (v106 < v107->f0x4_32);
            }
        }
        v37->f0x110_32 = a2->f0x4_32;
        v113 = v37->f0x98_32;
        if ((v113 >> 20) & 1) {
            v114 = v113 & 0xffdfffff;
            v37->f0x98_32 = v114;
            v115 = v114;
        } else {
            v115 = v113;
        }
        v116 = *(uint64_u *)&local_174[28];
        v117 = v70 & (uint8_t)((v72 & 0x40) >> 6);
        if (v116 == *(uint64_u *)&local_174[36]) {
            a3 = *(ptr_u *)&local_174[12];
            if (a2->f0x8_64 != 0x2c9f9d6292f4c1ac) {
                v118 = 1;
                goto L_b75;
            }
            v37->f0xc_f32 = v37->f0xc_f32 * *(float_u *)&g_14763b848;
            v119 = *(uint8_t *)((void * (*)(FD_ANYARGS))sub_1455bc1b0)(172);
            v120 = sub_145ed7c70(v119);
            v121 = ~(uint8_t)v120 | v117;
            if ((v121 & 1) != 0) {
                v116 = (v120 & 0xffffffffffffff00) | v121;
            } else {
                v122 = v115 | 0x40001c0;
                v37->f0x98_32 = v122;
                v116 = *(uint64_u *)&g_14ab7f990;
                if (*(uint8_t *)(v116 + 397) != 1 || *(uint8_t *)(v116 + 400) != 1 || *(uint8_t *)(v116 + 463) != 1) {
                    v115 = v122;
                } else {
                    v123 = v122 & 0xffdfffff;
                    v37->f0x98_32 = v123;
                    v115 = v123;
                }
            }
        } else {
            a3 = *(ptr_u *)&local_174[12];
        }
        if (a2->f0x8_64 != 0x2c9f9d6292f4c1ac) {
            v118 = 1;
        } else if ((((a1->f0x61_8 & 8) == 0) | v117) != 0) {
            v118 = 0;
        } else {
            v124 = v115 | 0x40000c0;
            v37->f0x98_32 = v124;
            v115 = v124;
            v118 = 0;
        }
    L_b75:
        v125 = *(ptr_u *)&g_14ab7f990;
        if (*(uint8_t *)(v125 + 397) != 1) {
            v126 = 0;
        } else {
            v126 = *(uint8_t *)(v125 + 314);
        }
        v127 = v37->f0xf0_32;
        if ((((~v126 & ((uint8_t)v127 >> 3)) | v117) & 1) == 0) {
            v5 = *(ptr_u *)&local_174[4];
            if ((v118 | v28 | (v37->f0x11d_8 != 2)) == 0) {
                v128 = ((uint32_t)v126 << 7) | v115 | 0x4000040;
                v37->f0x98_32 = v128;
                v37->f0xf0_32 = v127 | 0x20000000;
                if ((v127 >> 12) & 1) {
                    v115 = v128;
                } else {
                    v37->f0xb0_32 = 0x3e666666;
                    v115 = v128;
                }
            }
        } else {
            v5 = *(ptr_u *)&local_174[4];
        }
        if (((uint8_t)v115 & 0x40) != 0) {
            v37->f0x119_8 = 255;
        }
        v129 = v115 & 0xfffffffd;
        v37->f0x98_32 = v129 + ((uint64_t)((a1->f0x63_8 < 64) & (*(uint64_u *)&local_174[28] != *(uint64_u *)&local_174[36])) << 1);
        if (v5 != NULL) {
            v130 = *(ptr_u *)(v5->f0x10_64 + v71);
            v131 = v130->f0x68_16;
            __unknown("unlifted vcvtph2ps",   v131,   &v132);
            if (as_f32((uint32_t)v132) > 0.0f) {
                v37->f0x68_16 = v131;
                v37->f0x6c_16 = v130->f0x6c_16;
                v37->f0x6a_16 = v130->f0x6a_16;
                v133 = v130->f0x6e_16;
                v134 = 1;
                v37->f0x6e_16 = v133;
                goto L_b93;
            }
        }
        if (a3 == NULL) {
            v134 = 0;
        } else {
            v135 = a3->f0x28_16;
            __unknown("unlifted vcvtph2ps",   v135,   &v136);
            if (!(as_f32((uint32_t)v136) > 0.0f)) {
                v134 = 0;
            } else {
                v137 = *(uint64_u *)&local_174[60];
                v37->f0x68_16 = v135;
                v138 = (struct s_14014a8e0_45 *)local_180;
                v139 = *(uint64_u *)(a3->f0x98_64 + v137 * 24 + 16) + (v24 << 2);
                v37->f0x6c_16 = *(uint16_u *)v139;
                v37->f0x6a_16 = *(uint16_u *)(*(uint64_u *)(v138->f0x10_64 + v71) + 106);
                v140 = *(uint8_t *)(v139 + 2);
                v134 = 0;
                v37->f0x6e_16 = v140;
            }
        }
    L_b93:
        v37->f0x121_8 = (uint8_t)sub_14013d470(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(local_180 + 16) + v71) + 110));
        v141 = (struct s_14014a8e0_49 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v141 == NULL) {
            sub_1451d0420(a1, v37);
        } else {
            v142 = (struct s_14014a8e0_50 *)sub_144e9db80(v141->f0x14_32, v141->f0x18_64, v37->f0xa0_32);
            if (v142 == NULL) {
                sub_1451d0420(a1, v37);
            } else {
                sub_14061c450(v142, 0.0);
                if (v134 != 0) {
                    sub_1451d0420(a1, v37);
                } else {
                    v142->f0x27_8 = v142->f0x27_8 & 0xf7;
                    sub_1451d0420(a1, v37);
                }
            }
        }
    L_b98:
        if (as_f32(a6) >= 0.0f) {
            v143 = (struct s_14014a8e0_51 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v143 != NULL) {
                v144 = (struct s_14014a8e0_52 *)sub_144e9db80(v143->f0x14_32, v143->f0x18_64, v37->f0xa0_32);
                if (v144 != NULL) {
                    v144->f0x8_32 = a6;
                }
            }
        }
        v25 = *(uint32_u *)(local_180 + 12);
    continue_b103:
        v24 = v24 + 1;
    } while (v24 < v25);
    return;
}
