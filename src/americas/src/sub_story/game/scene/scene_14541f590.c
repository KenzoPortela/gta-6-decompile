#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14541f590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141dadc00.h"
#include "americas/src/sub_story/game/stats/stats_1427e1f30.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8380.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73b10.h"

void sub_14541f590(void *a1, int32_t a2, struct s_140934490_0 *a3)
{
    struct s_14541f590_32 *v1;
    struct s_14541f590_33 *v2, *v3, *v10;
    uint128_t v4, v5, v24, v25, v28, v29, v32, v33, v36, v37, v43, v53, v54, v56, v89, v90, v91, v92,
        v115, v117;
    uint32_t v6, v9, v11, v13, v14, v16, v22, v26, v30, v34, v42, v49, v58, v60, v71, v78, v80, v87, v104,
        v108, v110, v121, v127, v130;
    float v7, v23, v27, v31, v35, v61, v62, v81, v82, v93, v94, v96, v97, v98, v99, v101, v102, v131,
        v132;
    bool v8, v55, v95, v100, v103;
    uint64_t v12, v15, v17, v18, v20, v21, v39, v40, v46, v47, v51, v52, v57, v59, v63, v64, v66, v67,
        v75, v76, v83, v84, v122, v123, v124, v125, v126, v128, v129, v133, v134;
    v256_t v19;
    uint8_t v38;
    struct s_144da31b0_0 *v41;
    int32_t v44, v65, v70;
    struct s_140934a30_0 *v45;
    void *v48, *v69, *v72, *v73, *v77, *v79, *v88, *v106, *v111, *v112, *v113, *v114, *v116, *v118, *v119,
        *v120;
    struct s_14541f590_34 *v50;
    struct s_14541f590_41 *v68;
    struct s_1404a78e0_0 *v74;
    struct s_1404a78e0_0 *v85;
    struct s_14541f590_35 *v86;
    struct s_14541f590_38 *v105;
    struct s_14541f590_39 *v107;
    struct s_14541f590_40 *v109;
    uint8_t local_7f8[80];
    uint8_t local_7a8[32];
    uint8_t local_788[20];
    uint32_t local_774;
    uint32_t local_770;
    uint32_t local_76c;
    uint32_t local_768;
    uint32_t local_764;
    uint32_t local_760;
    uint8_t local_75c[12];
    uint8_t local_750[16];
    uint64_t local_740;
    uint32_t local_734;
    uint8_t local_730[24];
    uint32_t local_714;
    uint32_t local_710;
    uint32_t local_70c;
    uint128_t local_708;
    uint8_t local_6f8[41];
    uint8_t local_6c8[41];
    uint8_t local_698[41];
    uint8_t local_668[41];
    uint8_t local_630[420];
    uint8_t local_488[72];
    uint8_t local_440[712];
    uint8_t local_10e[38];

    *(ptr_u *)&local_7f8[56] = a1;
    local_70c = 0;
    local_734 = 0;
    sub_144fc44c0(&local_70c, &local_734, 2);
    if (__builtin_expect(!!((int32_t)local_70c > a2 || (int32_t)local_734 <= a2), 0)) {
        return;
    }
    v1 = *(ptr_u *)&local_7f8[56];
    *(v256_u *)&local_6f8[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_6f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_6c8[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_698[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_698 = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_668 = v256(0, 0, 0, 0);
    v2 = (void *)v1 + 3864;
    v3 = (void *)v1 + 2064;
    v4 = sub_140934490(a3);
    v5 = sub_1409344c0(a3);
    v6 = v1->f0x25ec_8;
    v7 = *(float_u *)&g_14aa31c38;
    v9 = *(uint32_u *)&g_14abbef40;
    v8 = a2 == 0;
    v10 = v8 ? v3 : v2;
    v11 = *(uint32_u *)(v8 ? (uint64_t)&g_14ab46190 : (uint64_t)&g_14ab46194);
    *(uint32_u *)&local_7a8[24] = v8 ? v6 : 1 - v6;
    local_76c = 1;
    *(uint32_u *)&local_7f8[76] = v9;
    v12 = sub_1450c5b80(0, 0);
    *(uint32_u *)local_75c = 0;
    local_760 = 0;
    local_764 = 0;
    local_768 = 0;
    *(uint8_t *)&local_7f8[55] = v12;
    *(uint32_u *)&local_788[16] = v11;
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        v13 = v11;
        v14 = a2;
    } else {
        *(ptr_u *)&local_788[8] = v10;
        *(uint32_u *)&local_7f8[64] = a2;
        *(ptr_u *)&local_75c[4] = a3;
        v15 = 0;
        do {
            if (*(uint8_t *)(g_149e70e68 + v15) != 1) goto continue_b14;
            v16 = *(uint32_u *)(g_149e70e5c + v15);
            if (v16 > 6) goto continue_b14;
            switch ((uint64_t)v16) {
            case 0:
                v17 = (uint64_t)local_6f8;
                v18 = (uint64_t)local_75c;
                break;
            case 1: case 3: case 5:
                goto continue_b14;
            case 2:
                v17 = (uint64_t)local_6c8;
                v18 = (uint64_t)&local_760;
                break;
            case 4:
                v17 = (uint64_t)local_698;
                v18 = (uint64_t)&local_764;
                break;
            case 6:
                v17 = (uint64_t)local_668;
                v18 = (uint64_t)&local_768;
                break;
            default:
                __unreachable();
            }
            if (*(uint8_t *)(v17 + 40) == 0) {
                v19 = *(v256_u *)(g_149e70e40 + v15);
                *(v256_u *)(v17 + 16) = *(v256_u *)(g_149e70e50 + v15);
                *(v256_u *)v17 = v19;
            } else {
                v20 = *(uint64_u *)(g_149e70e60 + v15);
                *(uint128_t *)v17 = v_fadd32x4(*(uint128_t *)v17, *(uint128_u *)(g_149e70e40 + v15));
                v21 = v17 + 16;
                *(float_u *)v21 = *(float_u *)v21 + *(float_u *)(g_149e70e50 + v15);
                if ((uint8_t)sub_1454207f0(v20) != 0) {
                    *(uint64_u *)(v17 + 32) = v20;
                }
            }
            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
        continue_b14:
            v15 = v15 + 48;
        } while (v15 != 768);
        v22 = *(uint32_u *)local_75c;
        if (v22 >= 2) {
            v23 = (float)(int64_t)(uint64_t)v22;
            v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
            v25 = rcpps(v24);
            *(uint128_t *)local_6f8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), *(uint128_u *)local_6f8);
            *(float_u *)&local_6f8[16] = *(float_u *)&local_6f8[16] / v23;
        }
        v26 = local_760;
        v14 = *(uint32_u *)&local_7f8[64];
        v13 = *(uint32_u *)&local_788[16];
        a3 = *(ptr_u *)&local_75c[4];
        v10 = *(ptr_u *)&local_788[8];
        if (v26 >= 2) {
            v27 = (float)(int64_t)(uint64_t)v26;
            v28 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
            v29 = rcpps(v28);
            *(uint128_t *)local_6c8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), *(uint128_u *)local_6c8);
            *(float_u *)&local_6c8[16] = *(float_u *)&local_6c8[16] / v27;
        }
        v30 = local_764;
        if (v30 >= 2) {
            v31 = (float)(int64_t)(uint64_t)v30;
            v32 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
            v33 = rcpps(v32);
            *(uint128_t *)local_698 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), *(uint128_u *)local_698);
            *(float_u *)&local_698[16] = *(float_u *)&local_698[16] / v31;
        }
        v34 = local_768;
        if (v34 >= 2) {
            v35 = (float)(int64_t)(uint64_t)v34;
            v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
            v37 = rcpps(v36);
            *(uint128_t *)local_668 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), *(uint128_u *)local_668);
            *(float_u *)&local_668[16] = *(float_u *)&local_668[16] / v35;
        }
    }
    v38 = *(uint8_t *)&g_14aa4bbd8;
    v39 = (int64_t)*(int32_u *)&local_7a8[24] * 1280;
    v40 = *(uint64_u *)&local_7f8[56] + v39;
    v41 = (struct s_144da31b0_0 *)(v40 + 5664);
    if (*(uint32_u *)(v40 + 5980) == v13 && (v38 == 0 || *(uint64_u *)(v40 + 5672) == (uint64_t)a3)) {
        v42 = 0;
    } else if (sub_144da31b0(v41) == 0) {
        v42 = 0;
    } else {
        sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 0);
        v42 = 1;
    }
    if (*(uint32_u *)(v40 + 6300) != v13 || (v38 != 0 && *(uint64_u *)(v40 + 5992) != (uint64_t)a3)) {
        if (sub_144da31b0(v40 + 5984) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 1);
            v42 = v42 + 1;
        }
    }
    if (*(uint32_u *)(v40 + 6620) != v13 || (v38 != 0 && *(uint64_u *)(v40 + 6312) != (uint64_t)a3)) {
        if (sub_144da31b0(v40 + 6304) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 2);
            v42 = v42 + 1;
        }
    }
    if (*(uint32_u *)(v40 + 6940) != v13 || (v38 != 0 && *(uint64_u *)(v40 + 6632) != (uint64_t)a3)) {
        if (sub_144da31b0(v40 + 6624) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 3);
            v42 = v42 + 1;
        }
    }
    if (*(uint8_t *)&g_14aa4bbd8 == 0) {
        a3 = (struct s_140934490_0 *)sub_145420820(*(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)v13 * 56));
    }
    *(uint64_u *)local_630 = 0;
    *(uint32_u *)&local_630[88] = 0;
    *(uint32_u *)&local_630[96] = 0;
    *(uint64_u *)&local_630[104] = 0;
    *(uint32_u *)&local_630[192] = 0;
    *(uint32_u *)&local_630[200] = 0;
    *(uint64_u *)&local_630[208] = 0;
    *(uint32_u *)&local_630[296] = 0;
    *(uint32_u *)&local_630[304] = 0;
    *(uint64_u *)&local_630[312] = 0;
    *(uint32_u *)&local_630[400] = 0;
    *(uint32_u *)&local_630[408] = 0;
    *(uint32_u *)&local_630[416] = 0;
    if (a3 == NULL) {
        return;
    }
    v43 = sub_140934440();
    if (v10->f0x700_32 == 0 || *(uint8_t *)&g_14aa4bbd8 != 0) {
        sub_14485b7d0(*(uint64_u *)&local_7f8[56], local_630, a3, *(uint32_u *)&local_7a8[24]);
    } else {
        *(uint32_u *)local_488 = 0;
        *(uint32_u *)local_730 = 4;
        if (v42 != 0) {
            local_76c = v42;
        }
        sub_145420e20(*(uint64_u *)&local_7f8[56], v10, local_488, local_730, &local_76c, *(uint32_u *)&local_7a8[24]);
        sub_145420bc0(local_630, v10, a3, *(uint32_u *)local_488, *(uint32_u *)local_730, v13);
    }
    v44 = *(uint32_u *)&local_630[416];
    if (__builtin_expect(!!(v44 != 0), 1)) {
        a3 = *(ptr_u *)(local_630 + (int64_t)v44 * 104 - 104);
    }
    v45 = *(ptr_u *)&local_7f8[56];
    sub_140934e00(v45, v14, a3, v43);
    *(uint64_u *)local_730 = 0xffffffff00000000;
    *(uint64_u *)&local_730[8] = 0xffffffff;
    sub_140934a30(v45, local_730, __noarg, __noarg);
    *(uint64_u *)&local_750[8] = v44;
    *(uint64_u *)&local_788[8] = v44;
    *(ptr_u *)&local_7a8[24] = (void *)v45 + 1456;
    *(ptr_u *)&local_7f8[64] = v41;
    *(ptr_u *)&local_730[16] = (void *)v45 + v39 + 5872;
    *(uint32_u *)&local_75c[4] = *(uint32_u *)&local_630[416];
    v46 = 0;
    do {
        v47 = (v46 << 6) + (v46 << 8);
        v48 = (void *)v41 + v47;
        if (v14 != 0) {
            if (__builtin_expect(!!(v14 != 1), 0)) {
                sub_140934540(v48);
                goto continue_b94;
            }
            if (__builtin_expect(!!(!(as_f32((uint32_t)v43) > 0.25f * (float)(int32_t)(int8_t)v46)), 1)) {
                sub_140934540(v48);
                goto continue_b94;
            }
        } else if (!(0.25f * (float)(int32_t)(int8_t)v46 >= as_f32((uint32_t)v43))) {
            sub_140934540(v48);
            goto continue_b94;
        }
        *(uint64_u *)local_750 = 0xffffffffffffffff;
        local_740 = 0xffffffffffffffff;
        if (__builtin_expect(!!(sub_144da31b0(v48) == 0), 0)) {
            v49 = *(uint64_u *)&local_788[8];
            if (__builtin_expect(!!(v49 == 0), 0)) {
                v50 = NULL;
            } else {
                v51 = (uint64_t)local_7f8 + (int64_t)(int32_t)(v49 - 1) * 104 + 456;
                v50 = *(ptr_u *)v51;
            }
        } else {
            v52 = (uint64_t)v48 + 8;
            v50 = *(ptr_u *)v52;
        }
        if (__builtin_expect(!!(*(uint8_t *)&local_7f8[55] != 0), 0)) {
            v53 = sub_1450c5a40((uint32_t)v46, 1.0f, 1.0f, 0);
        } else {
            v53 = sub_140934620(local_7f8 + v46 * 48 + 256, (uint32_t)v46);
        }
        v54 = sub_140934450((uint32_t)v46);
        v55 = v50 == NULL;
        if (v55) {
            v56 = 0;
            v41 = *(ptr_u *)&local_7f8[64];
        } else {
            sub_1409344f0(local_488, (uint32_t)v46);
            v56 = *(uint128_t *)local_488;
            sub_145420930(local_730, v50, local_750, &local_740);
            v57 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(local_750, local_488);
            if (__builtin_expect(!!(*(uint32_u *)local_488 - 1 > 0xfffffffc), 0)) {
                v41 = *(ptr_u *)&local_7f8[64];
            } else {
                *(uint64_u *)local_488 = v57 | 0xffffffff00000000;
                sub_145213ee0(local_488, local_7a8);
                v58 = *(uint32_u *)local_7a8;
                sub_145213ee0(local_750, local_788);
                if (__builtin_expect(!!(v58 == *(uint32_u *)local_788), 1)) {
                    v41 = *(ptr_u *)&local_7f8[64];
                } else if (sub_144da31b0(v48) == 0) {
                    v41 = *(ptr_u *)&local_7f8[64];
                    if (__builtin_expect(!!(*(uint32_u *)&local_788[8] == 0), 0)) {
                        *(uint64_u *)&local_788[8] = 0;
                    } else {
                        sub_1452b3070(local_488);
                        v59 = *(uint64_u *)local_750;
                        sub_140f29110(&g_14aa46bb0, v59, v48, local_488);
                        if (__builtin_expect(!!(sub_144da31b0(v48) != 0), 1)) {
                            *(uint64_u *)(v48 + 16) = v59;
                            v60 = *(uint32_u *)&local_7f8[76];
                            *(uint64_u *)(v48 + 24) = local_740;
                            *(uint32_u *)(v48 + 308) = v60;
                            v61 = (float)(int64_t)(uint64_t)v50->f0x6c_32;
                            v62 = (float)(int64_t)(uint64_t)v50->f0x68_32;
                            v63 = *(uint64_u *)&g_14ab7ef38;
                            v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v64;
                            *(uint32_u *)(v48 + 312) = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v64 & 0x7fffff), (v61 - v62) * 1.1920929e-7f, v62)) + v60;
                            v65 = (uint32_t)*(uint64_u *)&local_750[8] - 1;
                            *(uint64_u *)&local_750[8] = (uint32_t)v65;
                            v66 = (uint64_t)local_7f8 + (int64_t)v65 * 104;
                            v67 = v66 + 464;
                            v68 = *(ptr_u *)(v66 + 456);
                            v69 = v48 + 8;
                            *(ptr_u *)v69 = v68;
                            v70 = *(uint32_u *)(v66 + 544);
                            *(uint32_u *)(v48 + 288) = v70;
                            if (v70 != 0) {
                                memcpy(v47 + *(uint64_u *)&local_730[16], v67, (int64_t)v70 << 3);
                            }
                            v71 = *(uint32_u *)&local_788[16];
                            *(uint32_u *)(v48 + 296) = *(uint32_u *)(v66 + 552);
                            *(uint32_u *)(v48 + 316) = v71;
                            if (v68 != NULL) {
                                v72 = v48 + 32;
                                sub_144dd3330(v68->f0xc_32, &local_710);
                                sub_144f86e10(v72, local_710);
                                v73 = v48 + 88;
                                sub_144dd3330(*(uint32_u *)(*(uint64_u *)v69 + 16), &local_714);
                                sub_144f86e10(v73, local_714);
                                sub_1453758b0(v48 + 160, *(uint32_u *)(*(uint64_u *)v69 + 24), 0);
                                sub_1453758b0(v48 + 144, *(uint32_u *)(*(uint64_u *)v69 + 20), 0);
                                sub_1453758b0(v48 + 176, *(uint32_u *)(*(uint64_u *)v69 + 96), 0);
                                sub_1453758b0(v48 + 192, 0.1f, 1);
                            }
                            v74 = (struct s_1404a78e0_0 *)sub_144da31b0(v48);
                            sub_1404a78e0(v74, 0, 0, 0);
                            v75 = *(uint64_u *)&local_750[8];
                            *(uint32_u *)&local_75c[4] = v75;
                            *(uint64_u *)&local_788[8] = v75;
                        }
                        sub_144de1380(local_10e);
                    }
                } else {
                    v76 = *(uint64_u *)local_750;
                    v77 = v48 + 16;
                    *(uint64_u *)local_488 = v76;
                    sub_145213ee0(local_488, local_7a8);
                    v78 = *(uint32_u *)local_7a8;
                    sub_145213ee0(v77, local_788);
                    if (__builtin_expect(!!(v78 != *(uint32_u *)local_788), 0)) {
                        v79 = v48 + 308;
                        if (*(uint32_u *)&local_7f8[76] - *(uint32_u *)v79 >= 5001) {
                            sub_1409519a0(sub_144da31b0(v48), 1, 0x7585d45d);
                            sub_1452b3070(local_488);
                            sub_140f29110(&g_14aa46bb0, v76, v48, local_488);
                            if (sub_144da31b0(v48) != 0) {
                                *(uint64_u *)v77 = v76;
                                v80 = *(uint32_u *)&local_7f8[76];
                                *(uint64_u *)(v48 + 24) = local_740;
                                *(uint32_u *)v79 = v80;
                                v81 = (float)(int64_t)(uint64_t)v50->f0x6c_32;
                                v82 = (float)(int64_t)(uint64_t)v50->f0x68_32;
                                v83 = *(uint64_u *)&g_14ab7ef38;
                                v84 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v84;
                                *(uint32_u *)(v48 + 312) = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v84 & 0x7fffff), (v81 - v82) * 1.1920929e-7f, v82)) + v80;
                                v85 = (struct s_1404a78e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v48, (uint8_t)v80);
                                sub_1404a78e0(v85, 0, 0, 0);
                            }
                            sub_144de1380(local_10e);
                        }
                        v41 = *(ptr_u *)&local_7f8[64];
                    } else {
                        v41 = *(ptr_u *)&local_7f8[64];
                    }
                }
            }
        }
        v86 = (struct s_14541f590_35 *)sub_144da31b0(v48);
        if (__builtin_expect(!!(v86 != NULL), 1)) {
            v87 = *(uint32_u *)&g_14ab73a8c;
            v88 = *(ptr_u *)&g_14ab73aa0;
            sub_145272b00(v86->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v86->f0x7e_8 * 0x8ad0 + 0x8ac0), local_7a8);
            v89 = *(uint128_t *)local_7a8;
            v90 = v_fsub32x4(v89, v56);
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))))) {
                *(uint128_t *)local_7a8 = v56;
            } else {
                v93 = f32_max_x86(50.0f, *(float_u *)(*(uint64_u *)&local_7f8[56] + 9704));
                if (as_f32((uint32_t)v56) > as_f32((uint32_t)v89)) {
                    v94 = f32_fma(v93, v7, as_f32((uint32_t)v89));
                    v95 = !(v94 > as_f32((uint32_t)v56));
                } else {
                    if (!(as_f32((uint32_t)v89) > as_f32((uint32_t)v56))) goto L_14541fef1;
                    v94 = f32_fma(-v93, v7, as_f32((uint32_t)v89));
                    v95 = !(as_f32((uint32_t)v56) > v94);
                }
                *(float_u *)local_7a8 = v94;
                if (!v95) {
                    *(uint32_u *)local_7a8 = v56;
                }
            L_14541fef1:
                v96 = *(float_u *)&local_7a8[4];
                v97 = *(float_u *)&local_7a8[8];
                v98 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3));
                if (v98 > v96) {
                    v99 = f32_fma(v93, v7, v96);
                    v100 = !(v99 > v98);
                } else {
                    if (!(v96 > v98)) goto L_14541ff29;
                    v99 = f32_fma(-v93, v7, v96);
                    v100 = !(v98 > v99);
                }
                *(float_u *)&local_7a8[4] = v99;
                if (__builtin_expect(!!(!v100), 0)) {
                    *(float_u *)&local_7a8[4] = v98;
                }
            L_14541ff29:
                v101 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
                if (__builtin_expect(!!(v101 > v97), 0)) {
                    v102 = f32_fma(v7, v93, v97);
                    v103 = !(v102 > v101);
                } else {
                    if (!(v97 > v101)) goto L_14541ff85;
                    v102 = f32_fma(-v7, v93, v97);
                    v103 = !(v101 > v102);
                }
                *(float_u *)&local_7a8[8] = v102;
                if (__builtin_expect(!!(!v103), 0)) {
                    *(float_u *)&local_7a8[8] = v101;
                }
            }
        L_14541ff85:
            v104 = *(uint32_u *)(((int64_t)*(int32_u *)(*(uint64_u *)&local_7f8[56] + 2056) << 4) + *(uint64_u *)&local_7a8[24] + (v46 << 2));
            v105 = (struct s_14541f590_38 *)sub_144da31b0(v48);
            v106 = (void *)(v105->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v105->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_708 = *(uint128_t *)local_7a8;
            sub_145020110(v106, &local_708, 1);
            *(uint32_u *)(v48 + 304) = v46;
            local_770 = 0xc2c80000;
            local_774 = 0x46bb8000;
            sub_140934760(v48, v4, v5, &local_770, &local_774);
            v107 = (struct s_14541f590_39 *)sub_144da31b0(v48);
            v108 = local_770;
            sub_144e63040(v107->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v107->f0x7e_8 * 0x8ad0 + 0x8ac0), v108);
            v109 = (struct s_14541f590_40 *)sub_144da31b0(v48);
            v110 = f32_to_i64_trunc(as_f32(local_774));
            sub_145020b00(v109->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v109->f0x7e_8 * 0x8ad0 + 0x8ac0), v110);
            v111 = (void *)sub_144da31b0(v48);
            v112 = *(ptr_u *)v111;
            VTCALL(v112, 3)(v111, 0x405c5c4a, v112);
            v113 = (void *)sub_144da31b0(v48);
            v114 = *(ptr_u *)v113;
            VTCALL(v114, 3)(v113, 0x5bb4e58e, v114);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v48 + 192, v54,   &v115);
            v116 = (void *)sub_144da31b0(v48);
            VCALL(v116, 3)(v116, 0x7bc3b5eb);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v48 + 176, v53,   &v117);
            v118 = (void *)sub_144da31b0(v48);
            VCALL(v118, 3)(v118, 0xa40e2533);
            if (__builtin_expect(!!(!v55), 1)) {
                v119 = v48 + 24;
                sub_145213ee0(v119, local_488);
                if (*(uint32_u *)local_488 - 1 <= 0xfffffffc) {
                    v120 = v48 + 312;
                    if (*(uint32_u *)&local_7f8[76] >= *(uint32_u *)v120) {
                        if ((uint8_t)sub_1409345b0(*(uint64_u *)&local_7f8[56], (uint32_t)v46, v50->f0x64_32) != 0) {
                            *(uint32_u *)local_788 = 0;
                            *(uint16_u *)&local_788[4] = *(uint16_u *)&local_788[4] | 0x7ff;
                            *(uint8_t *)&local_788[6] = (*(uint8_t *)&local_788[6] & 0xe0) | 0xf;
                            sub_1452b3070(local_488);
                            *(uint128_t *)local_488 = *(uint128_t *)local_7a8;
                            *(uint32_u *)&local_440[260] = v108;
                            *(uint32_u *)&local_440[708] = v110;
                            v121 = *(uint32_u *)&local_488[68];
                            if (__builtin_expect(!!(v121 != 0), 0)) {
                                v122 = (uint64_t)v121 << 3;
                                v123 = (uint64_t)local_7f8 + v122 + 952;
                                v124 = (uint64_t)local_440;
                                v125 = v122;
                                for (;;) {
                                    if (*(uint32_u *)v124 == 0x405c5c4a) {
                                        v41 = *(ptr_u *)&local_7f8[64];
                                        *(uint32_u *)(v124 + 4) = v104;
                                        goto L_b104;
                                    }
                                    v124 = v124 + 8;
                                    v126 = v125 - 8;
                                    if (__builtin_expect(!!(v125 == 8), 1)) {
                                        v41 = *(ptr_u *)&local_7f8[64];
                                        break;
                                    }
                                    v125 = v126;
                                }
                            }
                            sub_14544b920(local_488, 0x405c5c4a, v104, 1);
                            v127 = *(uint32_u *)&local_488[68];
                            if (v127 != 0) {
                                v122 = (uint64_t)v127 << 3;
                                v123 = (uint64_t)local_440 + v122;
                            L_b104:
                                v128 = (uint64_t)local_440;
                                do {
                                    if (*(uint32_u *)v128 == 0xa40e2533) {
                                        *(uint32_u *)(v128 + 4) = v117;
                                        v129 = (uint64_t)local_440;
                                        goto L_b109;
                                    }
                                    v128 = v128 + 8;
                                } while (v128 != v123);
                            }
                            sub_14544b920(local_488, 0xa40e2533, v117, 1);
                            v130 = *(uint32_u *)&local_488[68];
                            if (v130 == 0) {
                                sub_14544b920(local_488, 0x7bc3b5eb, v115, 1);
                                goto L_b112;
                            }
                            v129 = (uint64_t)local_440;
                            v122 = (uint64_t)v130 << 3;
                        L_b109:
                            while (*(uint32_u *)v129 != 0x7bc3b5eb) {
                                if (v122 == 8) {
                                    sub_14544b920(local_488, 0x7bc3b5eb, v115, 1);
                                    goto L_b112;
                                }
                                v129 = v129 + 8;
                                v122 = v122 - 8;
                            }
                            *(uint32_u *)(v129 + 4) = v115;
                        L_b112:
                            sub_1404a75b0(&g_14a9ecd60, *(uint64_u *)v119, local_788, local_488);
                            if (sub_144da31b0(local_788) != 0) {
                                v131 = (float)(int64_t)(uint64_t)v50->f0x6c_32;
                                v132 = (float)(int64_t)(uint64_t)v50->f0x68_32;
                                v133 = *(uint64_u *)&g_14ab7ef38;
                                v134 = (uint64_t)(uint32_t)v133 * 0x5cdcfaa7 + (v133 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v134;
                                *(uint32_u *)v120 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v134 & 0x7fffff), (v131 - v132) * 1.1920929e-7f, v132)) + *(uint32_u *)&local_7f8[76];
                            }
                            sub_144de1380(local_10e);
                        }
                    }
                }
            }
        }
    continue_b94:
        v46 = v46 + 1;
    } while (v46 != 4);
    *(uint32_u *)&local_630[416] = *(uint32_u *)&local_75c[4];
    return;
}

uint64_t sub_1454207f0(uint16_t a1)
{
    struct s_1454207f0_32 *v1;
    int8_t v2;
    uint64_t v3;

    v1 = (struct s_1454207f0_32 *)sub_1450dd360(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8_8;
        if (v2 <= 23) {
            v3 = (uint32_t)0x8c41c0 >> (v2 & 0x1f);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void *sub_145420820(uint32_t a1)
{
    struct s_145420820_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5, v8;
    struct s_144dd3550_0 *v6;
    struct s_145420820_33 *v7;
    struct s_144dd3550_0 *v9;
    uint32_t local_40;
    uint32_t local_3c;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149e70080;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x4_8 == 0) {
        return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = (void *)v1 + (v2 << 3);
        if (*(uint32_u *)(v4 + 8) != a1) goto continue_b5;
        v5 = *(uint32_u *)(v4 + 12);
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v5, &local_40);
        v7 = (struct s_145420820_33 *)sub_144dd3550(v6, local_40, 68);
        if (v7 != NULL) {
            v8 = v7->f0x4_32;
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v8, &local_3c);
            v3 = (void *)sub_144dd3550(v9, local_3c, 67);
        }
    continue_b5:
        v1 = *(ptr_u *)&g_149e70080;
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_8);
    if (v3 != NULL) {
        return v3;
    }
    return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
}

void sub_145420930(struct s_145420930_0 *a1, struct s_145420930_1 *a2, struct s_145420930_2 *a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v8, v11, v12, v14, v15, v18, v19;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5, v9, v10, v13, v16, v17;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[20];
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;

    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff00000000;
    *(uint32_u *)&local_80[16] = 0;
    if (__builtin_expect(!!((uint32_t)sub_144e66270(a2->f0x50_32) == 0), 0)) {
        local_58 = *(uint128_t *)&g_149e70810;
        sub_1450864d0(&local_58, local_88);
        *(uint32_u *)&local_88[4] = 0xffffffff;
    } else {
        *(uint64_u *)local_88 = a2->f0x50_64;
    }
    if ((uint32_t)sub_144e66270(a1->f0x4_32) == 0) {
        a1->f0x4_64 = a2->f0x58_64;
    }
    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        if ((uint32_t)sub_144e66270(a1->f0x4_32) == 0) {
            v1 = 0xe4df46d5;
        } else {
            *(uint64_u *)local_88 = a1->f0x4_64;
            v1 = a1->f0xc_32;
        }
    } else {
        v1 = 0xe4df46d5;
    }
    if ((uint8_t)sub_1453c08a0(local_80, *(uint64_u *)local_88) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_80;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v3 != 0 && v2 != NULL), 1)) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < v1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v1) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v6);
                    goto L_b16;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    *(uint64_u *)local_90 = 0xffffffffffffffff;
L_b16:
    a3->f0x0_64 = *(uint64_u *)local_90;
    v8 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v8 != 0 && v2 != NULL), 1)) {
        v9 = 0;
        v10 = v8 - 1;
        do {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_1451fcd90(v2, v11);
            if (v12 < 0x463329c7) {
                v9 = v11 + 1;
            } else {
                if (v12 == 0x463329c7) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v11);
                    goto L_b26;
                }
                v10 = v11 - 1;
            }
        } while ((int32_t)v9 <= (int32_t)v10);
    }
    *(uint64_u *)local_90 = 0xffffffffffffffff;
L_b26:
    *(uint64_u *)a4 = *(uint64_u *)local_90;
    v13 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a3, local_90);
    if (*(uint32_u *)local_90 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_90 = v13 | 0xffffffff00000000;
        sub_145213ee0(local_90, &local_60);
        v14 = local_60;
        sub_145213ee0(a3, &local_68);
        if (v14 != local_68) {
            return;
        }
    }
    v15 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v15 != 0 && v2 != NULL), 1)) {
        v16 = 0;
        v17 = v15 - 1;
        do {
            v18 = (uint32_t)(v16 + v17) >> 1;
            v19 = (uint32_t)sub_1451fcd90(v2, v18);
            if (v19 < 0xe4df46d5) {
                v16 = v18 + 1;
            } else {
                if (v19 == 0xe4df46d5) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v18);
                    a3->f0x0_64 = *(uint64_u *)local_90;
                    return;
                }
                v17 = v18 - 1;
            }
        } while ((int32_t)v16 <= (int32_t)v17);
    }
    a3->f0x0_64 = *(uint64_u *)local_90;
    *(uint64_u *)local_90 = 0xffffffffffffffff;
    return;
}

void sub_145420bc0(struct s_145420bc0_0 *a1, struct s_145420bc0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v6, v16, v17, v19, v20, v21, v26, v27, v29;
    int32_t v3, v15;
    void *v5, *v8, *v9, *v10, *v11, *v23, *v30, *v32;
    int64_t v7;
    uint64_t v12, v18, v22, v24, v25, v28, v31;
    uint8_t v13, v14;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[84];

    v1 = a5;
    v2 = v1 - a4;
    if (v1 > a4) {
        v3 = a1->f0x1a0_32;
        do {
            if (__builtin_expect(!!(v3 != 4), 1)) {
                v4 = v3 + 1;
                a1->f0x1a0_32 = v4;
                v5 = (void *)a1 + (int64_t)v3 * 104;
                *(ptr_u *)v5 = a3;
                *(uint32_u *)(v5 + 88) = 0;
                *(uint32_u *)(v5 + 96) = 0;
                v3 = v4;
            }
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x700_32 < 1), 1)) {
        return;
    }
    v6 = a6;
    v7 = 0;
    do {
        v8 = (void *)a2 + v7 * 112;
        v9 = v8 + 104;
        v10 = v8 + 105;
        if (*(uint8_t *)v9 >= *(uint8_t *)v10) goto continue_b8;
        v11 = *(ptr_u *)&g_14ab45eb8;
        local_c0 = (uint64_t)a2;
        v12 = sub_141dadc00(*(uint32_u *)(v11 + (uint64_t)v6 * 56), v8);
        a2 = (struct s_145420bc0_1 *)local_c0;
        local_b8 = v12;
        if (v12 == 0) goto continue_b8;
        v13 = *(uint8_t *)v10;
        v14 = *(uint8_t *)v9;
        v15 = *(uint32_u *)(v8 + 80);
        *(uint32_u *)&local_a8[80] = v15;
        if (v15 != 0) {
            memcpy(local_a8, v8, (int64_t)v15 << 3);
        }
        if (__builtin_expect(!!(v13 != v14), 0)) {
            v16 = *(uint32_u *)(v8 + 88);
            v17 = *(uint32_u *)&local_a8[80];
            v18 = a1->f0x1a0_32;
            v19 = v13 - (uint32_t)v14;
            local_c4 = v17;
            if (v17 == 0) {
                do {
                    if ((uint32_t)v18 == 4) {
                        v20 = 4;
                    } else {
                        v21 = v18 + 1;
                        v22 = local_b8;
                        a1->f0x1a0_32 = v21;
                        v23 = (void *)a1 + (int64_t)(int32_t)v18 * 104;
                        *(uint64_u *)v23 = v22;
                        *(uint32_u *)(v23 + 88) = 0;
                        *(uint32_u *)(v23 + 96) = v16;
                        v20 = v21;
                    }
                    v18 = v20;
                    v19 = v19 - 1;
                } while (v19 != 0);
            } else {
                v24 = (int32_t)local_c4;
                local_b0 = (uint64_t)a1 + 8;
                v25 = v24 << 3;
                do {
                    if ((uint32_t)v18 == 4) {
                        v26 = 4;
                    } else {
                        v27 = v18 + 1;
                        v28 = local_b8;
                        v29 = local_c4;
                        v30 = (void *)local_b0;
                        v31 = (int64_t)(int32_t)v18 * 104;
                        a1->f0x1a0_32 = v27;
                        v32 = (void *)a1 + v31;
                        *(uint64_u *)v32 = v28;
                        *(uint32_u *)(v32 + 88) = v29;
                        memcpy(v30 + v31, local_a8, v25);
                        *(uint32_u *)(v32 + 96) = v16;
                        v26 = v27;
                    }
                    v18 = v26;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
        }
        a2 = (struct s_145420bc0_1 *)local_c0;
    continue_b8:
        v7 = v7 + 1;
    } while (v7 < (int32_t)a2->f0x700_32);
    return;
}

uint128_t sub_145420db0(void)
{
    int32_t v1, v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14aabbdec;
    v2 = v1 < 8 ? v1 : 8;
    if (v1 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = v4 + 1;
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + (float)(int32_t)(((uint32_t)*(uint16_u *)(g_14aabbb40 + (v4 << 2)) >> 4) & 3)), 0, 32);
            v4 = v5;
        } while ((uint32_t)v2 != v4);
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)), insert128(v3, as_u32(as_f32((uint32_t)v3) / (float)v2), 0, 32), v3);
}

void sub_145420e20(void *a1, struct s_145420e20_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    int32_t v2, v9, v14, v17;
    uint128_t v8, v11;
    uint32_t v10, v19, v20, v21, v22, v23, v24;
    struct s_145420e20_1 *v12;
    int64_t v13;
    uint8_t v15, v18;
    float v16;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = (void *)a5;
    v2 = a6;
    local_b8 = (uint64_t)a1;
    local_c0 = v2;
    v3 = a1 + (int64_t)v2 * 1280;
    v4 = v3 + 5664;
    if (sub_144da31b0(v4) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 5952) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v5 = v3 + 5984;
    local_90 = (uint64_t)v5;
    if (sub_144da31b0(v5) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6272) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v6 = v3 + 6304;
    local_a8 = (uint64_t)a4;
    local_98 = (uint64_t)v6;
    if (sub_144da31b0(v6) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6592) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v7 = v3 + 6624;
    if (sub_144da31b0(v7) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6912) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    local_a0 = (uint64_t)a3;
    v8 = sub_145421310(a2);
    v9 = a2->f0x700_32;
    if (v9 < 1) {
        v10 = 0;
    } else {
        local_b0 = (uint64_t)a2;
        v11 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v8)), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v8)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = a2;
        v13 = 0;
        v14 = v9;
        v10 = 0;
        do {
            if (sub_144da31b0(v4) == 0 || *(uint32_u *)(v3 + 5952) == 0) {
                v15 = 0;
            } else {
                v15 = (uint8_t)sub_14485bba0(v12, v3 + 5872);
            }
            if (__builtin_expect(!!(sub_144da31b0(v5) != 0 && *(uint32_u *)(v3 + 6272) != 0), 0)) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6192);
            }
            if (sub_144da31b0(v6) != 0 && *(uint32_u *)(v3 + 6592) != 0) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6512);
            }
            if (__builtin_expect(!!(sub_144da31b0(v7) != 0 && *(uint32_u *)(v3 + 6912) != 0), 0)) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6832);
            }
            v12->f0x68_8 = v15;
            v16 = as_f32((uint32_t)v11) * v12->f0x58_f32 * (float)(int64_t)(uint64_t)*(uint32_u *)v1;
            v17 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v16);
            if (v17 < 4) {
                v18 = v17;
            } else {
                v18 = 4;
            }
            v12->f0x69_8 = v18;
            if (v15 <= v18) goto continue_b26;
            if ((uint8_t)sub_14485bba0(v12, v3 + 5872) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 0);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6192) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 1);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6512) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 2);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6832) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 3);
                sub_14485bbf0(v12);
                v14 = a2->f0x700_32;
            } else {
                v14 = a2->f0x700_32;
            }
        continue_b26:
            v13 = v13 + 1;
            v10 = v10 + v18;
            v12 = (void *)v12 + 112;
        } while (v13 < v14);
    }
    v19 = *(uint32_u *)v1;
    v20 = v10 >= v19 ? v19 : v10;
    v21 = v20 != 0 ? v19 - v20 : 4;
    *(uint32_u *)a4 = v21;
    if (*(uint32_u *)a3 <= v21) {
        return;
    }
    if (*(uint32_u *)(v3 + 5952) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 0);
        v22 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v22;
        if (v22 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6272) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 1);
        v23 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v23;
        if (v23 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6592) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 2);
        v24 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v24;
        if (v24 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6912) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 3);
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
    }
    return;
}

float sub_145421310(struct s_145421310_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x700_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (uint64_t)v2 * 112;
            v1 = 0;
            v4 = 0;
            do {
                v1 = as_u32(as_f32(v1) + *(float_u *)((void *)a1 + v4 + 88));
                v4 = v4 + 112;
            } while (v3 != v4);
        }
    }
    return as_f32(v1);
}
