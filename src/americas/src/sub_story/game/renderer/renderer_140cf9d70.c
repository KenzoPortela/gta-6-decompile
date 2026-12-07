#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69490.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144058c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144058ce0.h"
#include "americas/src/sub_story/game/stats/stats_144058f10.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0f30.h"
#include "americas/src/sub_story/game/network/network_14502ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ec0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

int8_t sub_140cf9d70(void)
{
    sub_140cf9d80();
    return 1;
}

void sub_140cf9d80(void)
{
    uint32_t v1;
    struct s_140cf9e00_0 *v2;
    uint64_t v3;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return;
    }
    sub_144fab4b0(1);
    *(uint8_t *)&g_14a9cc018 = 0;
    v1 = *(uint32_u *)&g_14a9cc024;
    if (v1 != 0) {
        v2 = (struct s_140cf9e00_0 *)&g_14a9cc030;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        do {
            sub_140cf9e00(v2);
            v2 = (void *)v2 + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_14a9cc024 = 0;
    sub_144da28d0(1); return;
}

void sub_140cf9e00(struct s_140cf9e00_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v2, v5, v9, v13, v14, v17, v22, v23, v25, v27, v35, v36, v40, v48, v50, v75, v76, v77,
        v86, v88, v89, v90, v93, v95, v96, v100, v102, v108, v119, v120, v125, v135;
    uint64_t v3, v15, v16, v20, v21, v24, v28, v29, v30, v33, v80, v101, v106, v128, v133, v138, v142;
    struct s_140cf9e00_32 *v4;
    uint8_t v6, v34, v81, v83, v84, v92;
    struct s_140cf9e00_34 *v7;
    struct s_140cf9e00_35 *v8;
    struct s_140cf9e00_36 *v10;
    uint128_t v11, v39, v51, v57, v58, v59, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v78, v104, v107, v109, v110, v111, v112, v113, v114, v116, v117, v121;
    struct s_140cf9e00_37 *v12;
    struct s_140cf9e00_38 *v18;
    struct s_140cf9e00_33 *v19;
    struct s_140cf9e00_39 *v26;
    struct s_140cf9e00_40 *v31, *v32;
    struct s_140cf9e00_41 *v37;
    void *v38, *v56, *v64, *v82, *v103;
    float v41, v43, v44, v45, v46, v49, v52, v53, v54, v55, v74, v115, v118;
    bool v42;
    struct s_140cf9e00_42 *v47;
    struct s_144e40a00_0 *v60;
    struct s_140cf9e00_45 *v79;
    struct s_143388240_2 *v85;
    struct s_140cf9e00_46 *v87;
    struct s_143388930_2 *v91;
    struct s_140cf9e00_47 *v94;
    struct s_143388400_2 *v97;
    struct s_140cf9e00_48 *v98;
    struct s_140cf9e00_49 *v99;
    struct s_140cf9e00_50 *v105;
    v256_t v122, v123, v124, v126;
    uint16_t v127, v129, v131, v132, v134, v137, v139, v141, v143;
    struct s_1400b2470_0 *v130;
    struct s_1400b2470_0 *v136;
    struct s_1400b2470_0 *v140;
    uint8_t local_529;
    uint32_t local_528;
    uint32_t local_524;
    uint64_t local_520;
    uint8_t local_514[60];
    uint8_t local_4d8[48];
    uint8_t local_498[120];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[264];
    uint8_t local_1a8[177];

    v1 = a1->f0x98_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0x60_64;
    v4 = (struct s_140cf9e00_32 *)a1->f0x68_64;
    v5 = a1->f0x78_32;
    v6 = a1->f0x9c_8;
    *(uint64_u *)&local_514[44] = a1->f0x70_64;
    *(uint32_u *)&local_514[24] = v2;
    if ((v6 & 0x20) == 0) {
        if ((v4->f0x34_8 & 1) == 0) {
            return;
        }
        if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
            return;
        }
    }
    v7 = (struct s_140cf9e00_34 *)sub_144f54fa0(*(uint32_u *)(v4->f0x20_64 + 648));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140cf9e00_35 *)sub_144f205d0(v7->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    if (sub_1450381f0(v8->f0x8_32) == 0) {
        return;
    }
    v9 = v4->f0x9c_32;
    *(ptr_u *)&local_514[36] = v8;
    v10 = (struct s_140cf9e00_36 *)sub_144e63d10(v9);
    *(ptr_u *)&local_514[52] = v10;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x6cc_32;
    }
    v12 = (struct s_140cf9e00_37 *)sub_144058ff0(v7->f0x4_32, a1->f0x7c_32);
    if (as_f32((uint32_t)v11) > v12->f0xc_f32) {
        return;
    }
    v13 = a1->f0x80_32;
    v14 = v7->f0x4_32;
    *(uint64_u *)&local_514[28] = v3;
    v15 = sub_144058ff0(v14, v13);
    v16 = sub_14502ea50(v12->f0x0_32);
    v17 = v4->f0x9c_32;
    *(uint64_u *)&local_514[4] = v16;
    v18 = (struct s_140cf9e00_38 *)sub_1450a16e0(v17);
    v19 = (struct s_140cf9e00_33 *)v4->f0x20_64;
    local_529 = v6;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x60_64;
    }
    local_528 = v5;
    v21 = sub_142799490(v20);
    local_520 = v15;
    if (v18 == NULL) {
        v22 = 0;
    } else if (v18->f0x154_32 == 0) {
        v22 = 0;
    } else {
        v23 = v18->f0x160_32;
        if (v23 == 0) {
            v22 = 0;
        } else {
            v24 = 0;
            v22 = 0;
            do {
                v25 = (uint32_t)sub_144da2350(v24);
                v26 = *(ptr_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)(v25 / 3) << 3) + 360) + (uint64_t)(v25 % 3) * 40 + 8);
                v27 = v26->f0xc_32;
                if (v27 == 0x777ec6ef) {
                    sub_140874560(local_2b8, (uint8_t)v21, v26->f0x0_32, 0xa9473ab4);
                    v28 = (uint64_t)local_498;
                    v29 = 1;
                    v30 = *(uint32_u *)local_2b8;
                } else {
                    if (v27 != 0xd7c6badd) goto continue_b22;
                    sub_140874560(local_2b8, (uint8_t)v21, v26->f0x0_32, 0xa9473ab4);
                    v28 = (uint64_t)local_498;
                    v29 = 0;
                    v30 = *(uint32_u *)local_2b8;
                }
                sub_144058e10(v28, v29, v30);
                v22 = *(uint32_u *)local_498;
            continue_b22:
                v24 = v24 + 1;
            } while (v23 != v24);
            r13 = (uint32_t)v21;
        }
    }
    v31 = *(ptr_u *)&local_514[4];
    v32 = (struct s_140cf9e00_40 *)sub_144058c30(v31->f0x10_64, v31->f0x18_16, v22);
    v33 = *(uint64_u *)&local_514[28];
    v34 = local_529;
    v35 = (r13 & 0xffffffffffffff00) | v34;
    v36 = local_528;
    v37 = *(ptr_u *)&local_514[36];
    if (v32 == NULL) {
        return;
    }
    v38 = (void *)a1 + 64;
    v39 = *(uint128_t *)v38;
    v40 = v32->f0x4_32;
    v41 = v32->f0x8_f32;
    v42 = (v34 & 0x20) == 0;
    v43 = *(float_u *)(v4->f0x20_64 + 512) * v37->f0x44_f32;
    local_524 = *(uint32_u *)(v36 != 3 ? (uint64_t)v32 : (uint64_t)v31);
    v44 = v43 * v32->f0xc_f32;
    v45 = v43 * v32->f0x10_f32;
    local_2c8 = v39;
    local_2d8 = *(uint128_t *)((void *)a1 + 48);
    v46 = v45 * 0.5f;
    sub_14547d2d0(local_498, 0x1ffff, &local_2d8, &local_2c8, f32_max_x86(v44 * 0.5f, v46), v33);
    v47 = (struct s_140cf9e00_42 *)local_520;
    if (((v36 != 4) & (v47 != NULL) & v42) != 1) {
        v48 = v36;
        v49 = as_f32(v40);
    } else {
        *(uint32_u *)&local_514[20] = v40;
        v50 = v36 & 0xfffffffe;
        *(uint32_u *)&local_514[16] = v50;
        if (v50 != 2) {
            if (v36 == 1) {
                local_328 = u128(0x3f800000, 0x0);
                v51 = *(uint128_t *)((void *)a1 + 16);
                local_338 = *(uint128_t *)a1;
                local_3e8 = v51;
                sub_1410ccec0(local_2b8, &local_338, &local_3e8, &local_328);
                v52 = a1->f0x18_f32;
                v53 = 0.0f;
                v54 = f32_max_x86(0.0f, as_f32(as_u32(v52) ^ 0x80000000));
                v55 = f32_max_x86(0.0f, v52);
                goto L_b37;
            }
            v56 = (void *)a1 + 16;
            local_348 = *(uint128_t *)v56;
            v57 = *(uint128_t *)v38;
            local_358 = *(uint128_t *)a1;
            local_3d8 = v57;
            sub_1454f4db0(local_2b8, &local_358, &local_3d8, &local_348);
            v58 = *(uint128_t *)v56;
            v53 = 0.0f;
        } else {
            v59 = *(uint128_t *)((void *)a1 + 80);
            v60 = *(ptr_u *)&local_514[52];
            if (v60 != NULL) {
                sub_144e40a00(v60, local_2b8);
                v61 = *(uint128_t *)local_2b8;
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) {
                    v64 = (void *)v4 + 80;
                    local_308 = *(uint128_t *)v64;
                    v65 = *(uint128_t *)v38;
                    local_318 = *(uint128_t *)a1;
                    local_3f8 = v65;
                    sub_1454f4db0(local_2b8, &local_318, &local_3f8, &local_308);
                    v66 = *(uint128_t *)v64;
                    goto L_b33;
                }
            }
            v67 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v59);
            local_2e8 = v66;
            v71 = *(uint128_t *)v38;
            local_2f8 = *(uint128_t *)a1;
            local_408 = v71;
            sub_1454f4db0(local_2b8, &local_2f8, &local_408, &local_2e8);
        L_b33:
            v58 = *(uint128_t *)((void *)a1 + 16);
            v72 = v_shuffle32x4(v_fmul32x4(v58, v66), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v47 = (struct s_140cf9e00_42 *)local_520;
            v53 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) & 0x7fffffff);
        }
        v74 = as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2));
        v55 = f32_max_x86(0.0f, v74);
        v54 = f32_max_x86(0.0f, as_f32(as_u32(v74) ^ 0x80000000));
        if (v36 <= 3 && v36 != 1) {
            *(uint128_t *)&local_2b8[48] = v_fmuladd32x4(v58, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), *(uint128_u *)a1);
        }
    L_b37:
        v75 = v47->f0x4_32;
        v76 = *(uint32_u *)(sub_144fd0f30(v75) + 48);
        v77 = *(uint32_u *)(sub_144fd0f30(v75) + 44);
        v78 = sub_144e8f130(v11, v77, v76);
        *(uint32_u *)local_4d8 = 0;
        if ((v33 >> 50) & 1) {
            v79 = *(ptr_u *)&g_14a9b33c0;
            v80 = v79->f0x10_64 & v33;
            if (v80 >= v79->f0x18_32) {
                v80 = 0;
            }
            v81 = *(uint32_u *)(v79->f0x20_64 + v79->f0x1c_32 * v80 + 64) != 53;
        } else {
            v81 = 0;
        }
        v82 = (void *)a1 + 80;
        v83 = (v34 & 8) >> 3;
        v84 = (v34 & 0x10) >> 4;
        v85 = (struct s_143388240_2 *)sub_144fd0f30(v75);
        v86 = local_528;
        sub_143388240(local_514, v4, v85, v86, v83, v84, *(uint32_u *)&local_514[24], v1, v81, local_4d8);
        if (*(uint32_u *)&local_514[16] != 2) {
            v87 = (struct s_140cf9e00_46 *)local_520;
            v88 = *(uint32_u *)local_4d8;
            v89 = a1->f0x84_32;
            v90 = *(uint32_u *)local_514;
            local_378 = *(uint128_t *)v82;
            v91 = (struct s_143388930_2 *)sub_144fd0f30(v87->f0x4_32);
            v48 = local_528;
            sub_143388930(v4, *(uint64_u *)&local_514[44], v91, v90, local_2b8, &local_378, v89, (uint32_t)v78, v34 & 1, local_528, local_498, v88, v55, v54);
            v35 = v35;
            v31 = *(ptr_u *)&local_514[4];
        } else {
            v92 = (v34 & 2) >> 1;
            if (v86 == 3) {
                v93 = 0x3f800000;
            } else {
                v93 = 0;
            }
            v94 = (struct s_140cf9e00_47 *)local_520;
            v95 = *(uint32_u *)local_4d8;
            v31 = *(ptr_u *)&local_514[4];
            v96 = *(uint32_u *)local_514;
            local_368 = *(uint128_t *)v82;
            v97 = (struct s_143388400_2 *)sub_144fd0f30(v94->f0x4_32);
            sub_143388400(v4, *(uint64_u *)&local_514[44], v97, v96, local_2b8, &local_368, (uint32_t)v78, v34 & 1, v92, local_498, v53, v95, v93);
            v35 = v35;
            v48 = v86;
        }
        v47 = (struct s_140cf9e00_42 *)local_520;
        v33 = *(uint64_u *)&local_514[28];
        v49 = *(float_u *)&local_514[20];
    }
    v98 = *(ptr_u *)&local_514[36];
    if (((v48 != 0) | (((uint8_t)v35 & 0x28) != 0) | (v47 == NULL)) == 0) {
        v99 = (struct s_140cf9e00_49 *)sub_140c69490(v47->f0x8_32);
        if (v99 != NULL) {
            if (((uint8_t)v35 & 1) == 0) {
                v100 = v99->f0x4_32;
                if (v100 != 0) {
                    sub_141564c90(v4, v100, 0.0, 1.0f, 0, 0, 0);
                }
                v101 = v99->f0xc_32;
            } else {
                v102 = v99->f0x0_32;
                if (v102 != 0) {
                    sub_141564c90(v4, v102, 0.0, 1.0f, 0, 0, 0);
                }
                v101 = v99->f0x8_32;
            }
            if ((uint32_t)v101 != 0) {
                sub_141564c90(v4, v101, 0.0, 1.0f, 0, 0, 0);
            }
        }
    }
    v103 = (void *)a1 + 16;
    local_388 = *(uint128_t *)v103;
    v104 = *(uint128_t *)v38;
    local_398 = *(uint128_t *)a1;
    local_418 = v104;
    sub_1454f4db0(local_4d8, &local_398, &local_418, &local_388);
    if (((uint8_t)v35 & 4) == 0 && v98->f0x40_8 == 1 && local_524 != 0) {
        v105 = *(ptr_u *)&g_14a9b33c0;
        v106 = v105->f0x10_64 & v33;
        if (v106 >= v105->f0x18_32) {
            v106 = 0;
        }
        if (!((v33 >> 32) & 1)) {
            if ((*(uint32_u *)(v105->f0x20_64 + v106 * v105->f0x1c_32 + 136) & 8) == 0) {
                v107 = *(uint128_t *)v103;
                if (((uint8_t)v35 & 0x20) != 0) {
                    v108 = v48;
                } else {
                    v108 = v31->f0x48_8;
                }
                v109 = v_fmuladd32x4(v107, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), *(uint128_u *)a1);
                v110 = *(uint128_t *)&local_4d8[32];
                if (v48 != 3) {
                    v111 = *(uint128_t *)local_4d8;
                    if (v48 == v108 || v48 == 4 || v48 == 2) {
                        v112 = *(uint128_t *)v38;
                        v113 = v_shuffle32x4(v_fmul32x4(v112, v107), 0, 0, 1, 2, 7);
                        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                        v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
                        if (0.707f > f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115) && (v116 = v_shuffle32x4(v_fmul32x4(v112, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7), v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v118) ^ 0x80000000), v118) > 0.707f)) {
                            v119 = a1->f0x88_32;
                            v120 = a1->f0x90_32;
                            local_3a8 = v111;
                            local_3b8 = v110;
                            local_3c8 = v109;
                            sub_1439d1bc0(v31, local_524, a1->f0x7c_32, v49 * v44, v45 * v41, a1->f0x8c_32, local_498, v33, &local_3c8, &local_3b8, &local_3a8, (uint8_t)v35 & 1, v119, v120);
                        }
                    }
                } else {
                    v121 = *(uint128_t *)&local_4d8[16];
                    sub_140b6df90(local_1a8);
                    v122 = *(v256_u *)local_498;
                    v123 = *(v256_u *)&local_498[64];
                    v124 = *(v256_u *)&local_498[82];
                    *(uint64_u *)&local_2b8[184] = (((uint8_t)v35 & 2) != 0 ? (uint64_t)((uint32_t)(uint8_t)~(uint8_t)v35 & 1) : (uint64_t)((uint32_t)(uint8_t)v35 & 1) ^ 3) | (uint64_t)&g_14a9b4000;
                    *(uint64_u *)&local_2b8[192] = 0x1ffff00000002;
                    *(uint32_u *)&local_2b8[200] = 0x1ffff;
                    *(uint64_u *)&local_2b8[208] = 0xffffffff00000000;
                    v125 = local_524;
                    *(uint128_t *)local_2b8 = v109;
                    *(uint128_t *)&local_2b8[96] = v110;
                    *(uint128_t *)&local_2b8[64] = v121;
                    *(uint128_t *)&local_2b8[80] = 0;
                    *(uint32_u *)&local_2b8[216] = v125;
                    *(uint64_u *)&local_2b8[232] = v31->f0x2c_64;
                    *(uint64_u *)&local_2b8[240] = 0x3f80000000000000;
                    v126 = *(v256_u *)&local_498[32];
                    *(float_u *)&local_2b8[248] = v49 * v44;
                    *(uint32_u *)&local_2b8[252] = a1->f0x8c_32;
                    *(uint64_u *)&local_1a8[160] = 0;
                    *(uint64_u *)&local_2b8[256] = v33;
                    *(v256_u *)&local_1a8[82] = v124;
                    *(v256_u *)&local_1a8[64] = v123;
                    *(v256_u *)local_1a8 = v122;
                    *(v256_u *)&local_1a8[32] = v126;
                    v127 = *(uint16_u *)&local_498[114];
                    if (v127 <= 8963) {
                        v128 = ((uint64_t)v127 << 1) + (uint64_t)g_149e4a210;
                        v129 = atomic_add16(v128, 1);
                    }
                    v130 = (struct s_1400b2470_0 *)((struct class_1463dde30 * (*)(FD_ANYARGS))sub_144fab510)(2);
                    v131 = *(uint16_u *)&local_1a8[114];
                    if (v131 > 8963) {
                        v132 = v127;
                    } else {
                        v133 = ((uint64_t)v131 << 1) + (uint64_t)g_149e4a210;
                        v134 = atomic_add16(v133, 0xffff);
                        if (v134 != 1) {
                            v132 = v127;
                        } else {
                            sub_1400b2470(v130, v131);
                            v132 = *(uint16_u *)&local_498[114];
                        }
                    }
                    v135 = *(uint32_u *)&local_498[116];
                    *(uint16_u *)&local_1a8[114] = v132;
                    *(uint32_u *)&local_1a8[116] = v135;
                    *(uint128_u *)&local_1a8[132] = 0;
                    *(uint8_t *)&local_1a8[176] = *(uint8_t *)&local_1a8[176] & 0xc5;
                    sub_14105fdb0(local_2b8);
                    v136 = (struct s_1400b2470_0 *)sub_144fab510();
                    v137 = *(uint16_u *)&local_1a8[114];
                    if (v137 <= 8963) {
                        v138 = ((uint64_t)v137 << 1) + (uint64_t)g_149e4a210;
                        v139 = atomic_add16(v138, 0xffff);
                        if (v139 == 1) {
                            sub_1400b2470(v136, v137);
                        }
                    }
                }
            }
        }
    }
    v140 = (struct s_1400b2470_0 *)sub_144fab510();
    v141 = *(uint16_u *)&local_498[114];
    if (v141 > 8963) {
        return;
    }
    v142 = ((uint64_t)v141 << 1) + (uint64_t)g_149e4a210;
    v143 = atomic_add16(v142, 0xffff);
    if (v143 != 1) {
        return;
    }
    sub_1400b2470(v140, v141);
    return;
}
