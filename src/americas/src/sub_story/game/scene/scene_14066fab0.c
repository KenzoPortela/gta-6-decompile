#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/network/network_14120ddb0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/audio/audio_141d01f00.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/scene/scene_1432eeea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef730.h"
#include "americas/src/sub_story/game/scene/scene_1432ef800.h"
#include "americas/src/sub_story/game/physics/physics_14404df10.h"
#include "americas/src/sub_story/game/physics/physics_14404df90.h"
#include "americas/src/sub_story/game/physics/physics_14404e640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9bb0.h"

void sub_14066fab0(struct s_14066fab0_0 *a1, struct s_14066fab0_1 *a2)
{
    uint8_t v1, v111, v112, v114;
    uint32_t v2, v4, v57, v63, v64, v68, v69, v74, v94, v99, v106, v107, v108, v109, v113, v117, v118;
    struct s_14066fab0_40 *v3;
    bool v5;
    struct s_141a1fce0_0 *v6;
    struct s_14066fab0_32 *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14066fab0_33 *v58, *v62;
    struct s_141421c80_0 *v59;
    struct s_14066fab0_41 *v60;
    int32_t v61, v101;
    void *v65, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91,
        *v92, *v95, *v96, *v102, *v103;
    uint64_t v66, v67, v71, v72, v73, v75, v76, v97, v98, v104, v105, v110;
    struct s_14066fab0_36 *v70;
    struct s_14066fab0_34 *v93;
    struct s_14066fab0_35 *v100;
    struct s_14066fab0_38 *v115;
    struct s_14066fab0_39 *v116;
    uint32_t local_38c;
    uint32_t local_388;
    uint8_t local_380[16];
    uint8_t local_368[146];
    uint8_t local_2c0[400];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    v1 = a1->f0x50_8;
    if ((v1 & 6) != 0) {
        return;
    }
    if ((uint16_t)((uint32_t)a2->f0x96_16 & 0xf) != 1) {
        return;
    }
    if (a1->f0x48_32 != -1) {
        return;
    }
    v2 = a1->f0x38_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    v5 = (v1 & 1) == 0;
    if (v5) {
        v6 = *(ptr_u *)&g_14999f128;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = (struct s_14066fab0_32 *)sub_141a1fce0(v6, a1->f0x3c_32);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v7 = v8->f0x19_8 != 0 ? v8 : NULL;
            }
        }
    } else {
        v7 = NULL;
    }
    sub_14068de80(local_368, 0x3fffff, 4);
    *(uint32_u *)&local_368[96] = 4;
    *(uint8_t *)&local_368[145] = *(uint8_t *)&local_368[145] | 1;
    a1->f0x50_8 = v1 & 0xf1;
    v9 = *(uint128_t *)&a2->f0x40_32;
    v10 = *(uint128_t *)((void *)a2 + 80);
    v11 = *(uint128_t *)((void *)a2 + 96);
    v12 = *(uint128_t *)((void *)a2 + 112);
    v13 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
    v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
    v21 = v_fadd32x4(v18, v20);
    v22 = v_fsub32x4(v18, v20);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = a2->f0x68_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
    v28 = (uint32_t)v23;
    v29 = a2->f0x40_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a2->f0x54_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint128_t *)((void *)a1 + 32);
    v34 = (uint32_t)v_fcmp_olt32x4(0, v15);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    v36 = *(uint128_t *)((void *)a1 + 16);
    v37 = (uint32_t)v35;
    v38 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v40 = v_shuffle32x4(v38, v33, 0, 5, 2, 7);
    v41 = v_shuffle32x4(v38, v33, 4, 1, 2, 7);
    v42 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v43 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v33, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v39, v33))));
    v44 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v46 = v_fadd32x4(v45, v45);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v43, v43);
    v49 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
    v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v54 = v_fmuladd32x4(v52, v48, v_fmul32x4(v51, v50));
    v55 = v_fmuladd32x4(v_fneg32x4(v50), v53, v_fmul32x4(v49, v48));
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v52, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_368 = v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[16] = v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[32] = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[48] = v_fadd32x4(v_fmuladd32x4(v46, v39, v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v12), v36)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v42)));
    v57 = a1->f0x40_32;
    if (v57 == 0) {
        return;
    }
    v58 = (struct s_14066fab0_33 *)a1->f0x30_64;
    if (v58 != NULL) {
        v59 = *(ptr_u *)&g_14999f118;
        if (v59 == NULL) {
            return;
        }
        v60 = (struct s_14066fab0_41 *)((void * (*)(FD_ANYARGS))sub_141421c80)(v59, v57, 4);
        if (v60 == NULL || v60->f0x19_8 != 1) {
            return;
        }
        v61 = v58->f0x10_32;
        if (v61 > -1) {
            sub_145ed9bb0(&local_388, v60, (uint32_t)v61);
        } else {
            sub_1404bf820(&local_388, v60);
        }
        v62 = (struct s_14066fab0_33 *)a1->f0x30_64;
        v63 = v62->f0x4_32;
        if (*(uint32_u *)local_380 * 1392 / 100 >= v63) {
            v64 = v63;
        } else {
            sub_141d01f00(local_380, v63);
            v62 = (struct s_14066fab0_33 *)a1->f0x30_64;
            v64 = v62->f0x4_32;
        }
        if (v64 != 0) {
            v65 = (void *)v62->f0x8_64;
            v66 = (uint64_t)v64 << 2;
            v67 = 0;
            do {
                v68 = *(uint32_u *)(v65 + v67);
                local_38c = v68;
                sub_1406d25e0(local_380, local_2c0, &local_38c);
                if (*(uint8_t *)&local_2c0[16] == 1) {
                    v69 = *(uint32_u *)&local_2c0[12];
                    *(uint32_u *)((uint64_t)(v69 >> 4) * 80 + *(uint64_u *)local_2c0 + ((uint64_t)(v69 & 0xf) << 2) + 16) = v68;
                }
                v67 = v67 + 4;
            } while (v66 != v67);
        }
        if ((a1->f0x50_8 & 1) == 0) {
            sub_1404bfe40(local_2c0, &local_388);
            v70 = (struct s_14066fab0_36 *)sub_140670450(local_368, v7, local_2c0, 0);
            *(uint32_u *)&local_2c0[388] = 0;
            v71 = *(uint64_u *)&local_2c0[392];
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            *(uint32_u *)&local_2c0[384] = 0;
            *(uint64_u *)&local_2c0[392] = 0;
            *(uint32_u *)&local_2c0[356] = 0;
            v72 = *(uint64_u *)&local_2c0[360];
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
        } else {
            v70 = (struct s_14066fab0_36 *)sub_1404bf940(local_368, &local_388);
        }
        v73 = *(uint64_u *)&local_380[8];
        v74 = *(uint32_u *)local_380;
        if (v74 != 0) {
            v75 = ((uint64_t)v74 << 4) + ((uint64_t)v74 << 6);
            v76 = 0;
            do {
                v77 = (void *)(v73 + v76);
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v77 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v77 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v77 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v77 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v77 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v77 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v77 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v77 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v77 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v77 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v77 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v77 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v77 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v77 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v77 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v76 = v76 + 80;
            } while (v75 != v76);
        }
    } else {
        v93 = *(ptr_u *)&g_14aae38b8;
        if (v93 == NULL) {
            return;
        }
        if (v93->f0x20_8 != 1 || v93->f0x21_8 == 1) {
            v94 = v93->f0x14_32;
            if (v94 == 0) {
                return;
            }
            v95 = (void *)v93->f0x18_64;
            v96 = *(ptr_u *)&g_14ab83ec0;
            v97 = (uint64_t)v94 << 2;
            v98 = 0;
            for (;;) {
                v99 = *(uint32_u *)(v95 + v98);
                v100 = v96 + v99;
                if (*(uint32_u *)((v99 != 0 ? (uint64_t)v100 : (uint64_t)v99) + 32) == v57) break;
                v98 = v98 + 4;
                if (v97 == v98) {
                    return;
                }
            }
        } else {
            v101 = v93->f0x14_32 - 1;
            if (v101 < 0) {
                return;
            }
            v102 = (void *)v93->f0x18_64;
            v103 = *(ptr_u *)&g_14ab83ec0;
            v104 = 0;
            v105 = (uint32_t)v101;
            for (;;) {
                v106 = (uint32_t)(v104 + v105) >> 1;
                v107 = *(uint32_u *)(v102 + ((uint64_t)v106 << 2));
                v100 = v103 + v107;
                v108 = *(uint32_u *)((v107 != 0 ? (uint64_t)v100 : (uint64_t)v107) + 32);
                if (v108 == v57) break;
                if (v108 > v57) {
                    v105 = v106 - 1;
                } else {
                    v104 = v106 + 1;
                }
                if ((int32_t)v104 > (int32_t)v105) {
                    return;
                }
            }
        }
        if (v100 == NULL || v100->f0x19_8 != 1) {
            return;
        }
        if (!v5) {
            v70 = (struct s_14066fab0_36 *)sub_1404beda0(local_368, v100);
            sub_1404bed70(*(uint32_u *)(v100->f0x10_64 + 16), v100->f0x28_64, local_2c0);
            v73 = __clobbered_rcx;
            v109 = *(uint32_u *)local_2c0;
            goto L_b28;
        }
        sub_1418999c0(local_2c0, v100);
        v70 = (struct s_14066fab0_36 *)sub_140670450(local_368, v7, local_2c0, 0);
        *(uint32_u *)&local_2c0[388] = 0;
        v110 = *(uint64_u *)&local_2c0[392];
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
        *(uint32_u *)&local_2c0[384] = 0;
        *(uint64_u *)&local_2c0[392] = 0;
        *(uint32_u *)&local_2c0[356] = 0;
        v73 = *(uint64_u *)&local_2c0[360];
    }
    if (v73 != 0) {
        sub_144d9c130(v73);
        v73 = __clobbered_rcx;
        v109 = 0;
    } else {
        v109 = 0;
    }
L_b28:
    v70->f0x20a4_16 = 8;
    v111 = a1->f0x50_8;
    v112 = v111;
    if ((v111 & 1) == 0) {
        if (*(uint32_u *)&local_368[120] == -1) {
            return;
        }
        if (a2 == NULL) {
            v113 = 0x1ffff;
            goto L_b36;
        }
    } else {
        sub_1415afc70(local_2c0);
        if ((a2->f0x36_8 & 2) != 0) {
            v114 = 1;
        } else {
            v115 = (struct s_14066fab0_38 *)a2->f0x20_64;
            v114 = (v115->f0x50_8 >> 5) & 1;
        }
        *(uint8_t *)&local_2c0[17] = v114;
        if (v109 == 0) {
            v109 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v70->f0x0_64 + 40) + 16) + 752);
        }
        *(uint32_u *)local_2c0 = v109;
        if ((uint32_t)sub_1404bf2e0(local_368, local_2c0) == -1 || *(uint32_u *)&local_368[120] == -1) {
            return;
        }
        v112 = a1->f0x50_8;
    }
    v116 = *(ptr_u *)&g_14abbe2e8;
    v117 = (uint32_t)(((uint64_t)a2 - v116->f0x0_64) / v116->f0x8_32) & 0x1ffff;
    v113 = (*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2)) & 0xfffe0000) | v117;
L_b36:
    *(ptr_u *)local_c8 = &local_388;
    *(ptr_u *)&local_c8[8] = (void *)sub_14404df10;
    *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    local_388 = v113;
    *(uint8_t *)local_2c0 = v112 & 1;
    *(uint32_u *)&local_2c0[4] = v113;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2c0[8] = a1->f0x4c_32;
    v118 = a1->f0x44_32;
    *(ptr_u *)local_e8 = local_2c0;
    *(ptr_u *)&local_e8[8] = (void *)sub_14404df90;
    *(ptr_u *)&local_e8[16] = (void *)sub_14404e640;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2c0[12] = v118;
    a1->f0x48_32 = (uint32_t)sub_141276fa0(local_368, local_e8, local_c8, local_128, local_108);
    return;
}

void *sub_140670450(struct s_1406705e0_1 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v9;
    struct s_140670450_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_140670450_33 *v10;
    uint8_t local_20e8[24];
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    *(ptr_u *)local_20e8 = a2;
    *(uint64_u *)&local_20e8[8] = a3;
    *(uint64_u *)&local_20e8[16] = a4;
    sub_1406705e0(local_20d0, a1, local_20e8);
    v1 = (void *)sub_14120d5e0(sub_1451f1760(), local_20d0, a1);
    v2 = *(ptr_u *)&local_1ec0[7816];
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint32_u *)&local_20d0[412];
    if (v5 != 0) {
        v6 = (uint64_t)local_1ec0;
        v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
        do {
            *(uint32_u *)(v6 - 12) = 0;
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            if (v6 != (uint64_t)v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v6 - 16) = 8;
            *(uint64_u *)v8 = 0;
            v10 = *(ptr_u *)(v6 - 32);
            if (v10 == NULL) goto continue_b6;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b6;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b6:
            v6 = v6 + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_20d0[408] = 30;
    *(uint32_u *)&local_20d0[388] = 0;
    v13 = *(uint64_u *)&local_20d0[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v14 = *(uint64_u *)&local_20d0[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v1;
}

void sub_1406705e0(struct s_1406705e0_0 *a1, struct s_1406705e0_1 *a2, struct s_1406705e0_2 *a3)
{
    struct s_141016bf0_1 *v1;
    struct s_1406705e0_33 *v2;
    uint32_t v3, v6, v9, v12, v15;
    void *v4, *v7, *v10, *v13;
    uint64_t v5, v8, v11, v17, v19, v20, v21, v25;
    struct s_1406709f0_0 *v14;
    struct s_1406705e0_34 *v16;
    struct s_1406705e0_39 *v18;
    struct s_1406705e0_41 *v22;
    struct s_1406705e0_42 *v23;
    struct s_1406705e0_43 *v24;
    uint32_t local_214;
    uint8_t local_210[424];

    sub_14120dc00(a1);
    v1 = (struct s_141016bf0_1 *)a3->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_1406705e0_33 *)a3->f0x8_64;
        a1->f0x10_64 = v2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)v2;
        if ((void *)v2 == a1) {
            a1->f0x178_16 = v2->f0x178_16;
            a1->f0x170_64 = v2->f0x170_64;
            a1->f0x17c_32 = v2->f0x17c_32;
        } else {
            a1->f0x1c_32 = 0;
            v3 = v2->f0x1c_32;
            if (v3 != 0) {
                v4 = (void *)v2 + 32;
                v5 = (uint64_t)v3 << 3;
                if (a1->f0x18_32 < v3) {
                    a1->f0x18_32 = v3;
                }
                memcpy((void *)a1 + 32, v4, v5);
                a1->f0x1c_32 = v3;
            }
            a1->f0x164_32 = 0;
            v6 = v2->f0x164_32;
            if (v6 != 0) {
                v7 = (void *)v2->f0x168_64;
                v8 = (uint64_t)v6 << 3;
                sub_141e07720((void *)a1 + 352, v6);
                memcpy(a1->f0x168_64, v7, v8);
                a1->f0x164_32 = v6;
            }
            a1->f0x178_16 = v2->f0x178_16;
            a1->f0x170_64 = v2->f0x170_64;
            a1->f0x17c_32 = v2->f0x17c_32;
            a1->f0x184_32 = 0;
            v9 = v2->f0x184_32;
            if (v9 != 0) {
                v10 = (void *)v2->f0x188_64;
                v11 = (uint64_t)v9 << 5;
                sub_145caf5c0((void *)a1 + 384, v9);
                memcpy(a1->f0x188_64, v10, v11);
                a1->f0x184_32 = v9;
            }
        }
        v12 = v2->f0x190_32;
        *(uint32_u *)local_210 = 0;
        a1->f0x190_32 = v12;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = (void *)a1 + 408;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_210 = 0;
        }
        sub_14120ddb0(v13, a3->f0x8_64, local_210);
    } else {
        sub_141016bf0((void *)a1 + 408, v1);
    }
    v14 = (struct s_1406709f0_0 *)a3->f0x0_64;
    if (v14 != NULL) {
        sub_1406709f0(v14, a3->f0x8_64, a1);
    }
    a1->f0x20ae_8 = a1->f0x20ae_8 | 2;
    a1->f0x20a4_16 = 8;
    v15 = a1->f0x19c_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1 + 416;
    v17 = ((uint64_t)v15 << 8) + ((uint64_t)v15 << 3);
    for (;;) {
        if ((v16->f0xf0_8 & 1) == 0) break;
        if (v17 == 264) {
            return;
        }
        v16 = (void *)v16 + 264;
        v17 = v17 - 264;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(local_210, a1);
        v18 = (struct s_1406705e0_39 *)sub_14120dee0(local_210);
        *(uint32_u *)&local_210[412] = 0;
        v19 = *(uint64_u *)&local_210[416];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)&local_210[408] = 0;
        *(uint64_u *)&local_210[416] = 0;
        *(uint32_u *)&local_210[380] = 0;
        v20 = *(uint64_u *)&local_210[384];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        if (v18 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v18->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v16->f0x0_64 + 16) + 16), local_210);
    v21 = *(uint64_u *)local_210;
    sub_140e2a370(&local_214, v21);
    if ((~local_214 & 0x3fffff) != 0) {
        a2->f0x50_64 = v21;
    } else {
        sub_1400bf810(v21, (void *)a2 + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        v22 = (struct s_1406705e0_41 *)a1->f0x0_64;
        if (((v22 != NULL) & (a2->f0x74_32 == 0)) == 1) {
            v23 = (struct s_1406705e0_42 *)v22->f0x28_64;
            v24 = (struct s_1406705e0_43 *)sub_1404de2e0(v23, a1->f0x170_32);
            if (v24 != NULL) {
                v25 = sub_140540ca0(v23->f0x110_64, v23->f0x118_16, v24->f0x20_32);
                if ((uint8_t)sub_14120dcf0(v22, (uint32_t)v25) != 0) {
                    a2->f0x74_32 = *(uint32_u *)(v24->f0x10_64 + 12);
                }
            }
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return;
}

void sub_1406709f0(struct s_1406709f0_0 *a1, struct s_1406709f0_1 *a2, struct s_1406709f0_2 *a3)
{
    uint32_t v1, v5, v12;
    void *v2, *v6, *v7;
    uint64_t v3, v8, v9, v13;
    struct s_1406709f0_32 *v4;
    uint8_t v10;
    struct s_1406709f0_33 *v11;

    a3->f0x178_16 = a2->f0x178_16;
    a3->f0x170_64 = a2->f0x170_64;
    a3->f0x17c_32 = a2->f0x17c_32;
    if ((void *)a2 != a3) {
        a3->f0x184_32 = 0;
        v1 = a2->f0x184_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x188_64;
            v3 = (uint64_t)v1 << 5;
            sub_145caf5c0((void *)a3 + 384, v1);
            memcpy(a3->f0x188_64, v2, v3);
            a3->f0x184_32 = v1;
        }
    }
    a3->f0x190_32 = a2->f0x190_32;
    v4 = (struct s_1406709f0_32 *)a1->f0x10_64;
    v5 = v4->f0x14_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x18_64;
    v7 = (void *)a3 + 408;
    v8 = (uint64_t)v5 << 3;
    v9 = 0;
    v10 = 1;
    do {
        v11 = *(ptr_u *)(v6 + v9);
        v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11);
        if (v12 > 5) goto continue_b11;
        switch ((uint64_t)v12) {
        case 0:
            if ((v10 & 1) == 0) goto continue_b11;
            sub_1432eeea0(v11, a3, v7);
            goto continue_b11;
        case 1:
            if ((v10 & 1) != 0) {
                v13 = sub_1432eef70(v11, a2, a3, v7);
                break;
            }
            v10 = 0;
            goto continue_b11;
        case 2:
            if ((v10 & 1) == 0) goto continue_b11;
            sub_140670cb0(v11, a3, v7);
            goto continue_b11;
        case 3:
            if ((v10 & 1) == 0) goto continue_b11;
            sub_1432ef730(v11, v7);
            goto continue_b11;
        case 4:
            if ((v10 & 1) != 0) {
                v13 = sub_140670b90(v11, a2, v7);
                break;
            }
            v10 = 0;
            goto continue_b11;
        case 5:
            if ((v10 & 1) == 0) goto continue_b11;
            sub_1432ef800(v11, a3);
            goto continue_b11;
        default:
            __unreachable();
        }
        v10 = v13;
    continue_b11:
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}

int8_t sub_140670b90(struct s_140670b90_0 *a1, struct s_14120df80_1 *a2, void *a3)
{
    struct s_14120e3e0_0 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[424];

    sub_14120df80(local_200, a2);
    v1 = (struct s_14120e3e0_0 *)sub_14120dee0(local_200);
    *(uint32_u *)&local_200[412] = 0;
    v2 = *(uint64_u *)&local_200[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v3 = *(uint64_u *)&local_200[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_208 = a1->f0xc_32;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        local_208 = a1->f0xc_32;
    }
    local_204 = a1->f0x8_32;
    sub_14120e120(v1, a2, &local_204, &local_208, a3);
    return v1 != NULL;
}

void sub_140670cb0(struct s_140670cb0_0 *a1, void *a2, struct s_140670cb0_2 *a3)
{
    uint64_t v1, v4, v13;
    void *v2, *v3, *v5;
    uint32_t v6, v7, v9, v11, v12, v14, v16;
    struct s_140670cb0_32 *v8;
    uint8_t v10, v15;

    if (a3->f0x4_32 == 0) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = (void *)a3 + 8;
    v3 = (void *)(v1 + 4);
    v4 = 0;
    do {
        v5 = v2 + ((v4 << 8) + (v4 << 3));
        v6 = *(uint32_u *)(v5 + 24);
        if (*(uint8_t *)(v5 + 252) == 1 && (v7 = *(uint32_u *)(v5 + 256), (*(uint32_u *)(a2 + ((uint64_t)(v7 >> 5) << 2) + 380) >> (v7 & 0x1f)) & 1)) {
            v8 = (struct s_140670cb0_32 *)sub_141211b00(a3, (uint32_t)v4);
            v9 = 1;
        } else {
            v10 = (*(uint8_t *)(v5 + 244) ^ 1) | (*(uint32_u *)(v5 + 248) == *(uint32_u *)(a2 + 368));
            v8 = (struct s_140670cb0_32 *)sub_141211b00(a3, (uint32_t)v4);
            if (v10 != 1 || v6 == 0) {
                v9 = 1;
                goto continue_b9;
            }
            v11 = a1->f0x8_32;
            if (v11 == 0) {
                v9 = 1;
                goto continue_b9;
            }
            v12 = v11 - 1;
            v13 = v12 & v6;
            v14 = *(uint32_u *)(v1 + (v13 << 2));
            v15 = v14 != 0;
            if (v14 != 0 && v14 != v6) {
                for (;;) {
                    v13 = (uint32_t)(((uint64_t)v3 + (v13 << 2) - v1) >> 2) & v12;
                    v16 = *(uint32_u *)(v1 + (v13 << 2));
                    v15 = v16 != 0;
                    if (v16 == 0 || v16 == v6) break;
                }
            }
            if (v15 != 0) {
                v9 = 0;
            } else {
                v9 = 1;
            }
        }
    continue_b9:
        v4 = v4 + 1;
        v8->f0xf0_32 = (v8->f0xf0_32 & 0xfffffffe) | v9;
    } while (v4 < a3->f0x4_32);
    return;
}
