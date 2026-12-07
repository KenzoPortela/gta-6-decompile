#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546cc70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"
#include "americas/src/sub_story/game/network/network_14571d780.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2bf00.h"
#include "americas/src/sub_story/game/physics/physics_145f2c040.h"

void sub_140e82830(void)
{
    uint32_t v1, v2, v3, v4, v5, v8, v16, v23, v25, v38, v40, v41, v49, v51, v75, v90, v91, v92, v96,
        v97, v101, v109, v114, v115, v116, v119, v122, v123, v125, v127, v133, v136, v137;
    uint64_t v6, v7, v10, v11, v15, v17, v19, v20, v24, v28, v29, v34, v37, v39, v42, v46, v47, v48, v52,
        v54, v70, v71, v72, v73, v93, v100, v113, v117, v118, v120, v126, v128, v131, v134, v138, v139,
        v140, v141;
    void *v9, *v26, *v27, *v30, *v31, *v32, *v33, *v35, *v36, *v50, *v53, *v55, *v94, *v95, *v104, *v105,
        *v110, *v111, *v112, *v121, *v132;
    uint128_t v12, v13, v22, v43, v44, v106, v107, v108, v135;
    float v14, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v129, v130;
    uint8_t v18;
    struct s_140e82830_35 *v21;
    struct s_140e82830_36 *v45;
    struct s_140e85320_2 *v98, *v103;
    int32_t v99;
    int64_t v102;
    v256_t v124;
    uint8_t local_568[80];
    uint8_t local_518[60];
    uint32_t local_4dc;
    uint8_t local_4d8[60];
    uint32_t local_49c;
    uint8_t local_498[32];
    uint8_t local_478[114];
    uint8_t local_3f8[16];
    uint8_t local_3dc[36];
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
    uint8_t local_308[16];
    uint8_t local_2f8[516];

    v1 = *(uint32_u *)(g_149e8dcc8 + ((uint64_t)*(uint8_t *)&g_149e8dcd4 << 2));
    v2 = *(uint32_u *)(g_149e8dcb8 + ((uint64_t)*(uint8_t *)&g_149e8dcc4 << 2));
    v3 = *(uint32_u *)(g_149e8dca8 + ((uint64_t)*(uint8_t *)&g_149e8dcb4 << 2));
    v4 = *(uint32_u *)(g_149e8dc98 + ((uint64_t)*(uint8_t *)&g_149e8dca4 << 2));
    sub_144ec37c0(local_308);
    sub_140e83970(local_308, v4, v3, v2, v1);
    *(uint32_u *)&local_2f8[512] = 0;
    sub_140e83960(local_2f8);
    v5 = *(uint32_u *)&local_2f8[512];
    *(uint32_u *)&g_14a9f355c = 0;
    if (*(uint32_u *)&g_14a9f3558 < v5) {
        sub_14571d780(v5);
    }
    if ((int32_t)v5 > 0) {
        v6 = (uint64_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)&g_14a9f355c;
            v9 = *(ptr_u *)&g_14a9f3560;
            v10 = ((uint64_t)v8 << 5) + (uint64_t)v9;
            *(uint32_u *)&g_14a9f355c = v8 + 1;
            if (v9 != NULL) {
                *(uint32_u *)(v10 + 16) = 0;
            }
            v11 = (uint64_t)local_568 + v7;
            v12 = *(uint128_t *)(v11 + 624);
            v13 = *(uint32_u *)(v11 + 628);
            v14 = *(float_u *)(v11 + 632);
            *(uint128_t *)v10 = v12;
            if (__builtin_expect(!!(as_f32((uint32_t)sub_144e7a380(v12, v13)) > v14), 0)) {
                *(uint32_u *)(v10 + 16) = 0x3f800000;
            } else if ((uint32_t)sub_1450b4690(v12, v13) != 11) {
                sub_140e84700(*(uint32_u *)v10, *(uint32_u *)(v10 + 4), local_478);
                if ((v_eq32x4(*(uint128_u *)local_478, u128(0xb0000000b, 0xb0000000b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && *(uint32_u *)&local_478[16] != 11 && *(uint32_u *)&local_478[20] != 11 && *(uint32_u *)&local_478[24] != 11 && *(uint32_u *)&local_478[28] != 11) {
                    *(uint32_u *)(v10 + 16) = 0x3f800000;
                }
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v15 = *(uint8_t *)&g_149ed8878;
    *(uint128_t *)local_498 = 0;
    *(uint128_t *)local_3f8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v16 = 0xffffffff;
    } else {
        v16 = 2048;
    }
    local_49c = v16;
    v17 = 0;
    v18 = 1;
    for (;;) {
        v19 = v17 << 10;
        v20 = ((uint64_t)*(uint32_u *)&g_149e8dd68 << 7) + (v19 + (uint64_t)g_14a9ecd60);
        *(uint128_t *)(v20 + 0x6000) = 0;
        *(uint16_u *)(v20 + 0x6060) = 0;
        *(uint64_u *)(v20 + 0x6010) = 2;
        *(uint64_u *)(v20 + 0x6050) = 0xffffffffffffffff;
        *(uint64_u *)((void *)(v20 + 0x6050) + 8) = 0x3ffffffff;
        *(uint32_u *)(v20 + 0x6040) = 10;
        *(uint64_u *)(v20 + 0x5ff0) = 0;
        *(uint64_u *)(v20 + 0x6044) = 0x4cbebc20;
        *(uint32_u *)(v20 + 0x604c) = 0;
        v21 = (struct s_140e82830_35 *)sub_1450c39a0((uint8_t)v17);
        if (v21 != NULL) {
            if ((uint8_t)sub_145211da0(v21->f0x24cc0_32) != 0) {
                sub_1450c6c10(v21, local_478);
                v22 = *(uint128_t *)&local_478[48];
                local_328 = v22;
                *(uint8_t *)(g_14a9f3550 + v17) = (uint8_t)sub_140e83c10(&local_328);
                *(uint128_t *)local_518 = 0;
                if (v17 == v15) {
                    sub_144fd9dd0(local_478, sub_14023cb90());
                    v23 = *(uint32_u *)&g_14a9f355c;
                    if (*(uint32_u *)local_518 < v23) {
                        v24 = sub_144d9c140(16, (uint64_t)v23 << 7);
                        v25 = *(uint32_u *)&local_518[4];
                        v26 = *(ptr_u *)&local_518[8];
                        if (__builtin_expect(!!(v25 != 0), 0)) {
                            *(uint64_u *)&local_518[24] = v15;
                            v27 = v26 + 80;
                            v28 = (uint64_t)v25 << 7;
                            v29 = 0;
                            do {
                                v30 = (void *)(v24 + v29);
                                if (v30 == NULL) goto continue_b90;
                                v31 = v27 + v29;
                                *(v256_u *)v30 = *(v256_u *)(v31 - 80);
                                v32 = v30 + 32;
                                *(uint64_u *)v32 = 2;
                                v33 = v31 - 48;
                                v34 = *(uint64_u *)v33;
                                if ((((uint32_t)v34 > 2) | ((uint32_t)(v34 >> 32) == 0)) == 0) {
                                    *(ptr_u *)&local_518[32] = v26;
                                    if (__builtin_expect(!!((uint32_t)(v34 >> 32) >= 3), 1)) {
                                        *(uint32_u *)v32 = (uint32_t)(v34 >> 32);
                                    }
                                    v35 = v31 - 32;
                                    *(uint64_u *)&local_518[48] = v24;
                                    *(ptr_u *)&local_518[40] = v35;
                                    memcpy(v30 + 48, v35, (uint64_t)(uint32_t)(v34 >> 32) << 4);
                                    v34 = *(uint64_u *)(*(uint64_u *)&local_518[40] - 16);
                                    v24 = *(uint64_u *)&local_518[48];
                                    v26 = *(ptr_u *)&local_518[32];
                                }
                                v36 = (void *)(v24 + v29);
                                *(uint64_u *)(v36 + 32) = v34;
                                *(uint64_u *)v33 = 2;
                                *(uint16_u *)(v36 + 112) = *(uint16_u *)(v31 + 32);
                                *(v256_u *)(v36 + 80) = *(v256_u *)v31;
                            continue_b90:
                                v29 = v29 + 128;
                            } while (v28 != v29);
                            v15 = *(uint64_u *)&local_518[24];
                            v37 = 0;
                            do {
                                *(uint64_u *)(v26 + v37 + 32) = 2;
                                v37 = v37 + 128;
                            } while (v28 != v37);
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        *(uint64_u *)&local_518[8] = v24;
                        *(uint32_u *)local_518 = v23;
                    }
                    sub_144fd9d80(*(uint64_u *)local_478);
                    v38 = *(uint32_u *)&g_14a9f355c;
                    if (v38 != 0) {
                        v39 = 0;
                        v40 = 10;
                        v41 = v38;
                        for (;;) {
                            v42 = *(uint64_u *)&g_14a9f3560 + (v39 << 5);
                            if (*(float_u *)(g_149e8dcd8 + ((uint64_t)*(uint8_t *)&g_149e8dce4 << 2)) > *(float_u *)(v42 + 16)) {
                                v43 = *(uint128_t *)v42;
                                *(uint32_u *)&local_518[40] = v40;
                                v44 = *(uint128_t *)(sub_1450c39a0((uint8_t)v15) + 0x24c30);
                                local_378 = v43;
                                local_368 = v44;
                                if (__builtin_expect(!!((uint8_t)sub_140fdb9f0(&local_368, &local_378) == 0), 0)) {
                                    local_338 = v_shuffle32x4(v43, v43, 0, 1, 4, 4);
                                    v45 = (struct s_140e82830_36 *)sub_140e83d20(&local_338, v_shuffle64x2(v43, v43, 1, 2));
                                    if (v45 != NULL) {
                                        if ((uint8_t)sub_140b4fad0(v45, ((uint32_t (*)(FD_ANYARGS))VCALL(v45, 9))(v45)) != 0) {
                                            v46 = VCALL(v45, 9)(v45);
                                            v47 = v45->f0x8_64;
                                            *(uint64_u *)&local_518[32] = v46;
                                            *(uint64_u *)&local_498[24] = v47;
                                            goto L_b23;
                                        }
                                    }
                                    v40 = *(uint32_u *)&local_518[40];
                                    v41 = *(uint32_u *)&g_14a9f355c;
                                    goto L_b40;
                                }
                                *(uint64_u *)&local_518[32] = 0;
                                *(uint64_u *)&local_498[24] = 0;
                            L_b23:
                                *(uint64_u *)&local_518[24] = v15;
                                *(uint32_u *)&local_498[4] = 0;
                                *(uint32_u *)&local_3f8[4] = 0;
                                sub_144fd9dd0(local_478, sub_14023cb90());
                                local_388 = v43;
                                v48 = sub_1454c7330(&local_388, local_3f8, local_498, &local_49c);
                                sub_144fd9d80(*(uint64_u *)local_478);
                                if (__builtin_expect(!!((uint8_t)v48 == 0), 1)) {
                                    v40 = 10;
                                    v15 = *(uint64_u *)&local_518[24];
                                } else {
                                    v49 = *(uint32_u *)&local_498[4];
                                    v50 = *(ptr_u *)&local_498[8];
                                    v51 = (uint32_t)*(uint64_u *)&local_518[32] & 0xfffffffe;
                                    *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_478 = v256(0, 0, 0, 0);
                                    if (v51 == 2 && v49 != 0) {
                                        if (*(uint32_u *)&local_518[32] != 3) {
                                            v52 = 0;
                                            do {
                                                v53 = v50 + (v52 << 2);
                                                *(uint32_u *)v53 = (uint32_t)sub_144877cd0(*(uint32_u *)v53);
                                                v52 = v52 + 1;
                                            } while (v49 != v52);
                                        } else {
                                            v54 = 0;
                                            do {
                                                v55 = v50 + (v54 << 2);
                                                *(uint32_u *)v55 = (uint32_t)sub_140e83940(*(uint32_u *)v55);
                                                v54 = v54 + 1;
                                            } while (v49 != v54);
                                        }
                                    }
                                    sub_140e841a0(v50, v50 + ((uint64_t)v49 << 2), v49);
                                    *(uint128_t *)&local_3dc[20] = v22;
                                    *(uint128_t *)&local_3dc[4] = v43;
                                    if (v49 == 0) {
                                        *(uint32_u *)&local_518[56] = 0;
                                        *(uint32_u *)&local_518[48] = 0;
                                        v56 = 0.0f;
                                        v57 = 0.0f;
                                        v58 = 0.0f;
                                        v59 = 0.0f;
                                        v60 = 0.0f;
                                        v61 = 0.0f;
                                        v62 = 0.0f;
                                        v63 = 0.0f;
                                        v64 = 0.0f;
                                        v65 = 0.0f;
                                        v66 = 0.0f;
                                        v67 = 0.0f;
                                        v68 = 0.0f;
                                        v69 = 0.0f;
                                    } else {
                                        v70 = 0;
                                        do {
                                            v71 = v70 + 1;
                                            v72 = (int64_t)*(int32_u *)(v50 + (v70 << 2)) << 2;
                                            v73 = (uint64_t)local_568 + v72 + 240;
                                            *(float_u *)v73 = *(float_u *)v73 + *(float_u *)(g_149e8dce8 + v72);
                                            v70 = v71;
                                        } while (v49 != v70);
                                        v56 = *(float_u *)local_478;
                                        v57 = *(float_u *)&local_478[4];
                                        v58 = *(float_u *)&local_478[8];
                                        v59 = *(float_u *)&local_478[12];
                                        v60 = *(float_u *)&local_478[16];
                                        v61 = *(float_u *)&local_478[20];
                                        v62 = *(float_u *)&local_478[24];
                                        v63 = *(float_u *)&local_478[28];
                                        v64 = *(float_u *)&local_478[32];
                                        v65 = *(float_u *)&local_478[36];
                                        v66 = *(float_u *)&local_478[40];
                                        v67 = *(float_u *)&local_478[44];
                                        v68 = *(float_u *)&local_478[48];
                                        v69 = *(float_u *)&local_478[52];
                                        *(uint32_u *)&local_518[48] = *(uint32_u *)&local_478[56];
                                        *(uint32_u *)&local_518[56] = *(uint32_u *)&local_478[60];
                                    }
                                    v74 = f32_max_x86(v56, 0.0f);
                                    *(float_u *)&local_4d8[8] = v56;
                                    *(float_u *)&local_4d8[12] = v58;
                                    *(float_u *)&local_4d8[16] = v59;
                                    *(float_u *)&local_4d8[24] = v60;
                                    *(float_u *)&local_4d8[20] = v61;
                                    *(float_u *)&local_4d8[28] = v62;
                                    *(float_u *)&local_4d8[32] = v63;
                                    *(float_u *)&local_4d8[36] = v64;
                                    *(float_u *)&local_4d8[40] = v65;
                                    *(float_u *)&local_4d8[44] = v66;
                                    *(float_u *)&local_4d8[48] = v67;
                                    *(float_u *)&local_4d8[52] = v68;
                                    *(float_u *)&local_4d8[56] = v69;
                                    v15 = *(uint64_u *)&local_518[24];
                                    v75 = *(uint32_u *)&local_518[40];
                                    v76 = f32_max_x86(v57, v74);
                                    v77 = f32_max_x86(v58, v76);
                                    v78 = f32_max_x86(v59, v77);
                                    v79 = f32_max_x86(v60, v78);
                                    v80 = f32_max_x86(v61, v79);
                                    v81 = f32_max_x86(v62, v80);
                                    v82 = f32_max_x86(v63, v81);
                                    v83 = f32_max_x86(v64, v82);
                                    v84 = f32_max_x86(v65, v83);
                                    v85 = f32_max_x86(v66, v84);
                                    v86 = f32_max_x86(v67, v85);
                                    v87 = f32_max_x86(v68, v86);
                                    v88 = f32_max_x86(v69, v87);
                                    v89 = *(float_u *)&local_518[48];
                                    *(float_u *)&local_4d8[4] = v88;
                                    if (*(float_u *)&local_518[56] > f32_max_x86(v89, v88)) {
                                        v40 = 15;
                                    } else {
                                        v90 = *(float_u *)&local_4d8[44] > v84 ? 10 : (*(float_u *)&local_4d8[40] > v83 ? 9 : (*(float_u *)&local_4d8[36] > v82 ? 8 : (*(float_u *)&local_4d8[32] > v81 ? 7 : (*(float_u *)&local_4d8[28] > v80 ? 6 : (*(float_u *)&local_4d8[20] > v79 ? 5 : (*(float_u *)&local_4d8[24] > v78 ? 4 : (*(float_u *)&local_4d8[16] > v77 ? 3 : (*(float_u *)&local_4d8[12] > v76 ? 2 : (v57 > v74 ? 1 : (*(float_u *)&local_4d8[8] > 0.0f ? (uint32_t)0 : 11))))))))));
                                        v91 = *(float_u *)&local_518[48] > *(float_u *)&local_4d8[4] ? 14 : (*(float_u *)&local_4d8[56] > v87 ? 13 : (*(float_u *)&local_4d8[52] > v86 ? 12 : (*(float_u *)&local_4d8[48] > v85 ? 11 : v90)));
                                        v40 = v91 != 11 ? v91 : v75;
                                    }
                                    v43 = *(uint128_t *)&local_3dc[4];
                                    v22 = *(uint128_t *)&local_3dc[20];
                                }
                                v92 = *(uint32_u *)&local_518[4];
                                if (v92 == *(uint32_u *)local_518) {
                                    sub_145f2bf00(local_518, (v92 > 1 ? v92 >> 1 : 1) + v92);
                                    v93 = *(uint32_u *)&local_518[4];
                                } else {
                                    v93 = v92;
                                }
                                v94 = *(ptr_u *)&local_518[8];
                                *(uint32_u *)&local_518[4] = v93 + 1;
                                if (v94 == NULL) {
                                    v41 = *(uint32_u *)&g_14a9f355c;
                                } else {
                                    v95 = v94 + ((uint64_t)(uint32_t)v93 << 7);
                                    *(uint64_u *)v95 = *(uint64_u *)&local_498[24];
                                    v96 = *(uint64_u *)&local_518[32];
                                    *(uint128_t *)(v95 + 16) = v43;
                                    *(uint64_u *)(v95 + 32) = 2;
                                    *(uint32_u *)(v95 + 80) = v40;
                                    *(uint64_u *)(v95 + 84) = 0x4cbebc20;
                                    *(uint64_u *)(v95 + 92) = 0xffffffff00000000;
                                    *(uint64_u *)(v95 + 100) = 0xffffffffffffffff;
                                    *(uint32_u *)(v95 + 108) = v96;
                                    *(uint16_u *)(v95 + 112) = 0;
                                    v41 = *(uint32_u *)&g_14a9f355c;
                                }
                            }
                        L_b40:
                            v39 = v39 + 1;
                            if (v39 >= v41) break;
                        }
                    }
                }
                sub_140e83a20(local_518, (uint8_t)v17);
                v97 = *(uint32_u *)&local_518[4];
                v98 = *(ptr_u *)&local_518[8];
                v99 = v97 - 1;
                if (__builtin_expect(!!(v99 > -1), 1)) {
                    *(uint64_u *)&local_518[24] = v15;
                    v100 = (uint64_t)(uint32_t)v99 << 7;
                    v101 = *(uint32_u *)&g_149e8dd68;
                    v102 = (uint64_t)(uint32_t)v99 + 1;
                    v103 = v98;
                    for (;;) {
                        v104 = (void *)v98 + v100;
                        local_3a8 = *(uint128_t *)(v104 + 16);
                        local_398 = v22;
                        if (__builtin_expect(!!((uint32_t)sub_14520bde0(&local_398, &local_3a8) == v101), 0)) {
                            v105 = (void *)v103 + v100;
                            v106 = v_fsub32x4(*(uint128_t *)(v105 + 16), v22);
                            v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                            *(uint32_u *)(v105 + 84) = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                            v98 = v103;
                        } else {
                            v109 = *(uint32_u *)&local_518[4];
                            if ((uint32_t)v102 != v109) {
                                v110 = (void *)v98 + ((uint64_t)(v109 - 1) << 7);
                                *(v256_u *)v104 = *(v256_u *)v110;
                                v111 = v104 + 32;
                                *(uint64_u *)v111 = 2;
                                v112 = v110 + 32;
                                v113 = *(uint64_u *)v112;
                                if (__builtin_expect(!!((((uint32_t)v113 > 2) | ((uint32_t)(v113 >> 32) == 0)) == 0), 1)) {
                                    if ((uint32_t)(v113 >> 32) >= 3) {
                                        *(uint32_u *)v111 = (uint32_t)(v113 >> 32);
                                    }
                                    memcpy(v104 + 48, v110 + 48, (uint64_t)(uint32_t)(v113 >> 32) << 4);
                                    v98 = *(ptr_u *)&local_518[8];
                                    v113 = *(uint64_u *)v112;
                                    v101 = *(uint32_u *)&g_149e8dd68;
                                    v103 = v98;
                                }
                                *(uint64_u *)v111 = v113;
                                *(uint64_u *)v112 = 2;
                                *(uint16_u *)(v104 + 112) = *(uint16_u *)(v110 + 112);
                                *(v256_u *)(v104 + 80) = *(v256_u *)(v110 + 80);
                                v114 = *(uint32_u *)&local_518[4];
                            } else {
                                v114 = v102;
                            }
                            v115 = v114 - 1;
                            *(uint32_u *)&local_518[4] = v115;
                            *(uint64_u *)((void *)v98 + ((uint64_t)v115 << 7) + 32) = 2;
                        }
                        if (v102 > 1) {
                            v100 = v100 - 128;
                            v102 = v102 - 1;
                        } else {
                            break;
                        }
                    }
                    v116 = *(uint32_u *)&local_518[4];
                    v15 = *(uint64_u *)&local_518[24];
                } else {
                    v116 = v97;
                }
                if (v116 != 0) {
                    v117 = v116;
                    *(uint64_u *)&local_518[24] = v15;
                    v118 = v19 + (uint64_t)&g_14a9f2d50;
                    sub_140e856f0(v98, (void *)v98 + (v117 << 7), v117);
                    v98 = *(ptr_u *)&local_518[8];
                    v119 = *(uint32_u *)&local_518[4];
                    local_3b8 = v22;
                    *(uint32_u *)&local_518[32] = v119;
                    sub_140e85320(local_478, v119, v98, &local_3b8);
                    v120 = *(uint32_u *)&g_149e8dd68;
                    v121 = (void *)(v118 + (v120 << 7));
                    *(v256_u *)v121 = *(v256_u *)local_478;
                    if ((void *)local_478 != v121) {
                        v122 = *(uint32_u *)&local_478[36];
                        v123 = *(uint32_u *)&local_478[32];
                        if (((v123 > 2) | (v122 == 0)) == 0) {
                            memcpy(v121 + 48, &local_478[48], (uint64_t)v122 << 4);
                        }
                        *(uint32_u *)(v121 + 32) = v123;
                        *(uint32_u *)(v121 + 36) = v122;
                    }
                    v124 = *(v256_u *)&local_478[80];
                    v125 = *(uint32_u *)&local_518[32];
                    *(uint16_u *)(v121 + 112) = *(uint16_u *)&local_478[112];
                    *(uint32_u *)local_4d8 = 0xbf800000;
                    local_4dc = 0xbf800000;
                    *(v256_u *)(v121 + 80) = v124;
                    if (v125 == 0) {
                        v15 = *(uint64_u *)&local_518[24];
                    } else {
                        v126 = v19 + 0x14a9f2d58;
                        v127 = 0;
                        do {
                            sub_145362750(local_478);
                            local_348 = *(uint128_t *)(v118 + ((uint64_t)(uint32_t)v120 << 7) + 16);
                            v128 = sub_144f413e0(&local_348, local_4d8, 2, 0, 0, &local_4dc, 1, local_478, 0);
                            v120 = *(uint32_u *)&g_149e8dd68;
                            if ((uint32_t)v128 != 0) {
                                v129 = *(float_u *)local_4d8;
                                v130 = v129 - as_f32(local_4dc);
                                v131 = v120 << 7;
                                *(float_u *)(v118 + v131 + 88) = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v130) ^ u128(0x8000000080000000, 0x8000000080000000))), v130);
                                *(float_u *)(v126 + v131 + 16) = v129;
                            }
                            *(uint32_u *)local_478 = 0;
                            v132 = (void *)(v118 + (v120 << 7));
                            if (*(uint32_u *)(v132 + 108) == 0) {
                                v133 = 0;
                                goto continue_b81;
                            }
                            local_358 = *(uint128_t *)(v132 + 16);
                            v134 = sub_140e850c0(&local_358);
                            v120 = *(uint32_u *)&g_149e8dd68;
                            if ((uint8_t)v134 != 0) {
                                v135 = *(uint128_t *)(v118 + (v120 << 7) + 16);
                                *(uint32_u *)local_3dc = 0;
                                local_318 = v135;
                                sub_1409341a0(&local_318, 10, local_3dc, local_478);
                                v120 = *(uint32_u *)&g_149e8dd68;
                                v133 = *(uint32_u *)local_478;
                            } else {
                                v133 = 0;
                            }
                        continue_b81:
                            v136 = v127 + 1;
                            *(uint32_u *)(v118 + ((uint64_t)(uint32_t)v120 << 7) + 92) = v133;
                            v137 = *(uint32_u *)&local_518[4];
                            v127 = v136;
                        } while (v127 < v137);
                        v98 = *(ptr_u *)&local_518[8];
                        if (v137 == 0) {
                            v15 = *(uint64_u *)&local_518[24];
                        } else {
                            v15 = *(uint64_u *)&local_518[24];
                            v138 = (uint64_t)v137 << 7;
                            v139 = 0;
                            for (;;) {
                                *(uint64_u *)((void *)v98 + v139 + 32) = 2;
                                v139 = v139 + 128;
                                if (v138 == v139) break;
                            }
                        }
                    }
                }
                *(uint32_u *)&local_518[4] = 0;
                if (__builtin_expect(!!(v98 != NULL), 0)) {
                    sub_144d9c130(v98);
                }
            }
        }
        if ((v18 & 1) != 0) goto continue_140e82b51;
        sub_140e83b60();
        v140 = *(uint64_u *)&local_3f8[8];
        *(uint32_u *)&g_149e8dd68 = (*(uint32_u *)&g_149e8dd68 + 1) & 7;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
        v141 = *(uint64_u *)&local_498[8];
        if (v141 != 0) {
            sub_144d9c130(v141);
        }
        return;
    continue_140e82b51:
        v17 = 1;
        v18 = 0;
    }
}

int32_t sub_140e83940(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 7) {
        v1 = 6;
    } else {
        if (a1 == 9) {
            return 13;
        }
        v1 = a1;
    }
    return v1;
}

void sub_140e83960(void *a1)
{
    sub_140e839a0(a1); return;
}

void sub_140e83970(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a1;
    sub_140e83ac0(&local_18, a2, a3, a4, v1);
    return;
}

void sub_140e839a0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    memcpy(a1, &g_1491c1940, 528);
    *(uint32_u *)&g_1491c1b50 = 0;
    return;
}

void sub_140e83a20(struct s_140e83a20_0 *a1, uint8_t a2)
{
    uint64_t v1, v7, v8;
    void *v2, *v3, *v4, *v5;
    uint32_t v6;

    sub_140004b40(&g_14a9f35b8);
    v1 = (uint32_t)a2 << 4;
    v2 = (void *)g_14a9f3578 + v1;
    v3 = (void *)g_14a9f3580 + v1;
    v4 = *(ptr_u *)v3;
    v5 = (void *)g_14a9f357c + v1;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 7;
        v8 = 0;
        for (;;) {
            *(uint64_u *)(v4 + v8 + 32) = 2;
            v8 = v8 + 128;
            if (v7 == v8) break;
        }
    }
    *(uint32_u *)v5 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)v3 = 0;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_140304f40(v2, a1);
    }
    sub_144d9dab0(&g_14a9f35b8); return;
}

void sub_140e83ac0(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v5;
    bool v3, v6;
    uint8_t local_8[8];

    v1 = a5;
    *(uint64_u *)local_8 = rax;
    v2 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
    v3 = v2 == 0;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v4) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v5 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
            v6 = v5 == 0;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    *(uint128_t *)&g_1491c1b60 = *(uint128_t *)a1;
    *(float_u *)&g_1491c1b70 = a2;
    *(float_u *)&g_1491c1b74 = a3;
    *(float_u *)&g_1491c1b78 = a4;
    *(uint32_u *)&g_1491c1b7c = v1;
    *(uint32_u *)&g_1491c1b80 = 4;
    *(uint32_u *)&g_1491c1b50 = 0;
    return;
}

void sub_140e83b60(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    sub_140004b40(&g_14a9f3598);
    *(uint32_u *)&g_14a9f356c = 0;
    v1 = *(uint64_u *)&g_14a9f3570;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14a9f3568 = 0;
    v2 = *(uint32_u *)&g_14a9f355c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 5;
        v3 = *(ptr_u *)&g_14a9f3560;
        v5 = (void *)sub_144d9c140(16, v4);
        *(ptr_u *)&g_14a9f3570 = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_14a9f3568 = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)&g_14a9f356c = v2;
    }
    sub_144d9dab0(&g_14a9f3598); return;
}

int32_t sub_140e83c10(void *a1)
{
    uint64_t v1;
    struct s_140e83c10_32 *v2;
    uint32_t v3, v4, v7, v10;
    void *v5, *v6;
    int8_t v8;
    uint8_t v9;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    sub_140347fd0(&local_40, &g_149e8de50);
    local_38 = *(uint64_u *)a1;
    v1 = sub_145104670(&local_38);
    v2 = (struct s_140e83c10_32 *)sub_144f0eb80((uint32_t)v1, 0);
    if (v2 == NULL) {
        v3 = 0;
        sub_1402c59f0(local_40);
        return v3;
    }
    local_28 = *(uint128_t *)a1;
    v4 = (uint32_t)sub_1413c57e0(&local_28, 50.0f, 5.0f, v2);
    if (v4 == 0xffff) {
        v3 = 0;
        sub_1402c59f0(local_40);
        return v3;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((v4 / 372) << 4));
    if (v5 != NULL) {
        v6 = v5 + (uint64_t)(v4 % 372) * 44;
        v7 = *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(v6 + 8);
        if ((!((v7 >> 19) & 1) | (v8 > -1)) != 1) {
            v3 = 1;
            sub_1402c59f0(local_40);
            return v3;
        }
        v9 = v8 < 0;
        v10 = v7 & 0xe0000;
        if ((v9 & (v10 > 0x5ffff)) != 0) {
            v3 = 1;
            sub_1402c59f0(local_40);
            return v3;
        }
        v3 = (v10 < 0x60000) & v9;
        sub_1402c59f0(local_40);
        return v3;
    }
    v3 = 0;
    sub_1402c59f0(local_40);
    return v3;
}

void *sub_140e83d20(void *a1, uint128_t a2)
{
    int8_t v1;
    struct s_140e83d20_32 *v2;
    uint32_t v3;
    struct s_140e83d20_33 *v4;
    float v5;
    uint128_t v6, v8, v10, v12, v14, v16, v18, v20, v22;
    struct s_140e83d20_34 *v7;
    struct s_140e83d20_35 *v9;
    struct s_140e83d20_36 *v11;
    struct s_140e83d20_37 *v13;
    struct s_140e83d20_38 *v15;
    struct s_140e83d20_39 *v17;
    struct s_140e83d20_40 *v19;
    struct s_140e83d20_41 *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)&g_149ed8878;
    if (v1 < 0) {
        return NULL;
    }
    v2 = (struct s_140e83d20_32 *)sub_140b01890((uint8_t)v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint32_t)sub_140e840b0(v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = (struct s_140e83d20_33 *)v2->f0x0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0xe1_8 != 1) {
            v5 = 3.4028235e38f;
            v4 = NULL;
        } else {
            local_58 = *(uint128_t *)a1;
            ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v4, &local_58, a2, 0,   &v6);
            if (!(3.4028235e38f > as_f32((uint32_t)v6))) {
                v5 = 3.4028235e38f;
                v4 = NULL;
            } else {
                v5 = as_f32((uint32_t)v6);
            }
        }
    } else {
        v5 = 3.4028235e38f;
        v4 = NULL;
    }
    v7 = (struct s_140e83d20_34 *)v2->f0x8_64;
    if (v7 != NULL && v7->f0xe1_8 == 1) {
        local_68 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v7, &local_68, a2, 0,   &v8);
        if (v5 > as_f32((uint32_t)v8)) {
            v5 = as_f32((uint32_t)v8);
            v4 = (struct s_140e83d20_33 *)v7;
        }
    }
    v9 = (struct s_140e83d20_35 *)v2->f0x10_64;
    if (v9 != NULL && v9->f0xe1_8 == 1) {
        local_78 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v9, &local_78, a2, 0,   &v10);
        if (v5 > as_f32((uint32_t)v10)) {
            v5 = as_f32((uint32_t)v10);
            v4 = (struct s_140e83d20_33 *)v9;
        }
    }
    v11 = (struct s_140e83d20_36 *)v2->f0x18_64;
    if (v11 != NULL && v11->f0xe1_8 == 1) {
        local_88 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v11, &local_88, a2, 0,   &v12);
        if (v5 > as_f32((uint32_t)v12)) {
            v5 = as_f32((uint32_t)v12);
            v4 = (struct s_140e83d20_33 *)v11;
        }
    }
    v13 = (struct s_140e83d20_37 *)v2->f0x20_64;
    if (v13 != NULL && v13->f0xe1_8 == 1) {
        local_98 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v13, &local_98, a2, 0,   &v14);
        if (v5 > as_f32((uint32_t)v14)) {
            v5 = as_f32((uint32_t)v14);
            v4 = (struct s_140e83d20_33 *)v13;
        }
    }
    v15 = (struct s_140e83d20_38 *)v2->f0x28_64;
    if (v15 != NULL && v15->f0xe1_8 == 1) {
        local_a8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v15, &local_a8, a2, 0,   &v16);
        if (v5 > as_f32((uint32_t)v16)) {
            v5 = as_f32((uint32_t)v16);
            v4 = (struct s_140e83d20_33 *)v15;
        }
    }
    v17 = (struct s_140e83d20_39 *)v2->f0x30_64;
    if (v17 != NULL && v17->f0xe1_8 == 1) {
        local_b8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v17, &local_b8, a2, v3 == 1,   &v18);
        if (v5 > as_f32((uint32_t)v18)) {
            v5 = as_f32((uint32_t)v18);
            v4 = (struct s_140e83d20_33 *)v17;
        }
    }
    v19 = (struct s_140e83d20_40 *)v2->f0x38_64;
    if (v19 != NULL && v19->f0xe1_8 == 1) {
        local_c8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v19, &local_c8, a2, v3 == 1,   &v20);
        if (v5 > as_f32((uint32_t)v20)) {
            v5 = as_f32((uint32_t)v20);
            v4 = (struct s_140e83d20_33 *)v19;
        }
    }
    v21 = (struct s_140e83d20_41 *)v2->f0x40_64;
    if (v21 == NULL || v21->f0xe1_8 != 1) {
        return (void *)v4;
    }
    local_d8 = *(uint128_t *)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v21, &local_d8, a2, v3 == 1,   &v22);
    if (!(v5 > as_f32((uint32_t)v22))) {
        return (void *)v4;
    }
    return (void *)v21;
}

__regs_t sub_140e84040(struct s_140e84040_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;
    void *v7;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = v_fadd32x4((uint128_t)a1->f0xc8_64, (uint128_t)a1->f0xc0_64);
        v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v1));
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    } else {
        v6 = a1->f0x34_32;
        v7 = (void *)a1->f0x38_64;
        local_18 = v_shuffle32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 3), v1, 0, 1, 2, 4);
        ((float (*)(FD_ANYARGS))sub_14546cc70)(v6, v7, &local_18,   &v5,   &rax);
    }
    return __regs(  rax,   v5);
}

int32_t sub_140e840b0(struct s_140e840b0_0 *a1)
{
    struct s_140e840b0_32 *v1;
    uint32_t v2;
    struct s_140e840b0_33 *v3;
    struct s_140e840b0_34 *v4;
    struct s_140e840b0_35 *v5;
    struct s_140e840b0_39 *v6;
    struct s_140e840b0_40 *v7;
    struct s_140e840b0_36 *v8;
    struct s_140e840b0_37 *v9;
    struct s_140e840b0_38 *v10;

    v1 = (struct s_140e840b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0xe1_8 != 0) {
            v2 = 1;
            goto L_b4;
        }
    }
    v3 = (struct s_140e840b0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0xe1_8 != 0) {
            v2 = 1;
            goto L_b4;
        }
    }
    v4 = (struct s_140e840b0_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0xe1_8 == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
L_b4:
    v5 = (struct s_140e840b0_35 *)a1->f0x18_64;
    if (__builtin_expect(!!(v5 == NULL || v5->f0xe1_8 != 1), 0)) {
        v6 = (struct s_140e840b0_39 *)a1->f0x20_64;
        if (v6 == NULL || v6->f0xe1_8 == 0) {
            v7 = (struct s_140e840b0_40 *)a1->f0x28_64;
            if (v7 != NULL) {
                if (v7->f0xe1_8 != 0) {
                    v2 = v2 + 1;
                }
            }
        } else {
            v2 = v2 + 1;
        }
    } else {
        v2 = v2 + 1;
    }
    v8 = (struct s_140e840b0_36 *)a1->f0x30_64;
    if (v8 != NULL && v8->f0xe1_8 == 1) {
        return v2 + 1;
    }
    v9 = (struct s_140e840b0_37 *)a1->f0x38_64;
    if (v9 == NULL || v9->f0xe1_8 == 0) {
        v10 = (struct s_140e840b0_38 *)a1->f0x40_64;
        if (v10 == NULL || v10->f0xe1_8 == 0) {
            return v2;
        }
    }
    return v2 + 1;
}

void sub_140e841a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v27, v29, v30, v34, v35, v40, v49;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v36, *v43, *v45, *v47, *v53, *v59, *v66, *v67, *v68, *v69,
        *v73, *v75, *v77, *v80, *v87, *v88, *v90, *v92;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v7, v12, v13, v23, v28, v32, v33, v37, v38, v39, v41, v42, v44, v46, v48, v50, v51, v52,
        v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v70, v71, v72, v74, v76, v78, v81, v82,
        v83, v84, v85, v86, v89, v91;
    bool v79;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(uint32_u *)(v10 + 8) < *(uint32_u *)(v10 + 4)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint32_u *)(a1 + (v11 << 2));
                            if (v12 >= v7) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b78;
                            }
                            v8 = v11;
                        }
                    }
                continue_b78:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v13 = *(uint32_u *)a2;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (__builtin_expect(!!(v17 < 1), 0)) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(uint32_u *)(v20 + 8) < *(uint32_u *)(v20 + 4)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b97;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (v23 >= v13) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b97:
                    *(uint32_u *)(a1 + (v18 << 2)) = v13;
                } while (v14 > 4);
                return;
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v26 > 40), 0)) {
                v27 = v26 + 1;
                v28 = *(uint32_u *)a1;
                v29 = v27 >> 3;
                v30 = v29 << 2;
                v31 = a1 + v30;
                v32 = *(uint32_u *)v31;
                if (v32 < v28) {
                    *(uint32_u *)v31 = v28;
                    *(uint32_u *)a1 = v32;
                    v33 = *(uint32_u *)v31;
                } else {
                    v33 = v32;
                }
                v34 = v29 << 1;
                v35 = v27 & 0xfffffffffffffff8;
                v36 = a1 + v35;
                v37 = *(uint32_u *)v36;
                if (v37 < v33) {
                    *(uint32_u *)v36 = v33;
                    *(uint32_u *)v31 = v37;
                    v38 = *(uint32_u *)a1;
                    if (v37 < v38) {
                        *(uint32_u *)v31 = v38;
                        *(uint32_u *)a1 = v37;
                    }
                }
                v39 = *(uint32_u *)v25;
                v40 = -v29;
                v41 = *(uint32_u *)(v25 - v30);
                if (v39 < v41) {
                    *(uint32_u *)v25 = v41;
                    *(uint32_u *)(v25 + (v40 << 2)) = v39;
                    v42 = *(uint32_u *)v25;
                } else {
                    v42 = v39;
                }
                v43 = v25 + v30;
                v44 = *(uint32_u *)v43;
                if (v44 < v42) {
                    *(uint32_u *)v43 = v42;
                    *(uint32_u *)v25 = v44;
                    v45 = v25 + (v40 << 2);
                    v46 = *(uint32_u *)v45;
                    if (v44 < v46) {
                        *(uint32_u *)v25 = v46;
                        *(uint32_u *)v45 = v44;
                    }
                }
                v47 = v24 + (v40 << 2);
                v48 = *(uint32_u *)v47;
                v49 = -v34;
                v50 = *(uint32_u *)(v24 - v35);
                if (v48 < v50) {
                    *(uint32_u *)v47 = v50;
                    *(uint32_u *)(v24 + (v49 << 2)) = v48;
                    v51 = *(uint32_u *)v47;
                } else {
                    v51 = v48;
                }
                v52 = *(uint32_u *)v24;
                if (v52 < v51) {
                    *(uint32_u *)v24 = v51;
                    *(uint32_u *)v47 = v52;
                    v53 = v24 + (v49 << 2);
                    v54 = *(uint32_u *)v53;
                    if (v52 < v54) {
                        *(uint32_u *)v47 = v54;
                        *(uint32_u *)v53 = v52;
                    }
                }
                v55 = *(uint32_u *)v25;
                v56 = *(uint32_u *)v31;
                if (v55 < v56) {
                    *(uint32_u *)v25 = v56;
                    *(uint32_u *)v31 = v55;
                    v57 = *(uint32_u *)v25;
                } else {
                    v57 = v55;
                }
                v58 = *(uint32_u *)v47;
                if (v58 >= v57) {
                    v59 = v25;
                } else {
                    *(uint32_u *)v47 = v57;
                    *(uint32_u *)v25 = v58;
                    v60 = *(uint32_u *)v31;
                    if (v58 >= v60) {
                        v59 = v25;
                    } else {
                        *(uint32_u *)v25 = v60;
                        *(uint32_u *)v31 = v58;
                        v59 = v25;
                    }
                }
            } else {
                v61 = *(uint32_u *)v25;
                v62 = *(uint32_u *)a1;
                if (__builtin_expect(!!(v61 < v62), 0)) {
                    *(uint32_u *)v25 = v62;
                    *(uint32_u *)a1 = v61;
                    v63 = *(uint32_u *)v25;
                } else {
                    v63 = v61;
                }
                v64 = *(uint32_u *)v24;
                if (v64 < v63) {
                    *(uint32_u *)v24 = v63;
                    *(uint32_u *)v25 = v64;
                    v65 = *(uint32_u *)a1;
                    if (v64 >= v65) {
                        v59 = v25;
                    } else {
                        *(uint32_u *)v25 = v65;
                        *(uint32_u *)a1 = v64;
                        v59 = v25;
                    }
                } else {
                    v59 = v25;
                }
            }
            while ((uint64_t)v59 > (uint64_t)a1) {
                v66 = v59 - 4;
                if (*(uint32_u *)v59 != *(uint32_u *)v66) break;
                v59 = v66;
            }
            v67 = v25 + 4;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (*(uint32_u *)v59 != *(uint32_u *)v67) break;
                v67 = v67 + 4;
            }
            v68 = v67;
            v69 = v59;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v70 = *(uint32_u *)v59;
                    v71 = *(uint32_u *)v67;
                    if (v70 >= v71) {
                        if (v70 > v71) goto L_140e842c9;
                        if (__builtin_expect(!!(v67 != v68), 0)) {
                            v72 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v71;
                            *(uint32_u *)v67 = v72;
                        }
                        v68 = v68 + 4;
                    }
                    v67 = v67 + 4;
                    continue;
                }
            L_140e842c9:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v73 = v59;
                } else {
                    for (;;) {
                        v74 = *(uint32_u *)v59;
                        v75 = v69 - 4;
                        v76 = *(uint32_u *)v75;
                        if (__builtin_expect(!!(v76 >= v74), 1)) {
                            if (v76 > v74) {
                                v73 = v59;
                                break;
                            }
                            v77 = v59 - 4;
                            if (v69 == v59) {
                                v59 = v77;
                            } else {
                                v78 = *(uint32_u *)v77;
                                *(uint32_u *)v77 = v76;
                                *(uint32_u *)v75 = v78;
                                v59 = v77;
                            }
                        }
                        if (__builtin_expect(!!((uint64_t)v75 <= (uint64_t)a1), 1)) {
                            v69 = v75;
                            v73 = v59;
                            break;
                        }
                        v69 = v75;
                    }
                }
                v79 = v67 != a2;
                if (!v79 && v69 == a1) break;
                if (__builtin_expect(!!(v69 != a1), 0)) {
                    v80 = v69 - 4;
                    if (v79) {
                        *(uint32_u *)v67 = *(uint32_u *)v80;
                        v81 = *(uint32_u *)v67;
                        *(uint32_u *)v80 = v81;
                        v67 = v67 + 4;
                        v59 = v73;
                        v69 = v80;
                    } else {
                        v59 = v73 - 4;
                        v82 = *(uint32_u *)v59;
                        if (v69 != v73) {
                            *(uint32_u *)v80 = v82;
                            v83 = *(uint32_u *)v80;
                            *(uint32_u *)v59 = v83;
                            v84 = v83;
                        } else {
                            v84 = v82;
                        }
                        v68 = v68 - 4;
                        *(uint32_u *)v68 = v84;
                        *(uint32_u *)v59 = *(uint32_u *)v68;
                        v69 = v80;
                    }
                } else {
                    v85 = *(uint32_u *)v73;
                    if (v68 != v67) {
                        *(uint32_u *)v73 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v85;
                        v86 = *(uint32_u *)v73;
                    } else {
                        v86 = v85;
                    }
                    *(uint32_u *)v73 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v86;
                    v67 = v67 + 4;
                    v59 = v73 + 4;
                    v68 = v68 + 4;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v73 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v68))) {
                sub_140e841a0(v68, a2, a3);
                v2 = v73;
                a2 = v73;
                v68 = a1;
            } else {
                sub_140e841a0(a1, v73, a3);
                v2 = a2;
                a1 = v68;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v68;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v87 = a1 + 4;
    if (v87 == a2) {
        return;
    }
    v88 = a1;
    for (;;) {
        v89 = *(uint32_u *)(v88 + 4);
        if (v89 < *(uint32_u *)a1) {
            sub_140301860(a1, v87, v88 + 8);
            v90 = a1;
        } else {
            v91 = *(uint32_u *)(v87 - 4);
            v90 = v87;
            for (;;) {
                if (v89 >= v91) break;
                *(uint32_u *)v90 = v91;
                v91 = *(uint32_u *)(v90 - 8);
                v90 = v90 - 4;
            }
        }
        *(uint32_u *)v90 = v89;
        v92 = v87 + 4;
        if (v92 == a2) {
            return;
        }
        v88 = v87;
        v87 = v92;
    }
}

void sub_140e84700(uint128_t a1, uint128_t a2, struct s_140e84700_2 *a3)
{
    uint128_t v1, v2, v13, v14, v15, v16, v17, v19, v20, v23, v38, v39;
    uint64_t v3, v4, v6, v7, v18, v41, v42, v43, v44, v45;
    struct s_140e84700_32 *v5;
    uint32_t v8, v9, v10, v11, v12, v25, v26, v28, v30, v31, v32, v33, v34, v36, v37, v40;
    bool v21, v22, v27, v29;
    uint8_t v24;
    void *v35;
    int32_t v46, v47;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[24];
    uint128_t local_78;

    v1 = sub_144e79500(a1);
    v2 = sub_144e79500(a2);
    v3 = sub_144e79150(&g_149ed7c28, v1, v2);
    *(v256_u *)a3 = v256(0xa0000000a, 0xa0000000a, 0xa0000000a, 0xa0000000a);
    if (__builtin_expect(!!((uint32_t)v3 >= *(uint32_u *)&g_149ed7d0c), 0)) {
        return;
    }
    v4 = (uint32_t)v3;
    v5 = *(ptr_u *)(*(uint64_u *)&g_149ed7d10 + (v4 << 3));
    v6 = v5->f0x0_64;
    *(uint64_u *)&local_b8[24] = *(uint64_u *)(*(uint64_u *)&g_149ed8468 + (v4 << 4));
    local_78 = v6;
    sub_144e7aa90(&g_149ed7c28, local_90, &local_78);
    v7 = sub_1456c6220(local_90, v1, v2);
    v8 = *(uint32_u *)&local_90[8];
    v9 = *(uint32_u *)&local_90[12] * v8 - 1;
    v10 = v9 < (uint32_t)v7 ? v9 : (uint32_t)v7;
    v11 = v10 / v8;
    v12 = v10 % v8;
    v13 = *(uint64_u *)local_90;
    v14 = *(uint64_u *)&local_90[16];
    *(uint64_u *)&local_b8[32] = v6;
    v15 = v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v14, v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), insert128((uint128_t)v12, v11, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13), u128(0x42c8000042c80000, 0x42c8000042c80000)));
    v16 = v_fdiv32x4(v_fmuladd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v13) ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if (as_f32((uint32_t)v16) >= 0.0f) {
        if (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) >= 0.0f) {
            v17 = v_ftosi_rtz32x4(v16);
            v18 = *(uint64_u *)&local_90[8];
            v19 = v17 | (v_ftosi_rtz32x4(v_fsub32x4(v16, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v17, 31));
            v20 = v_fcmp_ugt32x4(0, v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff));
            v21 = (uint32_t)v20 == -1;
            v22 = (uint32_t)(v20 >> 32) == -1;
            v23 = v_fcmp_uge32x4(v_fadd32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v18) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))) | v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff));
            if ((v22 | v21) != 0) {
                if (__builtin_expect(!!((uint32_t)(v20 >> 32) == -1), 0)) {
                    *(uint32_u *)&local_b8[12] = 0xffffffff;
                    local_bc = 0xffffffff;
                    v24 = (uint32_t)v23 == -1;
                    v25 = 0xffffffff;
                    goto L_b8;
                }
                local_bc = 0xffffffff;
            } else {
                local_bc = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v18, v_umin32x4((uint128_t)v18, v20))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v18 * (uint32_t)(v20 >> 32) + (uint32_t)v20 : 0xffffffff;
            }
            v26 = (uint32_t)v18 * (uint32_t)(v20 >> 32);
            v27 = (uint32_t)(v18 >> 32) <= (uint32_t)(v20 >> 32);
            v28 = (uint32_t)v18 <= (uint32_t)v19 ? 0xffffffff : (v27 ? 0xffffffff : v26 + (uint32_t)v19);
            *(uint32_u *)&local_b8[12] = v28;
            v29 = (uint32_t)v23 == -1;
            v24 = v29;
            if (__builtin_expect(!!(v22 || v29), 1)) {
                v25 = 0xffffffff;
            } else {
                v24 = 0;
                v25 = (uint32_t)v18 <= (uint32_t)v23 ? 0xffffffff : (v27 ? 0xffffffff : v26 + (uint32_t)v23);
            }
        L_b8:
            if (v21) {
                v30 = 0xffffffff;
            } else {
                v30 = (uint32_t)v18 <= (uint32_t)v20 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v19 >> 32) ? 0xffffffff : (uint32_t)v18 * (uint32_t)(v19 >> 32) + (uint32_t)v20);
            }
            if (v24 != 0) {
                v31 = 0xffffffff;
            } else {
                v31 = (uint32_t)v18 <= (uint32_t)v23 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v19 >> 32) ? 0xffffffff : (uint32_t)v18 * (uint32_t)(v19 >> 32) + (uint32_t)v23);
            }
            if (!v21) {
                if ((uint32_t)(v23 >> 32) != -1) {
                    *(ptr_u *)&local_b8[16] = a3;
                    v32 = (uint32_t)v18 * (uint32_t)(v23 >> 32);
                    v33 = v32;
                    v34 = (uint32_t)v18 <= (uint32_t)v20 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v23 >> 32) ? 0xffffffff : v32 + (uint32_t)v20);
                    goto L_b15;
                }
            }
            if ((uint32_t)(v23 >> 32) == -1) {
                v35 = *(ptr_u *)&local_b8[24];
                v34 = 0xffffffff;
                goto L_b21;
            }
            *(ptr_u *)&local_b8[16] = a3;
            v33 = (uint32_t)v18 * (uint32_t)(v23 >> 32);
            v34 = 0xffffffff;
        L_b15:
            v36 = (uint32_t)v18 <= (uint32_t)v19 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v23 >> 32) ? 0xffffffff : v33 + (uint32_t)v19);
            if ((((uint32_t)(v23 >> 32) == -1) | v24) != 0) {
                v37 = 0xffffffff;
            } else {
                v38 = v_umin32x4((uint128_t)v18, v23);
                v39 = v_eq32x4(v38, v38);
                v37 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v18, v38) ^ (uint64_t)v39) & v39 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v18 * (uint32_t)(v23 >> 32) + (uint32_t)v23 : 0xffffffff;
            }
            if (v36 == -1) goto L_b19;
            v40 = v36;
            goto L_b18;
        }
    }
    *(ptr_u *)&local_b8[16] = a3;
    local_bc = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v40 = 0;
    v37 = 0;
    v31 = 0;
    v25 = 0;
    v30 = 0;
    v34 = 0;
L_b18:
    v41 = *(uint64_u *)&local_b8[32];
    *(uint64_u *)local_b8 = 0x7777777777777777;
    v42 = sub_144e79550(v41, v41 >> 32, v40, local_b8);
    v43 = sub_140e84d50(*(uint64_u *)((uint8_t)v42 != 0 ? (uint64_t)local_b8 : *(uint64_u *)&local_b8[24] + ((int64_t)(int32_t)v40 << 3)));
    *(uint32_u *)*(uint64_u *)&local_b8[16] = v43;
L_b19:
    if (!(v37 == -1)) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        v44 = sub_144e79550(v5->f0x0_32, v5->f0x4_32, v37, local_b8);
        v35 = *(ptr_u *)&local_b8[24];
        v45 = sub_140e84d50(*(uint64_u *)((uint8_t)v44 != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v37 << 3)));
        a3 = *(ptr_u *)&local_b8[16];
        a3->f0x4_32 = v45;
    } else {
        v35 = *(ptr_u *)&local_b8[24];
        a3 = *(ptr_u *)&local_b8[16];
    }
L_b21:
    if (v31 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x8_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v31, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v31 << 3)));
    }
    if (v25 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0xc_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v25, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v25 << 3)));
    }
    v46 = *(uint32_u *)&local_b8[12];
    if (v46 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x10_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, (uint32_t)v46, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)v46 << 3)));
    }
    v47 = local_bc;
    if (v47 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x14_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, (uint32_t)v47, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)v47 << 3)));
    }
    if (v30 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x18_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v30, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v30 << 3)));
    }
    if (v34 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x1c_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v34, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v34 << 3)));
    }
    return;
}

uint64_t sub_140e84d50(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v26, v31, v37,
        v42, v47, v48;
    uint32_t v17, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v43, v44, v45, v46, v49, v50, v51;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v1 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 0) << 2) + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 1) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 2) << 2) + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v4 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 3) << 2) + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v5 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 4) << 2) + 32;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 5) << 2) + 32;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 6) << 2) + 32;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    v8 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 7) << 2) + 32;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    v9 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 8) << 2) + 32;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 9) << 2) + 32;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 10) << 2) + 32;
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    v12 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 11) << 2) + 32;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    v13 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 12) << 2) + 32;
    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    v14 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 13) << 2) + 32;
    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    v15 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 14) << 2) + 32;
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    v16 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 15) << 2) + 32;
    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    v17 = *(uint32_u *)local_58;
    v18 = *(uint32_u *)&local_58[4];
    v19 = v17 > v18 ? v17 : v18;
    v20 = *(uint32_u *)&local_58[8];
    v21 = v19 >= v20 ? (uint64_t)((uint32_t)(v17 < v18) << 2) : 8;
    v22 = *(uint32_u *)(local_78 + v21 + 32);
    v23 = *(uint32_u *)&local_58[12];
    v24 = v22 > v23 ? v22 : v23;
    v25 = *(uint32_u *)&local_58[16];
    v26 = v24 >= v25 ? (v22 >= v23 ? v21 : 12) : 16;
    v27 = *(uint32_u *)(local_78 + v26 + 32);
    v28 = *(uint32_u *)&local_58[20];
    v29 = v27 > v28 ? v27 : v28;
    v30 = *(uint32_u *)&local_58[24];
    v31 = v29 >= v30 ? (v27 >= v28 ? v26 : 20) : 24;
    v32 = *(uint32_u *)(local_78 + v31 + 32);
    v33 = *(uint32_u *)&local_58[28];
    v34 = v32 > v33 ? v32 : v33;
    v35 = *(uint32_u *)local_38;
    v36 = *(uint32_u *)&local_38[4];
    v37 = v34 >= v35 ? (v32 >= v33 ? v31 : 28) : 32;
    v38 = *(uint32_u *)(local_78 + v37 + 32);
    v40 = *(uint32_u *)&local_38[8];
    v39 = v38 > v36 ? v38 : v36;
    v41 = *(uint32_u *)&local_38[12];
    v42 = v39 >= v40 ? (v38 >= v36 ? v37 : 36) : 40;
    v43 = *(uint32_u *)(local_78 + v42 + 32);
    v44 = v43 > v41 ? v43 : v41;
    v45 = *(uint32_u *)&local_38[16];
    v46 = *(uint32_u *)&local_38[20];
    v48 = v44 < v45 ? (uint64_t)&local_38[16] : (v43 < v41 ? (uint64_t)&local_38[12] : (v39 < v40 ? (uint64_t)&local_38[8] : (v38 < v36 ? (uint64_t)&local_38[4] : (v34 < v35 ? (uint64_t)local_38 : (v32 < v33 ? (uint64_t)&local_58[28] : (v29 < v30 ? (uint64_t)&local_58[24] : (v27 < v28 ? (uint64_t)&local_58[20] : (v24 < v25 ? (uint64_t)&local_58[16] : (v22 < v23 ? (uint64_t)&local_58[12] : (v19 < v20 ? (uint64_t)&local_58[8] : (v17 >= v18 ? (uint64_t)local_58 : (uint64_t)&local_58[4])))))))))));
    v47 = v44 >= v45 ? (v43 >= v41 ? v42 : 44) : 48;
    v49 = *(uint32_u *)(local_78 + v47 + 32);
    v50 = v49 > v46 ? v49 : v46;
    v51 = *(uint32_u *)&local_38[24];
    return ((*(uint32_u *)(local_78 + (v50 >= v51 ? (v49 >= v46 ? v47 : 52) : 56) + 32) < *(uint32_u *)&local_38[28] ? (uint64_t)&local_38[28] : (v50 < v51 ? (uint64_t)&local_38[24] : (v49 < v46 ? (uint64_t)&local_38[20] : v48))) - (uint64_t)local_58) >> 2;
}

void sub_140e85040(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = v_zext32to64x2(*(uint64_u *)&g_149ed7c38);
    *(uint64_u *)a1 = *(uint64_u *)&g_149ed7c30;
    v2 = v_fround_rup32x4(v_fmul32x4((uint128_t)*(uint64_u *)&g_149ed7c40, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v1 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
    v3 = v_ftosi_rtz32x4(v2);
    *(uint128_u *)(a1 + 8) = v_shuffle64x2(v3 | (v_ftosi_rtz32x4(v_fsub32x4(v2, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v3, 31)), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 2);
    return;
}

int8_t sub_140e850c0(void *a1)
{
    struct s_140e850c0_32 *v1;
    uint128_t v2, v3, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v23, v24, v26, v28, v29, v31, v33,
        v34, v36, v38, v39, v41;
    float v4, v10, v15, v20, v25, v30, v35, v40;
    uint8_t v5;
    struct s_140e850c0_33 *v7;
    struct s_140e850c0_34 *v12;
    struct s_140e850c0_35 *v17;
    struct s_140e850c0_36 *v22;
    struct s_140e850c0_37 *v27;
    struct s_140e850c0_38 *v32;
    struct s_140e850c0_39 *v37;

    v1 = (struct s_140e850c0_32 *)sub_140f6ea80(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v1->f0x18_f32;
        v5 = 1;
        v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v7 = (struct s_140e850c0_33 *)sub_140f6ea80(1);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)a1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v7->f0x18_f32;
        v5 = 1;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v12 = (struct s_140e850c0_34 *)sub_140f6ea80(2);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)a1);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v12->f0x18_f32;
        v5 = 1;
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v17 = (struct s_140e850c0_35 *)sub_140f6ea80(3);
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)a1);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v17->f0x18_f32;
        v5 = 1;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v22 = (struct s_140e850c0_36 *)sub_140f6ea80(4);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)a1);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v22->f0x18_f32;
        v5 = 1;
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v25 * v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v27 = (struct s_140e850c0_37 *)sub_140f6ea80(5);
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)a1);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v27->f0x18_f32;
        v5 = 1;
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (v30 * v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v32 = (struct s_140e850c0_38 *)sub_140f6ea80(6);
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        v33 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)a1);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v32->f0x18_f32;
        v5 = 1;
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (v35 * v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    v37 = (struct s_140e850c0_39 *)sub_140f6ea80(7);
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        v38 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)a1);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v37->f0x18_f32;
        v5 = 1;
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if (v40 * v40 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    return 0;
}

void sub_140e85320(struct s_140e85320_0 *a1, uint32_t a2, struct s_140e85320_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    uint128_t v1, v19, v31, v33, v34, v37, v38, v43, v45, v46, v50, v51, v58, v60, v61, v66, v67, v68,
        v69, v70;
    void *v2, *v5, *v16, *v64;
    uint32_t v3, v4, v9, v13, v15, v18;
    uint64_t v6, v7, v8, v10, v11, v12, v21, v24, v27, v36, v54, v63;
    float v14, v17, v20, v52, v65;
    v256_t v22, v23, v25, v26, v28, v29, v30, v32, v35, v39, v40, v41, v42, v44, v47, v48, v49, v53, v55,
        v56, v57, v59, v62;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm10;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = *(uint128_t *)a4;
    v2 = (void *)a1 + 16;
    *(uint128_t *)v2 = 0;
    a1->f0x70_16 = 0;
    a1->f0x20_64 = 2;
    *(uint64_u *)((void *)a1 + 96) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 104) = 0x3ffffffff;
    a1->f0x50_32 = 10;
    a1->f0x0_64 = 0;
    a1->f0x54_64 = 0x4cbebc20;
    a1->f0x5c_32 = 0;
    if (a2 == 0) {
        return;
    }
    v3 = f32_to_i64_trunc(f32_min_x86(4.0f, (float)(int64_t)(uint64_t)a2));
    if (__builtin_expect(!!(v3 < 2), 0)) {
        *(v256_u *)a1 = *(v256_u *)a3;
        if ((void *)a3 != a1) {
            v4 = a3->f0x24_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)a3 + 48;
                v6 = (uint64_t)v4 << 4;
                if (v4 >= 3) {
                    a1->f0x20_32 = v4;
                }
                memcpy((void *)a1 + 48, v5, v6);
                a1->f0x24_32 = v4;
            }
        }
        a1->f0x70_16 = a3->f0x70_16;
        *(v256_u *)&a1->f0x50_32 = *(v256_u *)((void *)a3 + 80);
    } else {
        v7 = (((uint64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v8 = (uint64_t)&local_78 - v7;
        v9 = a3->f0x6c_32;
        v10 = a3->f0x0_64;
        v11 = __clobbered_r11 << 7;
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
        v15 = 10;
        for (;;) {
            v16 = (void *)a3 + v12;
            if (*(uint32_u *)(v16 + 108) != v9 || *(uint64_u *)v16 != v10) goto continue_b8;
            v17 = f32_sqrt(*(float_u *)(v16 + 84));
            *(float_u *)(v8 + ((uint64_t)v13 << 2)) = v17;
            if (__builtin_expect(!!(v17 > v14), 1)) {
                v14 = v17;
                v15 = *(uint32_u *)(v16 + 80);
            }
            v18 = v13 + 1;
            if (v18 == v3) {
                v13 = v3;
                break;
            }
            v13 = v18;
        continue_b8:
            v12 = v12 + 128;
            if (v11 == v12) break;
        }
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v19 = 0;
            v20 = 0.0f;
        } else {
            v21 = v13;
            v22 = concat256_128(ymm7h, xmm7);
            v23 = v_eq32x8(v22, v22);
            v24 = (v21 + 7) & 0xfffffffffffffff8;
            v25 = zext256_64(v21 - 1);
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = 0;
            do {
                v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v23);
                v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v27,   v8,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
                v35 = v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v14)), zext256_32(as_u32(v14)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v33, v34));
                __unknown("unlifted vmaskmovps mem=rw",   v27,   v8,   trunc128_256(v32),   trunc128_256(v35),   extract128_256(v32, 128),   extract128_256(v35, 128));
                v27 = v27 + 8;
            } while (v24 != v27);
            v36 = 0;
            v37 = 0;
            v38 = 0;
            do {
                v39 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
                v42 = xor256(v41, v_eq32x8(v23, v23));
                v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v36,   v8,   trunc128_256(v44),   extract128_256(v44, 128),   &v45,   &v46);
                v36 = v36 + 8;
                v47 = concat256_128(v38, v37);
                v48 = v_fadd32x8(concat256_128(v45, v46), v47);
                v37 = trunc128_256(v48);
                v38 = extract128_256(v48, 128);
            } while (v24 != v36);
            v49 = v_select32x8(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v47, v48);
            v50 = v_fadd32x4(v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            if (v52 > 0.0f) {
                v53 = zext256_32(as_u32(1.0f / v52));
                v54 = 0;
                do {
                    v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                    v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                    v57 = not256(v_shuffle64x4(v56, v56, 0, 2, 1, 3));
                    v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
                    v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v54,   v8,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
                    v62 = v_fmul32x8(concat256_128(v60, v61), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v54,   v8,   trunc128_256(v59),   trunc128_256(v62),   extract128_256(v59, 128),   extract128_256(v62, 128));
                    v54 = v54 + 8;
                } while (v24 != v54);
            }
            v63 = 0;
            v19 = 0;
            v64 = (void *)a3 + 88;
            v65 = 0.0f;
            do {
                v66 = *(uint32_u *)(v8 + (v63 << 2));
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                v63 = v63 + 1;
                v19 = v_fmuladd32x4(v67, *(uint128_u *)(v64 - 72), v19);
                v20 = f32_fma(as_f32((uint32_t)v67), *(float_u *)v64, v65);
                v64 = v64 + 128;
                v65 = v20;
            } while (v21 != v63);
        }
        v68 = v_fsub32x4(v19, v1);
        *(uint128_t *)v2 = v19;
        a1->f0x70_8 = 1;
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        a1->f0x54_32 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        a1->f0x6c_32 = v9;
        a1->f0x50_32 = v15;
        a1->f0x0_64 = v10;
        a1->f0x58_f32 = v20;
    }
    return;
}

void sub_140e856f0(struct s_140e856f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v10, v13, v17, v25, v27, v29, v31, v34, v35, v46, v54, v56, v58, v60,
        v61, v63, v69, v70, v71, v76, v84, v90, v93, v98, v105, v112, v117, v119, v120, v123, v129, v133;
    int64_t v2, v6, v8, v14, v15, v18, v24, v40, v41, v42, v43, v44, v47, v55, v65;
    void *v9, *v11, *v12, *v16, *v19, *v20, *v21, *v26, *v28, *v30, *v32, *v33, *v36, *v37, *v38, *v45,
        *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v59, *v77, *v78, *v83, *v85, *v86, *v87, *v88, *v89,
        *v91, *v92, *v94, *v95, *v97, *v99, *v100, *v101, *v102, *v103, *v104, *v107, *v108, *v109, *v110,
        *v111, *v113, *v114, *v115, *v116, *v118, *v130, *v131, *v132, *v135, *v138, *v140;
    struct s_140e856f0_33 *v22;
    struct s_140e856f0_34 *v23;
    struct s_140e856f0_35 *v39;
    struct s_144877cf0_1 *v62, *v67;
    struct s_140e856f0_32 *v64, *v73, *v79, *v82, *v96;
    struct s_144877cf0_0 *v66;
    struct s_144877cf0_0 *v68;
    struct s_140e856f0_0 *v72, *v106, *v121, *v122, *v134, *v136, *v141;
    float v74, v75, v80, v81, v128;
    uint32_t v124, v125, v126, v127, v137, v139;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[160];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 4096) {
        local_120 = a3;
        local_130 = (uint64_t)a1;
        local_110 = (uint64_t)a2;
        for (;;) {
            local_128 = (uint64_t)a2;
            v2 = local_120;
            local_118 = v1 >> 8;
            if (v2 < 1) {
                v3 = local_130;
                v4 = (v1 >> 7) - 1;
                local_120 = v4;
                v6 = v4 >> 1;
                v5 = v3 + (v4 << 7);
                *(uint64_u *)&local_e8[120] = v5 + 32;
                local_110 = v5;
                v7 = v3 + (v6 << 7);
                *(uint64_u *)&local_e8[112] = v7;
                *(uint64_u *)&local_e8[104] = v7 + 32;
                do {
                    v8 = local_118;
                    v9 = (void *)local_130;
                    v10 = v8 - 1;
                    local_118 = v10;
                    v11 = v9 + (v10 << 7);
                    *(v256_u *)local_108 = *(v256_u *)v11;
                    *(uint64_u *)local_e8 = 2;
                    v12 = v11 + 32;
                    v13 = *(uint64_u *)v12;
                    if ((((uint32_t)v13 > 2) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v13 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v13 >> 32);
                        }
                        memcpy(&local_e8[16], v11 + 48, (uint64_t)(uint32_t)(v13 >> 32) << 4);
                        v13 = *(uint64_u *)v12;
                    }
                    *(uint64_u *)local_e8 = v13;
                    *(uint64_u *)v12 = 2;
                    *(uint16_u *)&local_e8[80] = *(uint16_u *)(v11 + 112);
                    v14 = local_118;
                    *(v256_u *)&local_e8[48] = *(v256_u *)(v11 + 80);
                    if (v8 <= v6) {
                        v15 = local_118;
                        do {
                            v16 = (void *)local_130;
                            v17 = v15 << 1;
                            v14 = v17 + 1;
                            v18 = v17 + 2;
                            if (!(*(float_u *)(v16 + (v14 << 7) + 84) > *(float_u *)(v16 + (v18 << 7) + 84))) {
                                v14 = v18;
                            }
                            v19 = (void *)local_130;
                            v20 = v19 + (v14 << 7);
                            v21 = v19 + (v15 << 7);
                            *(v256_u *)v21 = *(v256_u *)v20;
                            sub_145f2c040(v21 + 32, v20 + 32);
                            *(v256_u *)(v21 + 80) = *(v256_u *)(v20 + 80);
                            *(uint16_u *)(v21 + 112) = *(uint16_u *)(v20 + 112);
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if ((int8_t)v1 >= 0 && v14 == v6) {
                        v22 = *(ptr_u *)&local_e8[104];
                        *(v256_u *)*(uint64_u *)&local_e8[112] = *(v256_u *)local_110;
                        v23 = *(ptr_u *)&local_e8[120];
                        sub_145f2c040(v22, v23);
                        *(v256_u *)((void *)v22 + 48) = *(v256_u *)((void *)v23 + 48);
                        v14 = local_120;
                        v22->f0x50_16 = v23->f0x50_16;
                    }
                    if (__builtin_expect(!!(v14 >= v8), 1)) {
                        for (;;) {
                            v24 = (v14 - 1) >> 1;
                            v25 = v24 << 7;
                            if (!(*(float_u *)&local_e8[52] > *(float_u *)(local_130 + v25 + 84))) break;
                            v26 = (void *)local_130;
                            v27 = v25 + (uint64_t)v26;
                            v28 = v26 + (v14 << 7);
                            *(v256_u *)v28 = *(v256_u *)v27;
                            sub_145f2c040(v28 + 32, v27 + 32);
                            *(v256_u *)(v28 + 80) = *(v256_u *)(v27 + 80);
                            *(uint16_u *)(v28 + 112) = *(uint16_u *)(v27 + 112);
                            if (v24 < v8) {
                                v14 = v24;
                                goto continue_b117;
                            }
                            v14 = v24;
                        }
                    }
                continue_b117:
                    v29 = local_130 + (v14 << 7);
                    *(v256_u *)v29 = *(v256_u *)local_108;
                    sub_145f2c040(v29 + 32, local_e8);
                    *(v256_u *)(v29 + 80) = *(v256_u *)&local_e8[48];
                    *(uint16_u *)(v29 + 112) = *(uint16_u *)&local_e8[80];
                } while (v8 > 1);
                v30 = (void *)local_128;
                if ((int64_t)((uint64_t)v30 - local_130) < 129) {
                    return;
                }
                v31 = local_130;
                local_118 = v31 + 32;
                local_120 = v31 + 80;
                do {
                    v32 = v30 - 128;
                    *(v256_u *)local_108 = *(v256_u *)v32;
                    *(uint64_u *)local_e8 = 2;
                    v33 = v30 - 96;
                    v34 = *(uint64_u *)v33;
                    if ((((uint32_t)v34 > 2) | ((uint32_t)(v34 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v34 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v34 >> 32);
                        }
                        memcpy(&local_e8[16], v30 - 80, (uint64_t)(uint32_t)(v34 >> 32) << 4);
                        v34 = *(uint64_u *)v33;
                    }
                    *(uint64_u *)local_e8 = v34;
                    *(uint64_u *)v33 = 2;
                    v35 = local_130;
                    v36 = (void *)local_118;
                    v37 = v30 - 16;
                    *(uint16_u *)&local_e8[80] = *(uint16_u *)v37;
                    v38 = v30 - 48;
                    *(v256_u *)&local_e8[48] = *(v256_u *)v38;
                    *(v256_u *)v32 = *(v256_u *)v35;
                    sub_145f2c040(v33, v36);
                    v39 = (struct s_140e856f0_35 *)local_120;
                    *(v256_u *)v38 = *(v256_u *)v39;
                    *(uint16_u *)v37 = v39->f0x20_16;
                    v40 = (uint64_t)v32 - v35;
                    v41 = (v40 >> 7) - 1;
                    v42 = v41 >> 1;
                    if (v42 < 1) {
                        v43 = 0;
                    } else {
                        v44 = 0;
                        do {
                            v45 = (void *)local_130;
                            v46 = v44 << 1;
                            v43 = v46 + 1;
                            v47 = v46 + 2;
                            if (!(*(float_u *)(v45 + (v43 << 7) + 84) > *(float_u *)(v45 + (v47 << 7) + 84))) {
                                v43 = v47;
                            }
                            v48 = (void *)local_130;
                            v49 = v48 + (v43 << 7);
                            v50 = v48 + (v44 << 7);
                            *(v256_u *)v50 = *(v256_u *)v49;
                            sub_145f2c040(v50 + 32, v49 + 32);
                            *(v256_u *)(v50 + 80) = *(v256_u *)(v49 + 80);
                            *(uint16_u *)(v50 + 112) = *(uint16_u *)(v49 + 112);
                            v44 = v43;
                        } while (v44 < v42);
                    }
                    if ((int8_t)v40 >= 0 && v43 == v42) {
                        v51 = (void *)local_130;
                        v52 = v51 + (v41 << 7);
                        v53 = v51 + (v42 << 7);
                        *(v256_u *)v53 = *(v256_u *)v52;
                        sub_145f2c040(v53 + 32, v52 + 32);
                        *(v256_u *)(v53 + 80) = *(v256_u *)(v52 + 80);
                        *(uint16_u *)(v53 + 112) = *(uint16_u *)(v52 + 112);
                        v43 = v41;
                    }
                    if (v43 < 1) goto continue_b139;
                    for (;;) {
                        v54 = v43 - 1;
                        v55 = v54 >> 1;
                        v56 = v55 << 7;
                        if (!(*(float_u *)&local_e8[52] > *(float_u *)(local_130 + v56 + 84))) break;
                        v57 = (void *)local_130;
                        v58 = v56 + (uint64_t)v57;
                        v59 = v57 + (v43 << 7);
                        *(v256_u *)v59 = *(v256_u *)v58;
                        sub_145f2c040(v59 + 32, v58 + 32);
                        *(v256_u *)(v59 + 80) = *(v256_u *)(v58 + 80);
                        *(uint16_u *)(v59 + 112) = *(uint16_u *)(v58 + 112);
                        if (v54 <= 1) {
                            v43 = 0;
                            break;
                        }
                        v43 = v55;
                    }
                continue_b139:
                    v60 = local_130 + (v43 << 7);
                    *(v256_u *)v60 = *(v256_u *)local_108;
                    sub_145f2c040(v60 + 32, local_e8);
                    *(v256_u *)(v60 + 80) = *(v256_u *)&local_e8[48];
                    *(uint16_u *)(v60 + 112) = *(uint16_u *)&local_e8[80];
                    v30 = v32;
                } while (v40 > 128);
                return;
            }
            v61 = local_130;
            v62 = (struct s_144877cf0_1 *)(local_128 - 128);
            v63 = local_118 << 7;
            v64 = (struct s_140e856f0_32 *)(v61 + v63);
            v65 = (int64_t)((uint64_t)v62 - v61) >> 7;
            if (v65 < 41) {
                v66 = (struct s_144877cf0_0 *)local_130;
                v67 = v62;
            } else {
                v68 = (struct s_144877cf0_0 *)local_130;
                v69 = (uint64_t)(v65 + 1) >> 3;
                v71 = v69 << 8;
                v70 = v69 << 7;
                v66 = (void *)v68 + v70;
                sub_144877cf0(v68, v66, (void *)v68 + v71);
                sub_144877cf0((void *)v64 - v70, v64, (void *)v64 + v70);
                v67 = (void *)v62 - v70;
                sub_144877cf0((void *)v62 - v71, v67, v62);
            }
            sub_144877cf0(v66, v64, v67);
            while ((uint64_t)v64 > local_130) {
                if (f32_lessgreater(*(float_u *)((void *)v64 - 44), v64->f0x54_f32)) break;
                v64 = (void *)v64 - 128;
            }
            v72 = (struct s_140e856f0_0 *)(local_130 + v63 + 128);
            while ((uint64_t)v72 < local_128) {
                if (f32_lessgreater(v72->f0x54_f32, v64->f0x54_f32)) break;
                v72 = (void *)v72 + 128;
            }
            a1 = v72;
            v73 = v64;
            for (;;) {
                if ((uint64_t)v72 < local_128) {
                    v74 = v64->f0x54_f32;
                    v75 = v72->f0x54_f32;
                    if (!(v75 > v74)) {
                        if (v74 > v75) goto L_b42;
                        if (v72 != a1) {
                            *(uint64_u *)local_e8 = 2;
                            *(v256_u *)local_108 = *(v256_u *)a1;
                            v76 = a1->f0x20_64;
                            if (__builtin_expect(!!((((uint32_t)v76 > 2) | ((uint32_t)(v76 >> 32) == 0)) == 0), 1)) {
                                if ((uint32_t)(v76 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v76 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)a1 + 48, (uint64_t)(uint32_t)(v76 >> 32) << 4);
                                v76 = a1->f0x20_64;
                            }
                            *(uint64_u *)local_e8 = v76;
                            a1->f0x20_64 = 2;
                            *(uint16_u *)&local_e8[80] = a1->f0x70_16;
                            v77 = (void *)a1 + 80;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v77;
                            *(v256_u *)a1 = *(v256_u *)v72;
                            sub_145f2c040((void *)a1 + 32, (void *)v72 + 32);
                            v78 = (void *)v72 + 80;
                            *(v256_u *)v77 = *(v256_u *)v78;
                            a1->f0x70_16 = v72->f0x70_16;
                            *(v256_u *)v72 = *(v256_u *)local_108;
                            sub_145f2c040((void *)v72 + 32, local_e8);
                            *(v256_u *)v78 = *(v256_u *)&local_e8[48];
                            v72->f0x70_16 = *(uint16_u *)&local_e8[80];
                        }
                        a1 = (void *)a1 + 128;
                    }
                    v72 = (void *)v72 + 128;
                    continue;
                }
            L_b42:
                if ((uint64_t)v73 <= local_130) {
                    v79 = v73;
                } else {
                    do {
                        v80 = v64->f0x54_f32;
                        v79 = (void *)v73 - 128;
                        v81 = *(float_u *)((void *)v73 - 44);
                        if (!(v80 > v81)) {
                            if (v81 > v80) {
                                v79 = v73;
                                goto L_b55;
                            }
                            v82 = (void *)v64 - 128;
                            if (v73 == v64) {
                                v64 = v82;
                                goto continue_b45;
                            }
                            *(v256_u *)local_108 = *(v256_u *)v82;
                            *(uint64_u *)local_e8 = 2;
                            v83 = (void *)v64 - 96;
                            v84 = *(uint64_u *)v83;
                            if ((((uint32_t)v84 > 2) | ((uint32_t)(v84 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v84 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v84 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)v64 - 80, (uint64_t)(uint32_t)(v84 >> 32) << 4);
                                v84 = *(uint64_u *)v83;
                            }
                            *(uint64_u *)local_e8 = v84;
                            *(uint64_u *)v83 = 2;
                            v85 = (void *)v73 - 96;
                            v86 = (void *)v64 - 16;
                            *(uint16_u *)&local_e8[80] = *(uint16_u *)v86;
                            v87 = (void *)v64 - 48;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v87;
                            *(v256_u *)v82 = *(v256_u *)v79;
                            sub_145f2c040(v83, v85);
                            v88 = (void *)v73 - 16;
                            *(uint16_u *)v86 = *(uint16_u *)v88;
                            v89 = (void *)v73 - 48;
                            *(v256_u *)v87 = *(v256_u *)v89;
                            *(v256_u *)v79 = *(v256_u *)local_108;
                            sub_145f2c040(v85, local_e8);
                            *(v256_u *)v89 = *(v256_u *)&local_e8[48];
                            *(uint16_u *)v88 = *(uint16_u *)&local_e8[80];
                            v64 = v82;
                        }
                    continue_b45:
                        v73 = v79;
                    } while ((uint64_t)v73 > local_130);
                }
            L_b55:
                if ((uint64_t)v72 == local_128 && (uint64_t)v79 == local_130) break;
                if (!((uint64_t)v79 == local_130)) {
                    v73 = (void *)v79 - 128;
                    if ((uint64_t)v72 == local_128) {
                        v96 = (void *)v64 - 128;
                        if (v79 != v64) {
                            *(v256_u *)local_108 = *(v256_u *)v73;
                            *(uint64_u *)local_e8 = 2;
                            v97 = (void *)v79 - 96;
                            v98 = *(uint64_u *)v97;
                            if ((((uint32_t)v98 > 2) | ((uint32_t)(v98 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v98 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v98 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)v79 - 80, (uint64_t)(uint32_t)(v98 >> 32) << 4);
                                v98 = *(uint64_u *)v97;
                            }
                            *(uint64_u *)local_e8 = v98;
                            *(uint64_u *)v97 = 2;
                            v99 = (void *)v64 - 96;
                            v100 = (void *)v79 - 16;
                            *(uint16_u *)&local_e8[80] = *(uint16_u *)v100;
                            v101 = (void *)v79 - 48;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v101;
                            *(v256_u *)v73 = *(v256_u *)v96;
                            sub_145f2c040(v97, v99);
                            v102 = (void *)v64 - 16;
                            *(uint16_u *)v100 = *(uint16_u *)v102;
                            v103 = (void *)v64 - 48;
                            *(v256_u *)v101 = *(v256_u *)v103;
                            *(v256_u *)v96 = *(v256_u *)local_108;
                            sub_145f2c040(v99, local_e8);
                            *(v256_u *)v103 = *(v256_u *)&local_e8[48];
                            *(uint16_u *)v102 = *(uint16_u *)&local_e8[80];
                        }
                        *(v256_u *)local_108 = *(v256_u *)v96;
                        *(uint64_u *)local_e8 = 2;
                        v104 = (void *)v64 - 96;
                        v105 = *(uint64_u *)v104;
                        if ((((uint32_t)v105 > 2) | ((uint32_t)(v105 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v105 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v105 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v64 - 80, (uint64_t)(uint32_t)(v105 >> 32) << 4);
                            v105 = *(uint64_u *)v104;
                        }
                        *(uint64_u *)local_e8 = v105;
                        *(uint64_u *)v104 = 2;
                        v106 = (void *)a1 - 128;
                        v107 = (void *)a1 - 96;
                        v108 = (void *)v64 - 16;
                        *(uint16_u *)&local_e8[80] = *(uint16_u *)v108;
                        v109 = (void *)v64 - 48;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v109;
                        *(v256_u *)v96 = *(v256_u *)v106;
                        sub_145f2c040(v104, v107);
                        v110 = (void *)a1 - 16;
                        *(uint16_u *)v108 = *(uint16_u *)v110;
                        v111 = (void *)a1 - 48;
                        *(v256_u *)v109 = *(v256_u *)v111;
                        *(v256_u *)v106 = *(v256_u *)local_108;
                        sub_145f2c040(v107, local_e8);
                        *(v256_u *)v111 = *(v256_u *)&local_e8[48];
                        *(uint16_u *)v110 = *(uint16_u *)&local_e8[80];
                        v64 = v96;
                        a1 = v106;
                    } else {
                        *(v256_u *)local_108 = *(v256_u *)v72;
                        *(uint64_u *)local_e8 = 2;
                        v112 = v72->f0x20_64;
                        if ((((uint32_t)v112 > 2) | ((uint32_t)(v112 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v112 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v112 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v72 + 48, (uint64_t)(uint32_t)(v112 >> 32) << 4);
                            v112 = v72->f0x20_64;
                        }
                        *(uint64_u *)local_e8 = v112;
                        v72->f0x20_64 = 2;
                        v113 = (void *)v79 - 96;
                        *(uint16_u *)&local_e8[80] = v72->f0x70_16;
                        v114 = (void *)v72 + 80;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v114;
                        *(v256_u *)v72 = *(v256_u *)v73;
                        sub_145f2c040((void *)v72 + 32, v113);
                        v115 = (void *)v79 - 16;
                        v72->f0x70_16 = *(uint16_u *)v115;
                        v116 = (void *)v79 - 48;
                        *(v256_u *)v114 = *(v256_u *)v116;
                        *(v256_u *)v73 = *(v256_u *)local_108;
                        sub_145f2c040(v113, local_e8);
                        *(v256_u *)v116 = *(v256_u *)&local_e8[48];
                        *(uint16_u *)v115 = *(uint16_u *)&local_e8[80];
                        v72 = (void *)v72 + 128;
                    }
                } else {
                    if (a1 != v72) {
                        *(v256_u *)local_108 = *(v256_u *)v64;
                        *(uint64_u *)local_e8 = 2;
                        v90 = v64->f0x20_64;
                        if ((((uint32_t)v90 > 2) | ((uint32_t)(v90 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v90 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v90 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v64 + 48, (uint64_t)(uint32_t)(v90 >> 32) << 4);
                            v90 = v64->f0x20_64;
                        }
                        *(uint64_u *)local_e8 = v90;
                        v64->f0x20_64 = 2;
                        *(uint16_u *)&local_e8[80] = v64->f0x70_16;
                        v91 = (void *)v64 + 80;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v91;
                        *(v256_u *)v64 = *(v256_u *)a1;
                        sub_145f2c040((void *)v64 + 32, (void *)a1 + 32);
                        v92 = (void *)a1 + 80;
                        *(v256_u *)v91 = *(v256_u *)v92;
                        v64->f0x70_16 = a1->f0x70_16;
                        *(v256_u *)a1 = *(v256_u *)local_108;
                        sub_145f2c040((void *)a1 + 32, local_e8);
                        *(v256_u *)v92 = *(v256_u *)&local_e8[48];
                        a1->f0x70_16 = *(uint16_u *)&local_e8[80];
                    }
                    *(v256_u *)local_108 = *(v256_u *)v64;
                    *(uint64_u *)local_e8 = 2;
                    v93 = v64->f0x20_64;
                    if ((((uint32_t)v93 > 2) | ((uint32_t)(v93 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v93 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v93 >> 32);
                        }
                        memcpy(&local_e8[16], (void *)v64 + 48, (uint64_t)(uint32_t)(v93 >> 32) << 4);
                        v93 = v64->f0x20_64;
                    }
                    *(uint64_u *)local_e8 = v93;
                    v64->f0x20_64 = 2;
                    a1 = (void *)a1 + 128;
                    *(uint16_u *)&local_e8[80] = v64->f0x70_16;
                    v94 = (void *)v64 + 80;
                    *(v256_u *)&local_e8[48] = *(v256_u *)v94;
                    *(v256_u *)v64 = *(v256_u *)v72;
                    sub_145f2c040((void *)v64 + 32, (void *)v72 + 32);
                    v95 = (void *)v72 + 80;
                    *(v256_u *)v94 = *(v256_u *)v95;
                    v64->f0x70_16 = v72->f0x70_16;
                    *(v256_u *)v72 = *(v256_u *)local_108;
                    sub_145f2c040((void *)v72 + 32, local_e8);
                    *(v256_u *)v95 = *(v256_u *)&local_e8[48];
                    v72->f0x70_16 = *(uint16_u *)&local_e8[80];
                    v72 = (void *)v72 + 128;
                    v64 = (void *)v64 + 128;
                    v73 = v79;
                }
            }
            v117 = local_120;
            v118 = (void *)v64 - local_130;
            v119 = local_110;
            local_120 = (v117 >> 2) + (v117 >> 1);
            if ((int64_t)v118 >= (int64_t)(v119 - (uint64_t)a1)) {
                sub_140e856f0(a1, local_128, local_120);
                a1 = (struct s_140e856f0_0 *)local_130;
                local_110 = (uint64_t)v64;
                local_128 = (uint64_t)v64;
            } else {
                sub_140e856f0(local_130, v64, local_120);
                v120 = local_128;
                local_130 = (uint64_t)a1;
                local_110 = v120;
            }
            v1 = local_110 - local_130;
            a2 = (void *)local_128;
            if ((int64_t)v1 < 4097) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v121 = (void *)a1 + 128;
    if (v121 == a2) {
        return;
    }
    v122 = a1;
    v123 = 128;
    for (;;) {
        *(v256_u *)&local_e8[128] = *(v256_u *)v121;
        v124 = a1->f0xa4_32;
        v125 = a1->f0xa0_32;
        if (__builtin_expect(!!(((v125 > 2) | (v124 == 0)) == 0), 1)) {
            memcpy(local_108, (void *)a1 + 176, (uint64_t)v124 << 4);
            v126 = a1->f0xa4_32;
            v127 = a1->f0xa0_32;
        } else {
            v126 = v124;
            v127 = v125;
        }
        a1->f0xa0_64 = 2;
        *(uint16_u *)&local_e8[32] = a1->f0xf0_16;
        *(v256_u *)local_e8 = *(v256_u *)((void *)a1 + 208);
        v128 = *(float_u *)&local_e8[4];
        if (__builtin_expect(!!(v122->f0x54_f32 > v128), 0)) {
            v129 = v123;
            do {
                v130 = (void *)v122 + v129;
                *(v256_u *)v130 = *(v256_u *)(v130 - 128);
                v131 = v130 + 32;
                *(uint64_u *)v131 = 2;
                v132 = v130 - 96;
                v133 = *(uint64_u *)v132;
                if ((((uint32_t)v133 > 2) | ((uint32_t)(v133 >> 32) == 0)) != 0) goto continue_b14;
                local_128 = (uint64_t)a2;
                if ((uint32_t)(v133 >> 32) >= 3) {
                    *(uint32_u *)v131 = (uint32_t)(v133 >> 32);
                }
                memcpy(v130 + 48, v130 - 80, (uint64_t)(uint32_t)(v133 >> 32) << 4);
                v133 = *(uint64_u *)v132;
                a2 = (void *)local_128;
            continue_b14:
                *(uint64_u *)v131 = v133;
                *(uint64_u *)v132 = 2;
                *(v256_u *)(v130 + 80) = *(v256_u *)(v130 - 48);
                *(uint16_u *)(v130 + 112) = *(uint16_u *)(v130 - 16);
                v129 = v129 - 128;
            } while (v129 != 0);
            *(v256_u *)v122 = *(v256_u *)&local_e8[128];
            v122->f0x20_64 = 2;
            if (__builtin_expect(!!(((v127 > 2) | (v126 == 0)) != 0), 0)) {
                v134 = v122;
            } else {
                v135 = (void *)v122 + 48;
                local_128 = (uint64_t)a2;
                if (v126 < 3) {
                    v134 = v122;
                    memcpy(v135, local_108, (uint64_t)v126 << 4);
                    a2 = (void *)local_128;
                } else {
                    v122->f0x20_32 = v126;
                    v134 = v122;
                    memcpy(v135, local_108, (uint64_t)v126 << 4);
                    a2 = (void *)local_128;
                }
            }
        } else {
            if (!(*(float_u *)((void *)v121 - 44) > v128)) {
                v134 = v121;
            } else {
                v136 = v121;
                for (;;) {
                    v134 = (void *)v136 - 128;
                    *(v256_u *)v136 = *(v256_u *)v134;
                    v136->f0x20_64 = 2;
                    v137 = *(uint32_u *)((void *)v136 - 92);
                    v138 = (void *)v136 - 96;
                    v139 = *(uint32_u *)v138;
                    if (((v139 > 2) | (v137 == 0)) != 0) goto continue_b8;
                    local_130 = (uint64_t)v122;
                    local_128 = (uint64_t)a2;
                    if (v137 >= 3) {
                        v136->f0x20_32 = v137;
                    }
                    memcpy((void *)v136 + 48, (void *)v136 - 80, (uint64_t)v137 << 4);
                    v122 = (struct s_140e856f0_0 *)local_130;
                    a2 = (void *)local_128;
                continue_b8:
                    v136->f0x20_32 = v139;
                    v136->f0x24_32 = v137;
                    *(uint64_u *)v138 = 2;
                    v136->f0x70_16 = *(uint16_u *)((void *)v136 - 16);
                    *(v256_u *)((void *)v136 + 80) = *(v256_u *)((void *)v136 - 48);
                    if (*(float_u *)((void *)v136 - 172) > *(float_u *)&local_e8[4]) {
                        v136 = v134;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v134 = *(v256_u *)&local_e8[128];
            v134->f0x20_64 = 2;
            if (__builtin_expect(!!(((v127 > 2) | (v126 == 0)) == 0), 0)) {
                local_128 = (uint64_t)a2;
                if (v126 >= 3) {
                    v134->f0x20_32 = v126;
                }
                v140 = (void *)v134 + 48;
                memcpy(v140, local_108, (uint64_t)v126 << 4);
                a2 = (void *)local_128;
            }
        }
        v134->f0x20_32 = v127;
        v134->f0x24_32 = v126;
        v123 = v123 + 128;
        *(v256_u *)((void *)v134 + 80) = *(v256_u *)local_e8;
        v134->f0x70_16 = *(uint16_u *)&local_e8[32];
        v141 = (void *)v121 + 128;
        if (v141 == a2) {
            return;
        }
        a1 = v121;
        v121 = v141;
    }
}
