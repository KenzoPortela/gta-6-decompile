#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/task/ai_1418911f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1404be590(struct s_1404be590_0 *a1)
{
    uint32_t v1, v8, v9, v14, v21, v22, v23, v24, v28, v29, v34, v40, v41, v42, v76, v96, v97, v98;
    struct s_1404be590_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v12, v13, v19, v20, v32, v33, v38, v39, v77, v78;
    struct s_1414ddc10_0 *v6;
    struct s_1404be590_33 *v7;
    void *v10, *v11, *v17, *v18, *v30, *v31, *v36, *v37, *v75, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94;
    struct s_1404be590_34 *v15;
    uint32_t v16, v35;
    uint8_t v25, v74;
    struct s_1404be590_36 *v26;
    struct s_1404be590_35 *v27;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_1404be590_40 *v95;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[24];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[146];
    uint8_t local_170[32];
    uint8_t local_150[32];
    uint32_t local_130;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    sub_140b70f40(a1, &local_27c);
    v1 = local_27c;
    if (v1 == 0xa7548a2 || v1 == 0) {
        v2 = *(ptr_u *)&g_14a9ec8e0;
        v3 = v2->f0xd0_16;
        if (v3 == 0) {
            return;
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = *(ptr_u *)(v2->f0xc8_64 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 3));
    } else {
        sub_140b70f40(a1, &local_280);
        v6 = (struct s_1414ddc10_0 *)sub_1404bed30(local_280);
    }
    if (v6 == NULL) {
        return;
    }
    sub_1404becc0(v6, &local_288);
    v7 = *(ptr_u *)&g_14999f118;
    if (v7 != NULL) {
        v8 = local_288;
        if (v8 != 0) {
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v9 = v7->f0x14_32;
                if (v9 == 0) goto L_b13;
                v10 = (void *)v7->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(v10 + v13);
                    v15 = v11 + v14;
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                    v13 = v13 + 4;
                    if (v12 == v13) goto L_b13;
                }
            } else {
                v16 = v7->f0x14_32 - 1;
                if (v16 < 0) goto L_b13;
                v17 = (void *)v7->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
                    v15 = v18 + v22;
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == v8) break;
                    if (v23 > v8) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) goto L_b13;
                }
            }
            if (v15 != NULL && v15->f0x19_8 != 0) {
                v24 = *(uint32_u *)(*(uint64_u *)(sub_141899950(v15->f0x28_64) + 16) + 752);
                v25 = 0;
                v26 = NULL;
                goto L_b45;
            }
        }
    }
L_b13:
    v27 = *(ptr_u *)&g_14aae38b8;
    if (v27 == NULL) {
        return;
    }
    v28 = local_288;
    if (v28 == 0) {
        return;
    }
    if (__builtin_expect(!!(v27->f0x20_8 != 1 || v27->f0x21_8 == 1), 0)) {
        v29 = v27->f0x14_32;
        if (v29 == 0) {
            return;
        }
        v30 = (void *)v27->f0x18_64;
        v31 = *(ptr_u *)&g_14ab83ec0;
        v32 = (uint64_t)v29 << 2;
        v33 = 0;
        for (;;) {
            v34 = *(uint32_u *)(v30 + v33);
            v26 = v31 + v34;
            if (*(uint32_u *)((v34 != 0 ? (uint64_t)v26 : (uint64_t)v34) + 32) == v28) break;
            v33 = v33 + 4;
            if (v32 == v33) {
                return;
            }
        }
    } else {
        v35 = v27->f0x14_32 - 1;
        if (v35 < 0) {
            return;
        }
        v36 = (void *)v27->f0x18_64;
        v37 = *(ptr_u *)&g_14ab83ec0;
        v38 = 0;
        v39 = (uint32_t)v35;
        for (;;) {
            v40 = (uint32_t)(v38 + v39) >> 1;
            v41 = *(uint32_u *)(v36 + ((uint64_t)v40 << 2));
            v26 = v37 + v41;
            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v26 : (uint64_t)v41) + 32);
            if (v42 == v28) break;
            if (v42 > v28) {
                v39 = v40 - 1;
            } else {
                v38 = v40 + 1;
            }
            if ((int32_t)v38 > (int32_t)v39) {
                return;
            }
        }
    }
    if (v26 == NULL || v26->f0x19_8 == 0) {
        return;
    }
    sub_1404bed70(*(uint32_u *)(v26->f0x10_64 + 16), v26->f0x28_64, local_218);
    v24 = *(uint32_u *)local_218;
    v25 = 1;
    v15 = NULL;
L_b45:
    if (v24 == 0) {
        return;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    sub_1404bf5f0(a1, local_c8);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    sub_140454c40(a1, local_108);
    v43 = *(uint128_t *)local_108;
    v44 = *(uint32_u *)local_c8;
    v45 = *(uint128_t *)&local_108[16];
    v46 = *(uint32_u *)&local_c8[4];
    v47 = *(uint128_t *)&local_108[32];
    v48 = *(uint32_u *)&local_c8[8];
    v49 = *(uint32_u *)&local_c8[48];
    v50 = *(uint32_u *)&local_c8[16];
    v51 = *(uint32_u *)&local_c8[20];
    v52 = v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v53 = *(uint32_u *)&local_c8[24];
    v54 = *(uint32_u *)&local_c8[52];
    v55 = v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    v56 = *(uint32_u *)&local_c8[56];
    v57 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v58 = v_fmuladd32x4(v47, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
    v59 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v59));
    v61 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57));
    v62 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    sub_14068de80(local_218, 0x3fffff, 22);
    *(uint128_t *)local_218 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v61);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v55);
    *(uint128_t *)&local_218[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v60);
    *(uint128_t *)&local_218[48] = v58;
    v74 = *(uint8_t *)&local_218[145];
    *(uint8_t *)&local_218[64] = 2;
    *(uint8_t *)&local_218[145] = ((v74 & 0x7e) | (a1->f0x55_8 & 0x80)) + 1;
    ((struct s_1415afc70_0 * (*)(FD_ANYARGS))sub_1415afc70)(&local_130, 255, 22);
    local_130 = v24;
    ((int32_t (*)(FD_ANYARGS))sub_1404bf2e0)(local_218, &local_130, 22);
    if (*(uint32_u *)&local_218[124] == -1) {
        return;
    }
    if (__builtin_expect(!!(v25 == 0), 0)) {
        sub_1404bf820(local_278, v15);
        sub_1404bf940(local_218, local_278);
        v75 = *(ptr_u *)&local_278[16];
        v76 = *(uint32_u *)&local_278[8];
        if (__builtin_expect(!!(v76 != 0), 0)) {
            v77 = ((uint64_t)v76 << 4) + ((uint64_t)v76 << 6);
            v78 = 0;
            for (;;) {
                v79 = v75 + v78;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v79 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v79 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v79 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v79 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v79 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v79 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v79 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v79 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v79 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v79 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v79 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v79 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v79 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v79 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v79 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v78 = v78 + 80;
                if (v77 == v78) break;
            }
        }
        if (v75 != NULL) {
            sub_144d9c130(v75);
        }
    } else {
        sub_1404beda0(local_218, v26);
    }
    v95 = *(ptr_u *)&g_14ab7f648;
    v96 = (uint32_t)(((uint64_t)a1 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
    v97 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) & 0xfffe0000;
    v98 = local_288;
    *(ptr_u *)&local_150[8] = (void *)sub_140004380;
    *(ptr_u *)local_150 = &local_284;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    local_284 = v98;
    *(ptr_u *)&local_150[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_150[24] = (void *)sub_140004380;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint32_u *)local_278 = v97 | v96;
    *(ptr_u *)local_170 = local_278;
    *(ptr_u *)&local_170[8] = (void *)sub_1418911f0;
    *(ptr_u *)&local_170[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_170[24] = (void *)sub_140004380;
    sub_141276fa0(local_218, local_170, local_150, local_258, local_238);
    return;
}

void sub_1404becc0(struct s_1414ddc10_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[32];

    local_40 = 0;
    *(uint32_u *)a2 = 0;
    *(uint64_u *)&local_30[24] = 0;
    *(uint128_u *)&local_30[8] = 0;
    *(ptr_u *)local_30 = &local_40;
    sub_1414ddc10(a1, local_38, local_30, 0, 0);
    v1 = (void *)local_40;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x7c971063)   != 0) {
            *(uint32_u *)a2 = *(uint32_u *)(local_40 + 8);
        }
    }
    return;
}

void *sub_1404bed30(uint32_t a1)
{
    struct s_1404bed30_32 *v1;
    int32_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, 3, a1);
    if (v2 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1->f0xc8_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}

void sub_1404bed70(uint64_t a1, struct s_141899950_0 *a2, void *a3)
{
    struct s_1404bed70_32 *v1;

    if ((uint32_t)a1 == 0) {
        v1 = (struct s_1404bed70_32 *)sub_141899950(a2);
        if (v1 == NULL) {
            a1 = 0;
        } else {
            a1 = *(uint32_u *)(v1->f0x10_64 + 752);
        }
    }
    *(uint32_u *)a3 = a1;
    return;
}

void *sub_1404beda0(struct s_1404bef30_1 *a1, struct s_1418999c0_1 *a2)
{
    void *v1, *v9;
    struct s_1404beda0_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_1404beda0_33 *v10;
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    sub_1404bef20(local_20d0, a1, a2);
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

void sub_1404bef20(struct s_1404bef30_0 *a1, struct s_1404bef30_1 *a2, struct s_1418999c0_1 *a3)
{
    sub_1404bef30(a1, a2, a3); return;
}

void sub_1404bef30(struct s_1404bef30_0 *a1, struct s_1404bef30_1 *a2, struct s_1418999c0_1 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v9, v14;
    uint16_t v4;
    uint64_t v7, v8, v10, v11, v16, v18, v19, v20, v24;
    void *v12;
    struct s_1404bef30_42 *v13;
    struct s_1404bef30_33 *v15;
    struct s_1404bef30_34 *v17;
    struct s_1404bef30_32 *v21;
    struct s_1404bef30_38 *v22;
    struct s_1404bef30_39 *v23;
    uint32_t local_210;
    uint8_t local_208[32];
    uint8_t local_1e8[320];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    sub_14120dc00(a1);
    sub_1418999c0(local_208, a3);
    v1 = *(uint128_u *)local_208;
    a1->f0x10_64 = *(uint64_u *)&local_208[16];
    *(uint128_u *)a1 = v1;
    if ((void *)local_208 != a1) {
        v2 = *(uint32_u *)&local_208[28];
        v3 = *(uint32_u *)&local_208[24];
        if (((v3 > 40) | (v2 == 0)) == 0) {
            memcpy((void *)a1 + 32, local_1e8, (uint64_t)v2 << 3);
        }
        a1->f0x18_32 = v3;
        *(uint64_u *)&local_208[24] = 40;
        a1->f0x1c_32 = v2;
    }
    sub_140af4480((void *)a1 + 352, local_a8);
    v4 = *(uint16_u *)&local_a8[24];
    v5 = *(uint32_u *)&local_a8[28];
    a1->f0x178_16 = v4;
    a1->f0x170_64 = *(uint64_u *)&local_a8[16];
    a1->f0x17c_32 = v5;
    sub_1404bfe90((void *)a1 + 384, local_88);
    v6 = *(uint32_u *)&local_88[16];
    *(uint32_u *)&local_88[4] = 0;
    v7 = *(uint64_u *)&local_88[8];
    a1->f0x190_32 = v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_a8[4] = 0;
    v8 = *(uint64_u *)&local_a8[8];
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    sub_14120dc70((void *)a1 + 408, a1);
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 3;
        v11 = 32;
        for (;;) {
            v12 = (void *)a1 + v11;
            if ((uint8_t)sub_140d157a0(*(uint64_u *)v12, *(uint32_u *)(a1->f0x0_64 + 112)) == 0) goto continue_1404bf084;
            if ((uint8_t)sub_140d157d0(*(uint32_u *)(*(uint64_u *)v12 + 32), *(uint32_u *)(a1->f0x0_64 + 112)) == 0) {
                sub_141017e90(a1);
                v13 = *(ptr_u *)v12;
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                sub_1404bf860(&local_210, v13->f0x20_32);
                sub_141019110(a1, &local_210, local_208);
                break;
            }
        continue_1404bf084:
            if (v11 - v10 != 24) {
                v11 = v11 + 8;
            } else {
                break;
            }
        }
    }
    v14 = a1->f0x19c_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1 + 416;
    v16 = ((uint64_t)v14 << 8) + ((uint64_t)v14 << 3);
    for (;;) {
        if ((v15->f0xf0_8 & 1) == 0) break;
        if (v16 == 264) {
            return;
        }
        v15 = (void *)v15 + 264;
        v16 = v16 - 264;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(local_208, a1);
        v17 = (struct s_1404bef30_34 *)sub_14120dee0(local_208);
        *(uint32_u *)&local_88[28] = 0;
        v18 = *(uint64_u *)&local_88[32];
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint32_u *)&local_a8[28] = 0;
        v19 = *(uint64_u *)local_88;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        if (v17 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v17->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v15->f0x0_64 + 16) + 16), local_208);
    v20 = *(uint64_u *)local_208;
    sub_140e2a370(&local_210, v20);
    if ((~local_210 & 0x3fffff) != 0) {
        a2->f0x50_64 = v20;
    } else {
        sub_1400bf810(v20, (void *)a2 + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        if (__builtin_expect(!!(a2->f0x74_32 == 0), 1)) {
            v21 = (struct s_1404bef30_32 *)a1->f0x0_64;
            if (v21 != NULL) {
                v22 = (struct s_1404bef30_38 *)v21->f0x28_64;
                v23 = (struct s_1404bef30_39 *)sub_1404de2e0(v22, a1->f0x170_32);
                if (v23 != NULL) {
                    v24 = sub_140540ca0(v22->f0x110_64, v22->f0x118_16, v23->f0x20_32);
                    if ((uint8_t)sub_14120dcf0(v21, (uint32_t)v24) != 0) {
                        a2->f0x74_32 = *(uint32_u *)(v23->f0x10_64 + 12);
                    }
                }
            }
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return;
}

int32_t sub_1404bf2e0(struct s_1404bf2e0_0 *a1, struct s_1404bf2e0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint16_t v2;
    struct s_1404bf2e0_32 *v3;
    uint8_t v8;
    void *v10, *v13, *v16;
    uint128_t v14;
    uint64_t v22, v32;

    if ((uint8_t)sub_1404bf570(a2->f0x0_32) == 0) {
        v1 = 0xffffffff;
        a1->f0x7c_32 = v1;
        return v1;
    }
    if (*(uint32_u *)&g_14856df24 >= *(uint32_u *)&g_14856df20 * 1392 / 100) {
        v1 = 0xffffffff;
        a1->f0x7c_32 = v1;
        return v1;
    }
    sub_140004b40(&g_14856df00);
    v2 = *(uint16_u *)&g_14856def8;
    *(uint16_u *)&g_14856def8 = v2 + 1;
    v3 = (struct s_1404bf2e0_32 *)sub_144f97130(40);
    if (v3 != NULL) {
        v3->f0xf_32 = a2->f0xf_32;
        *(uint128_u *)v3 = *(uint128_u *)a2;
        v3->f0x14_32 = a2->f0x14_32;
        *(uint128_u *)((void *)v3 + 24) = *(uint128_u *)((void *)a2 + 24);
    }
    v4 = (uint32_t)v2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = *(uint32_u *)&g_14856df20;
    if (v9 == 0) {
        __trap("bp");
    }
    v10 = *(ptr_u *)&g_14856df28;
    v11 = v9 - 1;
    v12 = v7 & v11;
    for (;;) {
        v13 = v10 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v16 + (v18 << 4)) == v2) {
                    v19 = v9 << 4;
                    v20 = v18 | (v12 << 4);
                    if (v20 == v19) {
                        sub_144d9dab0(&g_14856df00);
                        v1 = v2;
                        a1->f0x7c_32 = v1;
                        return v1;
                    }
                    v21 = v19 - 1;
                    v22 = v20;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v22 >> 4) * 272 + ((uint32_t)v22 & 0xf)))) {
                            sub_144d9dab0(&g_14856df00);
                            v1 = v2;
                            a1->f0x7c_32 = v1;
                            return v1;
                        }
                        if (v21 != (uint32_t)v22) {
                            v22 = (uint32_t)(v22 + 1);
                        } else {
                            break;
                        }
                    }
                    sub_144d9dab0(&g_14856df00);
                    v1 = v2;
                    a1->f0x7c_32 = v1;
                    return v1;
                }
                v23 = (v17 - 1) & v17;
                if (v23 == 0) break;
                v17 = v23;
            }
        }
        v24 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
        if (v24 == 0) goto continue_1404bf4fb;
        v25 = *(uint32_u *)&g_14856df24;
        if (v25 == v9 * 1392 / 100) break;
        v26 = ctz32(v24);
        v27 = v9 << 4;
        v28 = (v12 << 4) | v26;
        *(uint8_t *)(v13 + v26) = v8;
        *(uint32_u *)&g_14856df24 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
        } else {
            v30 = v28;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                    v29 = v30;
                    goto L_b13;
                }
                v31 = v30 + 1;
                v30 = v31;
            } while (v27 != v30);
            v29 = v27;
        }
    L_b13:
        v32 = ((v29 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v29 >> 4) * 272);
        *(uint32_u *)(v32 + 16) = v2;
        *(ptr_u *)(v32 + 24) = v3;
        sub_144d9dab0(&g_14856df00);
        v1 = v2;
        a1->f0x7c_32 = v1;
        return v1;
    continue_1404bf4fb:
        v12 = (v12 + 1) & v11;
    }
    __trap("bp");
}

int32_t sub_1404bf570(uint32_t a1)
{
    struct s_1404bf570_32 *v1;
    uint32_t v2, v3, v4, v8;
    void *v5;
    struct s_1404bf570_33 *v6;
    uint64_t v7;

    if ((uint8_t)sub_14095eb70() == 0) {
        return 0;
    }
    v1 = (struct s_1404bf570_32 *)sub_1417896e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x114_32;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = (void *)sub_14047cb80(v1, v4);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_14aad4508;
            v7 = VCALL(v5, 13)(v5);
            if ((uint8_t)sub_143341000(v6->f0xa0_32, (uint32_t)v7) == 0) {
                return v3;
            }
        }
        v8 = v4 + 1;
        v4 = v8;
    } while (v2 != v4);
    return 0;
}

void sub_1404bf5f0(void *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1404bf5f0_32 *v4;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xc8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f758;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v5 * v4->f0x8_32;
            v8 = v_shuffle32x4(0, *(uint128_u *)v7, 4, 5, 6, 3);
            v9 = *(uint128_t *)(v7 + 16);
            v10 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v17 = v12 & u128(0x100000001, 0x100000001);
            v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
            v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
            v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
            v25 = v_shuffle32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v26 = (uint32_t)v21;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (uint32_t)v22;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fmul32x4(v24, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
            *(uint128_t *)a2 = v_fmul32x4(v24, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
            *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v25, v29, v_fmul32x4(v30, v27));
            *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fmul32x4(v30, v29));
            *(uint128_t *)(a2 + 48) = v9;
        }
    }
    return;
}
