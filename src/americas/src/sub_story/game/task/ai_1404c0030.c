#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/task/ai_1404c21c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2310.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_14053f6d0.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/network/network_1419098d0.h"
#include "americas/src/sub_story/game/animation/animation_142b7bd30.h"
#include "americas/src/sub_story/game/animation/animation_142b7bd50.h"
#include "americas/src/sub_story/game/animation/animation_142b7bdc0.h"
#include "americas/src/sub_story/game/animation/animation_142b7c160.h"
#include "americas/src/sub_story/game/animation/animation_142b7c380.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/network/network_1452c8cb0.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404c0030(struct s_1404c0030_0 *a1, void *a2, struct s_1404c0030_2 *a3, struct s_1404c0030_3 *a4)
{
    uint64_t v1, v26, v43, v52, v53, v54, v55, v58, v63, v64, v69, v82, v83;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v67, v68, v73, v74, v75, v76, v77, v78, v79, v80, v81, v87, v88, v89, v90, v91, v92, v93,
        v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    struct s_1404c0030_36 *v44, *v46, *v49;
    uint32_t v45, v47, v48, v57, v66, v72, v84;
    uint8_t v50, v51, v59, v61, v95;
    void *v56, *v60, *v70, *v71, *v85, *v86;
    struct s_1404c0030_39 *v62;
    struct s_1404c0030_35 *v65, *v109;
    struct s_1404c0030_41 *v108;
    struct s_1404c0030_42 *v110;
    float v111, v112;
    struct s_1404c0030_40 *v133;
    uint8_t local_309;
    uint8_t local_308[8];
    uint64_t local_300;
    uint32_t local_2f4;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d2[10];
    uint8_t local_2c8[64];
    uint8_t local_288[128];
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[128];
    uint8_t local_128[64];

    v1 = sub_144e258f0(a3->f0x18_64);
    sub_1452f6e80(a1, local_128);
    v2 = *(uint128_t *)(v1 + 128);
    v3 = *(uint128_t *)local_128;
    v4 = *(uint128_t *)&local_128[16];
    v5 = *(uint128_t *)(v1 + 80);
    *(uint128_t *)&local_2c8[32] = v3;
    *(uint128_t *)&local_288[112] = v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v7, v9));
    v11 = v_shuffle32x4(0, *(uint128_u *)(v1 + 96), 4, 5, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = rcpps(v16);
    v18 = v_select32x4(v_fcmp_oeq32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17));
    v19 = v_fmul32x4(v18, v3);
    v20 = v_fmul32x4(v18, v4);
    v21 = (uint32_t)v19;
    v22 = (uint32_t)v20;
    v23 = *(uint128_t *)&local_128[32];
    v24 = v_fmul32x4(v18, v23);
    v25 = (uint32_t)v24;
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v27 = ((uint128_t)v26 << 64) | v26;
    v28 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v27, 0, 1, 2, 4);
    v29 = *(uint32_u *)&local_128[48];
    v30 = *(uint32_u *)&local_128[52];
    v31 = v_shuffle32x4(0, *(uint128_u *)(v1 + 112), 4, 5, 6, 3);
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5)));
    v33 = *(uint128_t *)&local_128[48];
    v34 = *(uint32_u *)&local_128[56];
    *(uint128_t *)local_208 = v32;
    v35 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28)));
    v36 = v_shuffle32x4(v35, v27, 0, 1, 2, 4);
    v37 = v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v38 = v_fround_rtz32x4(v_fmul32x4(v36, v9));
    v39 = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5))), v37, 0, 1, 2, 4);
    v40 = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v5))), v37, 0, 1, 2, 6);
    *(uint128_t *)&local_208[16] = v39;
    *(uint128_t *)&local_208[32] = v40;
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v42 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    *(uint128_t *)&local_208[48] = v42;
    sub_1404c0e20(local_288);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(a1, local_1a8, local_2d2, 0);
    v43 = sub_1404c0e60(a1->f0x8_64, a1->f0x18_64);
    v44 = (struct s_1404c0030_36 *)a1->f0x18_64;
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v45 = 0;
        } else {
            sub_1455db994();
            v45 = 0;
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v45 = v44->f0x100_32;
    }
    if (sub_1450468b0(a3->f0x20_64) != 0) {
        v46 = (struct s_1404c0030_36 *)a1->f0x18_64;
        if (v46 != NULL) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v46 + 192), *(uint128_u *)((void *)v46 + 208))) & 7) == 0) {
                v44 = *(ptr_u *)a2;
                v47 = v44->f0x1820_32;
                if (v47 != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v48 = v44->f0x1820_32;
                    } else {
                        v48 = v47;
                    }
                    if ((v48 & v45) == 0) {
                        return;
                    }
                }
            }
        }
    }
    v49 = *(ptr_u *)a2;
    v50 = v49->f0x15f0_8;
    v51 = v50;
    v52 = sub_1452c83d0(v50);
    local_300 = (uint64_t)a2;
    if ((uint8_t)v52 != 0) {
        if (__builtin_expect(!!(v49->f0x15e8_8 == 2), 1)) {
            v53 = sub_1404c0ed0(a1, local_288);
            v54 = v49->f0x38_64;
            *(uint64_u *)local_308 = v53;
            v55 = (uint8_t)v53 != 0 ? (uint64_t)local_288 : 0;
            v56 = (void *)v49 + 48;
            local_2e0 = (uint64_t)v49;
            sub_1404c1010(v49, local_2c8);
            v57 = (uint32_t)sub_1404c1240(local_2c8, v56, v54, a1, v55, local_1a8, v43, local_208);
            v49 = *(ptr_u *)local_300;
            v51 = v49->f0x15f0_8;
            v58 = (v43 & 0xffffffffffffff00) | 1;
            v59 = 1;
            goto L_b16;
        }
    }
    local_2e0 = 0;
    *(uint64_u *)local_308 = 0;
    v58 = 0;
    v57 = 0;
    v59 = 0;
L_b16:
    if ((uint8_t)sub_1452c83d0(v51) == 0) {
        v60 = (void *)local_300;
    } else {
        v61 = v49->f0x15ea_8;
        local_2e8 = v58;
        v62 = (struct s_1404c0030_39 *)((v61 & 8) == 0 ? 0 : (uint64_t)v49 + 5488);
        v63 = (v61 & 4) == 0 ? 0 : (uint64_t)v49 + 4960;
        v64 = (v61 & 2) == 0 ? 0 : (uint64_t)v49 + 4912;
        if ((v61 & 1) == 0) {
            v65 = (struct s_1404c0030_35 *)(uint64_t)(v64 != 0);
            if ((v63 | v64) == 0) {
                if (v62 == NULL) {
                    v60 = (void *)local_300;
                    goto L_b27;
                }
                v60 = (void *)local_300;
                if (!(v62->f0x40_f32 > 0.0f)) goto L_b27;
                v66 = 0;
                v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                goto L_b64;
            }
            v69 = 0;
            v70 = NULL;
        } else {
            v65 = (struct s_1404c0030_35 *)(uint64_t)(v64 != 0);
            v69 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v70 = (void *)v49 + 4880;
        }
        if (__builtin_expect(!!(v63 != 0), 1)) {
            if ((uint8_t)v57 != 0) {
                v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v66 = 0;
            } else {
                v71 = (void *)(v63 + 20);
                v72 = *(uint32_u *)v71;
                local_309 = (uint8_t)(uint64_t)v65;
                *(uint64_u *)&local_2d2[2] = v69;
                local_2f4 = v57;
                local_2f0 = (uint64_t)a4;
                if (v72 == 0) {
                    v66 = 0;
                    v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    v73 = *(uint128_t *)&local_2c8[32];
                    v74 = *(uint128_t *)&local_288[112];
                    *(ptr_u *)&local_2c8[56] = v62;
                    v75 = v_shuffle32x4(v73, v23, 0, 4, 1, 5);
                    v76 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_288[96] = v_shuffle32x4(v_shuffle32x4(v73, v23, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    *(uint128_t *)&local_288[64] = v_shuffle32x4(v75, v76, 2, 6, 3, 7);
                    *(uint128_t *)&local_288[80] = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
                    v77 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v78 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v79 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v80 = v_shuffle32x4(v79, v78, 0, 4, 1, 5);
                    v81 = v_zext32to64x2((uint64_t)v77);
                    v66 = 0;
                    v82 = 32;
                    v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v83 = 0;
                    v84 = v72;
                    do {
                        v85 = *(ptr_u *)(v63 + 32);
                        if (((uint8_t)v66 & 1) != 0) goto continue_b48;
                        *(ptr_u *)&local_2c8[32] = v85;
                        if ((v59 & 1) == 0) {
                            *(uint64_u *)local_308 = sub_1404c0ed0(a1, local_288);
                            v59 = 1;
                        }
                        sub_1452c8cb0(local_2c8, a1, local_128, local_1a8, (*(uint8_t *)local_308 & 1) != 0 ? (uint64_t)local_288 : 0);
                        v85 = *(ptr_u *)&local_2c8[32];
                        v68 = *(uint128_t *)local_2c8;
                        v67 = *(uint128_t *)&local_2c8[16];
                        v84 = *(uint32_u *)v71;
                        v66 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v62 = *(ptr_u *)&local_2c8[56];
                    continue_b48:
                        v86 = v85 + v82;
                        v87 = *(uint128_t *)(v86 - 16);
                        v88 = *(uint128_t *)v86;
                        v89 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v88, v87), v_fneg32x4(v33));
                        v90 = v_fmul32x4(v_fsub32x4(v88, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v91 = (uint32_t)v90;
                        v92 = (uint32_t)v89;
                        v93 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), *(uint128_u *)&local_288[96], v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), *(uint128_u *)&local_288[64], v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)&local_288[80])));
                        v94 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v79, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v81, 0, 4, 1, 5), v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
                        v83 = v83 + 1;
                        local_2f4 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v68, v_fadd32x4(v94, v93)) & v_fcmp_ole32x4(v_fsub32x4(v93, v94), v67)) & 7) == 0 ? 1 : (uint32_t)(uint8_t)local_2f4;
                        v65 = (struct s_1404c0030_35 *)(uint64_t)v84;
                        v82 = v82 + 48;
                    } while (v83 < (uint64_t)v65);
                }
                v65 = (struct s_1404c0030_35 *)(((uint64_t)v65 & 0xffffffffffffff00) | local_309);
                v57 = local_2f4;
                v69 = *(uint64_u *)&local_2d2[2];
                a4 = (struct s_1404c0030_3 *)local_2f0;
            }
        } else {
            v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v66 = 0;
        }
        if ((uint8_t)(uint64_t)v65 != 0) {
            if (((uint8_t)v57 & 1) != 0) {
                v95 = local_2e8;
            } else {
                v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v97 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v96, v96, 1, 3)), 0x4200000042000000, v_fneg32x4(v42)), *(uint128_u *)v64);
                v98 = v_shuffle32x4(v_fmul32x4(v40, v97), 0, 0, 1, 2, 7);
                v99 = v_shuffle32x4(v_fmul32x4(v97, v32), 0, 0, 1, 2, 7);
                v100 = v_shuffle32x4(v_fmul32x4(v39, v97), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v103 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(v64 + 24), 0, 1, 2, 4);
                if (((uint8_t)v66 & 1) != 0) {
                    v95 = local_2e8;
                } else {
                    if ((v59 & 1) == 0) {
                        *(uint64_u *)local_308 = sub_1404c0ed0(a1, local_288);
                        v59 = 1;
                    }
                    sub_1452c8cb0(local_2c8, a1, local_128, local_1a8, (*(uint8_t *)local_308 & 1) != 0 ? (uint64_t)local_288 : 0);
                    v67 = *(uint128_t *)&local_2c8[16];
                    v68 = *(uint128_t *)local_2c8;
                    v95 = local_2e8;
                    v66 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                }
                v104 = v_fmul32x4(v103, v103);
                v105 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v68, v67), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v67, v68), v103) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v57 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), v_shuffle32x4(v104, v104, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)(uint8_t)v57 : 1;
            }
        } else {
            v95 = local_2e8;
        }
        if ((v95 & (uint8_t)v69) == 1) {
            v108 = *(ptr_u *)local_300;
            if (v108->f0x180c_32 != 4) {
                v60 = (void *)local_300;
            } else {
                v109 = (struct s_1404c0030_35 *)a1->f0x8_64;
                local_2f0 = (uint64_t)a4;
                if ((uint8_t)sub_1404c0ff0(v109) != 0) {
                    v60 = (void *)local_300;
                    a4 = (struct s_1404c0030_3 *)local_2f0;
                    v66 = v66;
                } else if (((uint8_t)v57 & 1) != 0) {
                    v60 = (void *)local_300;
                    a4 = (struct s_1404c0030_3 *)local_2f0;
                    v66 = v66;
                } else {
                    sub_1411924d0(v108, local_2c8);
                    v110 = (struct s_1404c0030_42 *)sub_1452f7100(*(uint32_u *)local_2c8, *(uint32_u *)&local_2c8[4]);
                    if (v110 == NULL) {
                        v111 = 0.90000004f;
                    } else {
                        v111 = v110->f0x70_f32 * 0.6f;
                    }
                    v112 = *(float_u *)(a1->f0x8_64 + 164);
                    sub_1404c1010(local_2e0, local_2c8);
                    v113 = *(uint128_t *)local_2c8;
                    v114 = *(uint128_t *)v70;
                    if ((v59 & 1) == 0) {
                        *(uint64_u *)local_308 = sub_1404c0ed0(a1, local_288);
                        v59 = 1;
                    }
                    v60 = (void *)local_300;
                    if ((*(uint8_t *)local_308 & 1) == 0) {
                        a4 = (struct s_1404c0030_3 *)local_2f0;
                        v66 = v66;
                    } else {
                        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v116 = v_fmuladd32x4(v114, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v113));
                        v117 = (uint128_t)as_u32(f32_max_x86(v112, v111) + 0.3f);
                        local_1c8 = v_fmuladd32x4(v114, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v116);
                        local_1b8 = v116;
                        v57 = (uint8_t)sub_1404c1410(local_288, &local_1b8, &local_1c8, local_208) == 0 ? (uint32_t)(uint8_t)v57 : 1;
                        a4 = (struct s_1404c0030_3 *)local_2f0;
                        v66 = v66;
                    }
                }
            }
        } else {
            v60 = (void *)local_300;
        }
        if (v62 == NULL) goto L_b27;
    L_b64:
        if (((uint8_t)v57 & 1) == 0) {
            v118 = sub_1404c1aa0(v62->f0x40_32, f32_max_x86(*(float_u *)(*(uint64_u *)v60 + 6144), 0.0f), a1->f0x8_64);
            if (as_f32((uint32_t)v118) > 0.0f) {
                sub_1419098d0(v62, local_2c8);
                v119 = *(uint128_t *)local_2c8;
                v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v122 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v119), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v121, v121, 1, 3), v_fneg32x4(v42)));
                v123 = v_shuffle32x4(v_fmul32x4(v40, v122), 0, 0, 1, 2, 7);
                v124 = v_shuffle32x4(v_fmul32x4(v32, v122), 0, 0, 1, 2, 7);
                v125 = v_shuffle32x4(v_fmul32x4(v39, v122), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
                v127 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v128 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7)), v118, 0, 1, 2, 4);
                if (((uint8_t)v66 & 1) == 0) {
                    if ((v59 & 1) == 0) {
                        *(uint64_u *)local_308 = sub_1404c0ed0(a1, local_288);
                    }
                    sub_1452c8cb0(local_2c8, a1, local_128, local_1a8, (*(uint8_t *)local_308 & 1) != 0 ? (uint64_t)local_288 : 0);
                    v67 = *(uint128_t *)&local_2c8[16];
                    v68 = *(uint128_t *)local_2c8;
                }
                v129 = v_fmul32x4(v128, v128);
                v130 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v68, v67), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v67, v68), v128) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v57 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), v_shuffle32x4(v129, v129, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)(uint8_t)v57 : 1;
            }
        }
    }
L_b27:
    if (((uint8_t)v57 & 1) == 0) {
        return;
    }
    v133 = *(ptr_u *)v60;
    if ((uint8_t)sub_1452c83d0(v133->f0x15f0_8) == 0) {
        sub_14053f6d0(v133);
        v133 = *(ptr_u *)v60;
    } else if (v133->f0x15e9_8 != 2) {
        sub_14053f6d0(v133);
        v133 = *(ptr_u *)v60;
    }
    sub_14053f670((void *)v133 + 64, a1);
    a4->f0x5_8 = 1;
    return;
}

uint64_t sub_1404c0e20(struct s_1404c0e20_0 *a1)
{
    a1->f0x30_8 = 0;
    return sub_1404c0e30(a1);
}

struct s_1404c0e30_0 *sub_1404c0e30(struct s_1404c0e30_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    a1->f0x20_64 = 0;
    return a1;
}

uint64_t sub_1404c0e60(struct s_1404c0e60_0 *a1, struct s_1404c0e60_1 *a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v5;
    struct class_14651c7e0 *v4;

    if (a2 != NULL) {
        return a2->f0xf0_64;
    }
    v1 = a1->f0x6f_8;
    v2 = v1 < 0;
    if (__builtin_expect(!!((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x68_16) != 0), 0)) {
        v3 = a1->f0x60_64;
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = (uint64_t)v4->vt->vf6;
        return ((fn_t)v5)(v4, v2 ? (uint64_t)&a1->f0x60_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), v5);
    }
    return *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
}

int8_t sub_1404c0ed0(struct s_1404c0ed0_0 *a1, struct s_1404c0f50_0 *a2)
{
    void *v1;
    struct s_1404c0ed0_33 *v2;
    uint8_t local_68[72];

    v1 = *(ptr_u *)(a1->f0x8_64 + 88);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_1404c0ed0_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0xfc_8 != 1), 0)) {
        sub_1404c10c0(a2, v1);
        sub_1452f6e80(a1, local_68);
        sub_1404c11b0(a2, a1->f0x10_64, local_68);
    } else {
        sub_1404c0f50(a2, v2);
    }
    return v1 != NULL;
}

struct s_1404c0f50_0 *sub_1404c0f50(struct s_1404c0f50_0 *a1, struct s_1404c0f50_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(a1->f0x30_8 != v1), 0)) {
        a1->f0x30_8 = v1;
        sub_1403e1f90(a1, a2);
    } else {
        sub_1404c0f80(a1, a2);
    }
    return a1;
}

void sub_1404c0f80(struct s_1404c0f80_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146335838 + ((uint64_t)v1 << 3)))(local_10, g_146335838, v1);
    }
    return;
}

uint64_t sub_1404c0fc0(struct s_1404c0fc0_0 *a1)
{
    return sub_1404c0fd0(a1->f0x0_64, a1->f0x8_64);
}

uint64_t sub_1404c0fd0(struct s_1404c0fd0_0 *a1, struct s_1404c0fd0_1 *a2)
{
    uint64_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v1 = a2->f0x20_64;
    a1->f0x20_64 = v1;
    return v1;
}

int8_t sub_1404c0ff0(struct s_1404c0ff0_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0xc_8 == 0) {
        if (a1->f0x10_32 == 0) {
            v1 = a1->f0x1c_32 != 0;
        }
    }
    return v1;
}

uint64_t sub_1404c1010(struct s_14111dea0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    uint64_t v3, v7;
    uint8_t v6, v9;
    uint32_t v8;
    uint128_t local_28;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    v5 = *(uint128_t *)a1;
    v6 = (uint8_t)(v_eq32x4(v5, v4) >> 96);
    if ((v6 & 1) == 0) {
        v7 = v6;
    } else {
        v8 = movemask32x4(v_fcmp_oeq32x4(v5, v4));
        v9 = (uint8_t)v8 & 7;
        if (__builtin_expect(!!(v9 == 7), 0)) {
            v7 = sub_14111dea0(a1, &local_28);
            *(uint128_t *)a1 = local_28;
        } else {
            v7 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return v7;
}

void sub_1404c10c0(struct s_1404c1150_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if (v1 == *(uint64_u *)&g_1469bbfe0) {
        sub_1404c1150(a1, a2); return;
    }
    if (__builtin_expect(!!(v1 == *(uint64_u *)&g_1469bc0a8), 0)) {
        sub_1404c1160(a1, a2); return;
    }
    if (v1 == *(uint64_u *)&g_1469bc1e8) {
        sub_142b7c380(a1, a2); return;
    }
    return;
}

struct class_14659e650 *class_1463357f0__vf1(void)
{
    return *(ptr_u *)&g_1469bbfe0;
}

struct class_14659e650 *class_146335800__vf1(void)
{
    return *(ptr_u *)&g_1469bc0a8;
}

void sub_1404c1150(struct s_1404c1150_0 *a1, void *a2)
{
    a1->f0x30_8 = 0;
    sub_1404c1180(a1, a2); return;
}

void sub_1404c1160(struct s_1404c1160_0 *a1, void *a2)
{
    a1->f0x30_8 = 1;
    sub_1404c1170(a1, a2); return;
}

struct s_1404c1170_0 *sub_1404c1170(struct s_1404c1170_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return a1;
}

struct s_1404c1180_0 *sub_1404c1180(struct s_1404c1180_0 *a1, uint64_t a2)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    a1->f0x20_64 = a2;
    return a1;
}

void sub_1404c11b0(struct s_1404c11b0_0 *a1, struct s_1404c1730_1 *a2, struct s_1404c1b20_2 *a3)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if ((uint8_t)sub_1406382f0(v1) != 0) {
        sub_1404c1b20(a1, a2, a3); return;
    }
    if ((uint8_t)sub_14053f790(v1) != 0) {
        sub_1404c1730(a1, a2, a3); return;
    }
    if ((uint8_t)sub_1400c71d0(v1) == 0) {
        return;
    }
    sub_142b7bdc0(a1, a2, a3); return;
}

int32_t sub_1404c1240(void *a1, void *a2, uint64_t a3, struct s_1404c1240_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    struct s_1404c1240_32 *v1;
    uint16_t v2;
    uint32_t v3, v16;
    struct s_1404c1240_34 *v4;
    struct s_141161240_0 *v5;
    uint8_t v6, v9, v15;
    uint128_t v7, v8;
    uint64_t v10, v12, v14;
    bool v11;
    void *v13;
    uint128_t local_48;

    v1 = (struct s_1404c1240_32 *)a4->f0x10_64;
    v2 = (uint16_t)sub_140193d70(v1, *(uint64_u *)a2, 1);
    if (v2 == 0xffff) {
        v3 = (rbp & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v2 * 5) << 4) + 72);
    }
    v4 = (struct s_1404c1240_34 *)a4->f0x8_64;
    v5 = (struct s_141161240_0 *)a5;
    if (v4->f0x58_64 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)a1;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = (v5 != NULL) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), 0)) & 7) != 0);
    }
    if ((uint8_t)sub_1404c0ff0(v4) == 0) {
        v9 = 0;
    } else {
        v9 = ((uint16_t)v3 != 0xffff) & (*(uint32_u *)a2 != 0);
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    v11 = v6 == 0;
    if (v11) {
        v12 = 0;
    } else {
        v13 = (void *)a8;
        local_48 = *(uint128_t *)a1;
        v12 = sub_141161240(v5, &local_48, v13);
    }
    v14 = a7;
    if (v9 == 0) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)(a6 + ((uint64_t)((uint32_t)(int16_t)v3 >> 5) << 2));
        v15 = (v16 >> (v3 & 0x1f)) & 1;
    }
    return (v14 & 0xffffffffffffff00) | ((((uint16_t)a3 == v14) | (v10 == v14)) & ((v9 ^ 1) | v15) & (uint8_t)(v11 ? (uint32_t)((v10 != v14) | v9) : (uint32_t)(uint8_t)v12));
}

uint64_t sub_1404c13b0(struct s_1404c13b0_0 *a1)
{
    struct s_1404c13b0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t local_c;

    v1 = (struct s_1404c13b0_32 *)a1->f0x10_64;
    v2 = (struct s_1400746e0_0 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
    if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(a1->f0x8_64 + 4), &local_c) == 0) {
        return 0;
    }
    return sub_144e25a70(a1->f0x10_64, local_c);
}

uint64_t sub_1404c1410(struct s_1404c1410_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v7;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_1406382f0(v3) == 0), 0)) {
        if ((uint8_t)sub_14053f790(v3) == 0) {
            if ((uint8_t)sub_1400c71d0(v3) == 0) {
                v4 = 0;
            } else {
                v5 = *(uint128_t *)a1;
                local_58 = *(uint128_t *)((void *)a1 + 16);
                local_48 = v5;
                local_68 = v2;
                local_78 = v1;
                v4 = sub_142b7c160(&local_48, &local_58, &local_68, &local_78, a4);
            }
        } else {
            v6 = *(uint128_t *)a1;
            local_98 = v2;
            local_88 = v6;
            local_a8 = v1;
            v4 = sub_1404c1540(&local_88, &local_98, &local_a8, a4);
        }
    } else {
        v7 = *(uint128_t *)a1;
        local_c8 = *(uint128_t *)((void *)a1 + 16);
        local_b8 = v7;
        local_d8 = v2;
        local_e8 = v1;
        v4 = sub_1404c1920(&local_b8, &local_c8, &local_d8, &local_e8, a4);
    }
    return v4;
}

int8_t sub_1404c1540(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(a4 + 48);
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(a4 + 16);
    v4 = *(uint128_t *)(a4 + 32);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    v7 = v_fsub32x4(*(uint128_t *)a2, v6);
    v8 = v_fsub32x4(*(uint128_t *)a3, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v8, v2), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v19 = *(uint32_u *)a1;
    local_58 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    local_48 = 0;
    local_68 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    local_78 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    return sub_1404c1650(&local_48, &local_58, &local_68, &local_78);
}

int8_t sub_1404c1650(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a4, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v1)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmul32x4(v3, v3)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1404c1730(struct s_1404c1730_0 *a1, struct s_1404c1730_1 *a2, struct s_1404c2310_1 *a3)
{
    struct s_1404c1730_35 *v1, *v11;
    void *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v6;
    uint64_t v5, v8;
    struct s_144e25940_0 *v7;
    struct s_1400746e0_0 *v9;
    uint8_t v10;
    float v12, v13;
    uint8_t local_128[56];
    uint8_t local_f0[8];
    uint8_t local_e8[128];
    uint8_t local_60[32];

    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    v1 = (struct s_1404c1730_35 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0xc_32 != 0), 0)) {
        v2 = (void *)v1->f0x10_64;
        for (;;) {
            *(uint32_u *)local_f0 = 0xffffffff;
            v3 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
            sub_1400746e0(v3, *(uint32_u *)v2, local_f0);
            v4 = *(uint32_u *)local_f0;
            v1 = (struct s_1404c1730_35 *)a1->f0x8_64;
            if (__builtin_expect(!!(v4 != -1), 0)) {
                v5 = (uint64_t)local_128 + ((uint64_t)(v4 >> 6) << 3) + 64;
                *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
                v6 = v1->f0x2c_32;
                if (v6 != 0) {
                    v7 = (struct s_144e25940_0 *)a2->f0x170_64;
                    v8 = a2->f0x1a0_64;
                    *(uint8_t *)&local_128[55] = v6 == 2;
                    v9 = (struct s_1400746e0_0 *)sub_144e25940(v7, v8);
                    sub_1404c21c0(v4, v9, *(uint8_t *)&local_128[55], local_e8);
                    v1 = (struct s_1404c1730_35 *)a1->f0x8_64;
                }
            }
            v2 = v2 + 4;
            if ((uint64_t)v2 == ((uint64_t)v1->f0xc_32 << 2) + v1->f0x10_64) break;
        }
    }
    *(ptr_u *)local_60 = local_f0;
    *(ptr_u *)&local_60[8] = (void *)sub_142b7bd50;
    *(ptr_u *)local_f0 = a1;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v10 = v1->f0x28_8;
    sub_1404c2310(local_e8, a3, a2, v10 ^ 1, v10, local_60);
    v11 = (struct s_1404c1730_35 *)a1->f0x8_64;
    v12 = v11->f0x38_f32;
    if (__builtin_expect(!!(v12 != 0.0f), 1)) {
        v13 = v12;
    } else {
        v13 = (a1->f0x0_f32 + v11->f0x34_f32) * v11->f0x30_f32;
    }
    a1->f0x0_f32 = v13;
    return;
}

int8_t sub_1404c1920(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(v1 + 48);
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(v1 + 16);
    v6 = *(uint128_t *)(v1 + 32);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v9 = v_fsub32x4(*(uint128_t *)a3, v8);
    v10 = v_fsub32x4(*(uint128_t *)a4, v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v5), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
    v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v2, v22);
    v25 = v_fmuladd32x4(v_fneg32x4(v21), u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fadd32x4(v_fmuladd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000), v23), v_fmuladd32x4(v_fneg32x4(v2), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v22)));
    v28 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v26, v24), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return v_shuffle32x4(v28, v28, 0, 1, 6, 6) == 0;
}

uint128_t sub_1404c1aa0(uint128_t a1, float a2, struct s_1404c1aa0_2 *a3)
{
    bool v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = f32_unordered(as_f32((uint32_t)a1), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a1), 0.0f) && !v1) {
        v2 = a3->f0xa0_f32;
        v3 = a3->f0x9c_f32;
        v4 = a3->f0x94_f32;
        v5 = a3->f0x98_f32;
        v6 = v2 - v3;
        if (v6 >= 1e-6f) {
            v7 = (a2 - v3) / v6;
            return (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v5 - v4, v4));
        }
        a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= a2), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4));
    }
    return a1;
}

void sub_1404c1b20(struct s_1404c1b20_0 *a1, struct s_1404c1b20_1 *a2, struct s_1404c1b20_2 *a3)
{
    struct s_1404c1b20_33 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v71, v72, v74, v75, v77, v78, v79, v81, v83, v86, v87, v90, v91, v93, v95, v98, v99, v102, v103,
        v104, v105;
    struct s_1400746e0_0 *v4;
    void *v5, *v42, *v48, *v76;
    struct s_1400746e0_0 *v43;
    uint32_t v44, v46, v50;
    uint64_t v45, v51;
    bool v47, v82, v85, v89, v94, v97, v101;
    struct s_1400746e0_0 *v49;
    v256_t v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint8_t v73;
    float v80, v84, v88, v92, v96, v100;
    uint8_t local_178[48];
    uint8_t local_148[8];
    uint32_t local_13c;
    uint8_t local_138[128];
    uint8_t local_b8[32];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
    if (v1->f0xc_32 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        local_13c = 0xffffffff;
        v4 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
        sub_1400746e0(v4, *(uint32_u *)v1->f0x10_64, &local_13c);
        if (__builtin_expect(!!(local_13c == 0), 0)) {
            v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
            if (v1->f0xc_32 == 1 && v1->f0x29_8 == 1) {
                v5 = *(ptr_u *)(*(uint64_u *)(a2->f0x1a8_64 + 16) + 32);
                v6 = *(uint128_t *)(v5 + 32);
                v7 = *(uint128_t *)(v5 + 48);
                *(uint128_t *)a1 = v7;
                *(uint128_t *)((void *)a1 + 16) = v6;
                v8 = *(uint128_t *)a3;
                v9 = *(uint128_t *)((void *)a3 + 16);
                v10 = *(uint128_t *)((void *)a3 + 32);
                v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fmul32x4(v11, v12));
                v18 = v_fmuladd32x4(v_fneg32x4(v11), v16, v_fmul32x4(v15, v13));
                v19 = v_fmuladd32x4(v_fneg32x4(v15), v12, v_fmul32x4(v16, v14));
                v20 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rcpps(v22);
                v24 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
                v25 = a3->f0x38_32;
                v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
                v27 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v28 = a3->f0x30_32;
                v29 = v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v30 = v_shuffle32x4(v24, v27, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v24, v27, 2, 6, 3, 7);
                v32 = a3->f0x34_32;
                v33 = v_fmul32x4(v26, v30);
                v34 = v_fmul32x4(v26, v31);
                v35 = v_fmul32x4(v26, v29);
                v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v6));
                v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v6, v7));
                v38 = (uint32_t)v36;
                v39 = v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v26, v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))))))));
                v40 = (uint32_t)v37;
                v41 = v_fmuladd32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                v3 = v_fsub32x4(v39, v41);
                v2 = v_fadd32x4(v39, v41);
                goto L_b38;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
        }
        v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
        if (v1->f0xc_32 != 0) {
            v42 = (void *)v1->f0x10_64;
            do {
                *(uint32_u *)local_148 = 0xffffffff;
                v43 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
                sub_1400746e0(v43, *(uint32_u *)v42, local_148);
                v44 = *(uint32_u *)local_148;
                v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
                if (v44 == -1) goto continue_b10;
                v45 = (uint64_t)local_178 + ((uint64_t)(v44 >> 6) << 3) + 64;
                v46 = v1->f0x2c_32;
                *(uint64_u *)v45 = *(uint64_u *)v45 | ((uint64_t)1 << ((uint8_t)v44 & 0x3f));
                if (__builtin_expect(!!(v46 != 0), 1)) {
                    v47 = v46 == 2;
                    sub_1404c21c0(v44, sub_144e25940(a2->f0x170_64, a2->f0x1a0_64), v47, local_138);
                    v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
                }
            continue_b10:
                v42 = v42 + 4;
            } while ((uint64_t)v42 != ((uint64_t)v1->f0xc_32 << 2) + v1->f0x10_64);
        }
        if (v1->f0x1c_32 != 0) {
            v48 = (void *)v1->f0x20_64;
            for (;;) {
                *(uint32_u *)local_148 = 0xffffffff;
                v49 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
                sub_1400746e0(v49, *(uint32_u *)v48, local_148);
                v50 = *(uint32_u *)local_148;
                if (v50 != -1) {
                    v51 = (uint64_t)local_178 + ((uint64_t)(v50 >> 6) << 3) + 64;
                    *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, (uint8_t)v50 & 0x3f);
                }
                v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
                v48 = v48 + 4;
                if ((uint64_t)v48 == ((uint64_t)v1->f0x1c_32 << 2) + v1->f0x20_64) break;
            }
        }
        v52 = *(v256_u *)&local_138[32];
        v53 = *(v256_u *)local_138;
        v54 = *(v256_u *)&local_138[64];
        v55 = and256(v52, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v56 = and256(v_lshr16x16(v52, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v57 = and256(v53, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v58 = and256(v_lshr16x16(v53, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v59 = and256(v54, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v60 = v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v58, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v58))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v57, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v57)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v56, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v56))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v55, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v55)))));
        v61 = and256(v_lshr16x16(v54, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v62 = or256(v_subsatu8x32(v60, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v60));
        v63 = v_add16x16(and256(v62, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v62, 8));
        v64 = v_add32x8(and256(v63, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v63, 16));
        v65 = v_add64x4(and256(v64, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v64, 32));
        v66 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v61, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v61))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v59, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v59))));
        v67 = or256(v_subsatu8x32(v66, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v66));
        v68 = v_add16x16(and256(v67, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v67, 8));
        v69 = v_add32x8(and256(v68, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v68, 16));
        v70 = v_add64x4(and256(v69, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v69, 32));
        v71 = v_add64x2(trunc128_256(v65), extract128_256(v65, 128));
        v72 = v_add64x2(trunc128_256(v70), extract128_256(v70, 128));
        if (__builtin_expect(!!(((uint32_t)popcnt64(*(uint64_u *)&local_138[120]) | ((uint32_t)popcnt64(*(uint64_u *)&local_138[112]) + (uint32_t)popcnt64(*(uint64_u *)&local_138[104]) + ((uint32_t)v_add64x2(v72, v_shuffle32x4(v72, v72, 2, 3, 2, 3)) + (uint32_t)popcnt64(*(uint64_u *)&local_138[96]) + (uint32_t)v_add64x2(v71, v_shuffle32x4(v71, v71, 2, 3, 2, 3))))) != 0), 1)) {
            *(ptr_u *)local_b8 = local_148;
            *(ptr_u *)&local_b8[8] = (void *)sub_142b7bd30;
            *(ptr_u *)local_148 = a1;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            v73 = v1->f0x28_8;
            sub_1404c2310(local_138, a3, a2, v73 ^ 1, v73, local_b8);
            v1 = (struct s_1404c1b20_33 *)a1->f0x20_64;
            v2 = *(uint128_t *)((void *)a1 + 16);
            v3 = *(uint128_t *)a1;
            goto L_b14;
        }
        v74 = *(uint128_t *)((void *)v1 + 128);
        v75 = v_fmin_x86_32x4(v74, *(uint128_u *)a1);
        *(uint128_t *)a1 = v75;
        v76 = (void *)a1 + 16;
        v77 = v_fmax_x86_32x4(v74, *(uint128_u *)v76);
        *(uint128_t *)v76 = v77;
        v78 = *(uint128_t *)((void *)v1 + 144);
        v3 = v_fmin_x86_32x4(v78, v75);
        v2 = v_fmax_x86_32x4(v78, v77);
    L_b38:
        *(uint128_t *)a1 = v3;
        *(uint128_t *)((void *)a1 + 16) = v2;
    }
L_b14:
    if (v1->f0x30_8 == 0) {
        v79 = 0;
    } else {
        v79 = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v80 = v1->f0x60_f32;
    v81 = v_fsub32x4(v3, v79);
    v82 = f32_unordered(v80, 0.0f);
    if (f32_lessgreater(v80, 0.0f) || v82) {
        v83 = (uint128_t)as_u32(v80);
    } else {
        v83 = insert128(v81, as_u32(as_f32((uint32_t)v81) * v1->f0x40_f32), 0, 32);
    }
    v84 = v1->f0x64_f32;
    v85 = f32_unordered(v84, 0.0f);
    if (f32_lessgreater(v84, 0.0f) || v85) {
        v86 = (uint128_t)as_u32(v84);
    } else {
        v87 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        v86 = insert128(v87, as_u32(as_f32((uint32_t)v87) * v1->f0x44_f32), 0, 32);
    }
    v88 = v1->f0x68_f32;
    v89 = f32_unordered(v88, 0.0f);
    if (f32_lessgreater(v88, 0.0f) || v89) {
        v90 = (uint128_t)as_u32(v88);
    } else {
        v91 = v_shuffle64x2(v81, v81, 1, 2);
        v90 = insert128(v91, as_u32(as_f32((uint32_t)v91) * v1->f0x48_f32), 0, 32);
    }
    v92 = v1->f0x70_f32;
    v93 = v_fsub32x4(v2, v79);
    v94 = f32_unordered(v92, 0.0f);
    if (f32_lessgreater(v92, 0.0f) || v94) {
        v95 = (uint128_t)as_u32(v92);
    } else {
        v95 = insert128(v93, as_u32(as_f32((uint32_t)v93) * v1->f0x50_f32), 0, 32);
    }
    v96 = v1->f0x74_f32;
    v97 = f32_unordered(v96, 0.0f);
    if (f32_lessgreater(v96, 0.0f) || v97) {
        v98 = (uint128_t)as_u32(v96);
    } else {
        v99 = v_shuffle32x4(v93, v93, 1, 1, 3, 3);
        v98 = insert128(v99, as_u32(as_f32((uint32_t)v99) * v1->f0x54_f32), 0, 32);
    }
    v100 = v1->f0x78_f32;
    v101 = f32_unordered(v100, 0.0f);
    if (f32_lessgreater(v100, 0.0f) || v101) {
        v102 = (uint128_t)as_u32(v100);
    } else {
        v103 = v_shuffle64x2(v93, v93, 1, 2);
        v102 = insert128(v103, as_u32(as_f32((uint32_t)v103) * v1->f0x58_f32), 0, 32);
    }
    v104 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v83, 4, 5, 2, 3), v86, 0, 4, 2, 3), v90, 0, 1, 4, 3), v79);
    v105 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v93, v95, 4, 5, 2, 3), v98, 0, 4, 2, 3), v102, 0, 1, 4, 3), v79);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v104, v105);
    *(uint128_t *)((void *)a1 + 16) = v_fmax_x86_32x4(v105, v104);
    return;
}
