#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/vfx/vfx_140521990.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/network/network_1410fea10.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419958f0.h"
#include "americas/src/sub_story/game/task/ai_14201a0a0.h"
#include "americas/src/sub_story/game/task/ai_1420b5ad0.h"
#include "americas/src/sub_story/game/task/ai_1420b5c20.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/task/ai_14439d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451f8910.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145743530.h"
#include "americas/src/sub_story/game/animation/animation_145743580.h"
#include "americas/src/sub_story/game/animation/animation_145743600.h"
#include "americas/src/sub_story/game/animation/animation_145743780.h"

void sub_14120aea0(void)
{
    uint128_t v1, v2, v3, v31, v32, v33, v34, v42;
    struct s_14120bdc0_0 *v4;
    int32_t v5, v24, v27, v28, v30, v37, v38, v41, v49, v51, v57, v69;
    struct s_14120aea0_33 *v6;
    struct s_14120aea0_34 *v7;
    uint64_t v8, v10, v13, v14, v16, v19, v21, v25, v26, v43, v44, v53, v54, v58, v59, v60, v61, v63,
        v66;
    struct s_14120aea0_35 *v9;
    uint16_t v11, v46, v48, v62, v67;
    void *v12, *v15, *v17, *v20, *v29, *v56, *v64, *v65, *v68;
    int64_t v18;
    struct s_14120aea0_36 *v22;
    struct s_14120ccb0_1 *v23;
    struct s_14120aea0_37 *v35;
    struct s_14120aea0_38 *v36;
    int8_t v39, v45, v50;
    struct s_14120aea0_39 *v40;
    struct s_14120aea0_40 *v47;
    int32_t v52;
    struct s_14120aea0_45 *v55;
    struct s_1450cb0e0_0 *v70;
    struct s_1450cb0e0_0 *v71;
    uint8_t local_4f8[72];
    uint64_t local_4b0;
    uint8_t local_4a8[32];
    uint8_t local_488[16];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[129];
    uint8_t local_3b0[40];
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[278];
    uint64_t local_248;
    uint8_t local_240[155];
    uint8_t local_188[256];

    sub_14120b750();
    if (__builtin_expect(!!((uint8_t)sub_14120b650() == 0), 1)) {
        return;
    }
    sub_14120ba10();
    v1 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_14057a230(((struct s_14057a230_0 *)(local_368)));
    *(uint8_t *)&local_240[154] = 1;
    *(uint16_u *)&local_240[12] = 257;
    *(uint8_t *)&local_368[182] = 1;
    *(uint8_t *)&local_368[274] = 1;
    *(uint16_u *)&local_240[24] = 257;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    *(uint8_t *)&local_368[277] = 1;
    *(uint8_t *)&local_240[28] = 1;
    *(uint8_t *)&local_240[57] = 0;
    *(uint8_t *)&local_240[60] = 1;
    *(uint8_t *)&local_240[90] = 1;
    local_378 = v3;
    *(uint32_u *)local_488 = 0;
    *(uint64_u *)&local_488[8] = 0;
    *(ptr_u *)&local_240[64] = local_488;
    v5 = (uint32_t)sub_14120bdc0(v4, &local_378, ((struct s_14120bdc0_2 *)(local_368)), ((uint64_t)(local_188)));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_14120aea0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_14120aea0_34 *)v6->f0x1068_64;
        }
        v8 = 0;
        do {
            v9 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_4f8 + (v8 << 4) + 880)));
            if (v9 == NULL) goto continue_b20;
            v10 = v9->f0x10_64;
            v11 = *(uint16_u *)&g_14a9454d8;
            if (*(uint8_t *)&g_14a9454c8 == 0) {
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = *(ptr_u *)&g_14a9454d0;
                    v13 = (uint64_t)((uint32_t)v11 << 6) * 3;
                    v14 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v12)) + v14) == v10) goto continue_b20;
                        v14 = v14 + 192;
                    } while (v13 != v14);
                }
            } else if (v11 != 0) {
                v15 = *(ptr_u *)&g_14a9454d0;
                v16 = v11;
                v17 = v15;
                v18 = v11;
                do {
                    v19 = v16 >> 1;
                    v20 = ((char *)(v17)) + ((v19 + (v16 & 0xfffffffffffffffe)) << 6);
                    if (*(uint64_u *)v20 >= v10) {
                        v16 = v19;
                    } else {
                        v16 = ~v19 + v18;
                        v17 = ((char *)(v20)) + 192;
                    }
                    v18 = v16;
                } while (v18 > 0);
                if ((uint64_t)v17 != (uint64_t)v15 + ((uint32_t)((uint64_t)v11 * 3) << 6) && *(uint64_u *)v17 == v10) goto continue_b20;
            }
            v21 = sub_140baec80(v9);
            if ((uint8_t)sub_144e66b80((uint16_t)v21, 0) == 0) goto continue_b20;
            v22 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v23 = (struct s_14120ccb0_1 *)sub_144f1ba00(v22->f0xc_32, ((void *)(v22->f0x10_64)), (uint16_t)v21);
            if (v23 == NULL) goto continue_b20;
            if (__builtin_expect(!!((uint8_t)sub_14048def0() != 0), 1)) {
                if ((uint8_t)sub_145743530(v9) == 0) goto continue_b20;
            }
            sub_144f92060(((uint64_t)(v9)), ((struct s_1401a1ca0_37 *)(local_4a8)));
            v24 = v9->f0x48_32;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v25 = v24;
                local_478 = *(uint128_t *)local_4a8;
            } else {
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(((char *)((void *)v9)) + (v26 << 2) + 40);
                    if ((v27 & 0x3f8000) == 0x110000) break;
                    v26 = v26 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        local_478 = *(uint128_t *)local_4a8;
                        goto L_b37;
                    }
                }
                v25 = *(uint64_u *)&g_14ab7f7a0;
                v28 = v27 & 0x7fff;
                if ((~*(uint32_u *)(*(uint64_u *)(v25 + 40) + ((uint64_t)v28 << 2)) & *(uint32_u *)(v25 + 48)) != 0) {
                    local_478 = *(uint128_t *)local_4a8;
                } else {
                    v29 = *(ptr_u *)v25;
                    if (v29 == NULL) {
                        local_478 = *(uint128_t *)local_4a8;
                    } else {
                        v30 = *(uint32_u *)(((char *)(v29)) + v28 * *(uint32_u *)(v25 + 8));
                        sub_140b90990(v9, &local_388);
                        v31 = *(uint128_t *)local_4a8;
                        local_458 = local_388;
                        local_448 = v31;
                        local_468 = v3;
                        sub_140b90930(&local_478, &local_448, &local_458, v30, ((uint64_t)(&local_468)));
                        v25 = (uint64_t)&local_478;
                    }
                }
            }
        L_b37:
            v32 = v_fsub32x4(local_478, v3);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 12.25f) goto continue_b20;
            v35 = (struct s_14120aea0_37 *)sub_144f92180((v25 & 0xffffffffffffff00) | v9->f0x1c_8, v9->f0x20_64);
            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            *(uint64_u *)local_438 = 0x1ffff0001ffff;
            *(uint32_u *)&local_438[32] = 0x3f800000;
            *(v256_u *)&local_438[48] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_438[88] = 0xffffffff;
            *(uint64_u *)&local_438[78] = 0;
            *(uint64_u *)&local_438[120] = 0;
            *(uint128_t *)&local_438[96] = 0;
            *(uint8_t *)&local_438[128] = 1;
            *(uint64_u *)&local_438[110] = 0;
            *(uint128_t *)&local_3b0[24] = 0;
            *(uint128_u *)local_3b0 = 0;
            v37 = (uint32_t)(((uint64_t)v9 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_438 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            *(uint16_u *)&local_438[84] = v21;
            if (v35 == NULL) {
                v38 = 0x1ffff;
            } else {
                v39 = v35->f0x30_8;
                v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
                v41 = (uint32_t)(((uint64_t)v35 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                v38 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
            }
            v42 = *(uint128_t *)local_4a8;
            *(uint32_u *)&local_438[4] = v38;
            *(uint128_t *)&local_438[16] = v42;
            sub_14120ccb0(((struct s_140da6a30_33 *)(local_438)), v23);
            if (__builtin_expect(!!((v9->f0x51_8 & 1) != 0 || (int8_t)v9->f0x5c_8 < 0), 0)) {
                *(uint32_u *)&local_438[120] = 6;
                local_4b0 = v9->f0x10_64;
                v43 = (uint64_t)&local_4b0;
                sub_145743580(((void *)(v43)), ((struct s_140da6a30_33 *)(local_438)));
            } else if ((uint8_t)sub_14120cc30(((struct s_14120cc30_0 *)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v9->f0x1c_8, v9->f0x20_64)))) != 0) {
                *(uint32_u *)&local_438[120] = 7;
                local_4b0 = v9->f0x10_64;
                v44 = (uint64_t)&local_4b0;
                sub_145743580(((void *)(v44)), ((struct s_140da6a30_33 *)(local_438)));
            } else {
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v45 = 0;
                } else {
                    v46 = v7->f0x740_16;
                    if (__builtin_expect(!!(v46 != 0), 0)) {
                        v47 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
                        v48 = v9->f0x4c_16;
                        v49 = v47->f0xc_32;
                        *(ptr_u *)&local_4f8[64] = v47;
                        *(uint16_u *)&local_4f8[54] = v48;
                        v50 = (v49 + v47->f0x9c_32 > v48) & (v48 >= v49);
                        *(uint8_t *)&local_4f8[53] = v50;
                        *(uint64_u *)&local_4f8[56] = v48 - v49;
                        if (v50 == 0) {
                            v51 = 1;
                        } else {
                            v52 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4f8[64] + 160) + (*(uint64_u *)&local_4f8[56] << 3)) + 12);
                            if (v52 <= 0) {
                                v45 = 0;
                                goto L_b46;
                            }
                            v51 = v52;
                        }
                        *(uint64_u *)&local_4a8[24] = v51;
                        v53 = 12;
                        do {
                            if (*(uint8_t *)&local_4f8[53] == 0) {
                                v54 = *(uint16_u *)&local_4f8[54];
                            } else {
                                v54 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4f8[64] + 160) + (*(uint64_u *)&local_4f8[56] << 3)) + 16) + v53);
                            }
                            v55 = (struct s_14120aea0_45 *)sub_144f1b9b0(v54);
                            if (v55 == NULL) goto continue_14120b60d;
                            v56 = (void *)v7->f0x738_64;
                            v57 = v55->f0x8_32;
                            v58 = (uint32_t)v46 << 2;
                            v59 = 0;
                            while (*(uint32_u *)(((char *)(v56)) + v59) != v57) {
                                v59 = v59 + 4;
                                if (v58 == v59) {
                                    v45 = 0;
                                    goto L_b46;
                                }
                                v55 = NULL;
                            }
                            v45 = 1;
                            goto L_b46;
                        continue_14120b60d:
                            v60 = *(uint64_u *)&local_4a8[24];
                            *(uint64_u *)&local_4a8[24] = v60 - 1;
                            v53 = v53 + 24;
                        } while (v60 != 1);
                        v45 = 0;
                    } else {
                        v45 = 0;
                    }
                }
            L_b46:
                v61 = v9->f0x10_64;
                *(uint8_t *)&local_438[117] = v45;
                *(uint8_t *)&g_14a9454c8 = 0;
                v62 = *(uint16_u *)&g_14a9454d8;
                if (__builtin_expect(!!(v62 == *(uint16_u *)&g_14a9454da), 0)) {
                    sub_14120d310((uint64_t)v62 + 16, v62);
                    v63 = *(uint16_u *)&g_14a9454d8;
                } else {
                    v63 = v62;
                }
                v64 = *(ptr_u *)&g_14a9454d0;
                *(uint16_u *)&g_14a9454d8 = v63 + 1;
                v65 = ((char *)(v64)) + ((uint32_t)((uint64_t)(uint16_t)v63 * 3) << 6);
                *(uint64_u *)v65 = v61;
                sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v65)) + 16)), ((struct s_140da6a30_33 *)(local_438)));
            }
            sub_14141d420(((struct s_140003fc0_0 *)(local_3b0)));
            *(uint32_u *)&local_438[100] = 0;
            v66 = *(uint64_u *)&local_438[104];
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
        continue_b20:
            v8 = v8 + 1;
        } while (v8 != v5);
    }
    if (*(uint8_t *)&g_14a9454c8 == 0) {
        v67 = *(uint16_u *)&g_14a9454d8;
        if (__builtin_expect(!!(v67 != 0), 0)) {
            v68 = *(ptr_u *)&g_14a9454d0;
            sub_145743600(v68, ((char *)(v68)) + ((uint32_t)((uint64_t)v67 * 3) << 6), v67);
        }
        *(uint8_t *)&g_14a9454c8 = 1;
    }
    v69 = *(uint32_u *)local_488;
    *(uint8_t *)&g_14a9454c2 = 0;
    if (v69 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_488)));
            if (*(uint32_u *)local_488 == 0) break;
        }
    }
    v70 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_240));
    if (v70 != NULL) {
        sub_1450cb0e0(v70, local_240);
    }
    *(uint64_u *)local_240 = 0;
    v71 = (struct s_1450cb0e0_0 *)local_248;
    if (v71 != NULL) {
        sub_1450cb0e0(v71, &local_248);
    }
    return;
}

int32_t sub_14120b650(void)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    uint64_t v3, v12;
    uint128_t v4, v5, v6, v7, v9, v10;
    float v8;
    struct s_14120b650_32 *v11;

    v1 = *(ptr_u *)&g_14a94acc0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14a9454c2 != 1) {
        return 0;
    }
    if ((*(uint8_t *)&g_14a94add0 & 2) != 0 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a945510 <= 249) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = sub_14527f5c0(v1, 1, 0, 1);
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)&g_14a9454e0);
    v7 = v_fmul32x4(v6, v6);
    if ((uint8_t)v3 != 0) {
        v8 = 0.010000001f;
    } else {
        v8 = 0.0625f;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v8) {
        return v2;
    }
    v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&g_14a9454f0, *(uint128_u *)(((char *)(v1)) + 80)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        return v2;
    }
    v11 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    v12 = sub_140bc3240(v11->f0xbf4_32, ((void *)(v11->f0xbf8_64)), 0x7f7b4b54);
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}

void sub_14120b750(void)
{
    struct s_14120b750_32 *v1;
    uint32_t v2, v6, v8, v9;
    uint64_t v3, v4, v12, v17, v18, v21, v28, v29;
    void *v5, *v15, *v16, *v19, *v22, *v24, *v25, *v30;
    struct s_14120b750_33 *v7;
    uint128_t v10, v11;
    uint16_t v13, v23, v27;
    bool v14, v34;
    int64_t v20;
    int32_t v26, v31, v32, v33, v35;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint64_u *)&g_14a94acc0 == 0) {
        return;
    }
    if (*(uint16_u *)&g_14a9454d8 == 0) {
        return;
    }
    v1 = (struct s_14120b750_32 *)&g_14a9454c8;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 192;
        v4 = v1->f0x8_64 + v3;
        v5 = (void *)(v4 + 16);
        v6 = *(uint32_u *)v5;
        if ((uint8_t)sub_140bc10f0(v6, *(uint16_u *)(v4 + 100)) == 0) goto continue_b9;
        if (__builtin_expect(!!(v6 != 0x1ffff), 1)) {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((v6 ^ v8) <= 0x1ffff) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                    local_88 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                    sub_144dc3790(&local_88, &local_68);
                    sub_140b90790(v5, ((struct s_1401a1ca0_37 *)(&local_78)));
                    v10 = v_fsub32x4(local_68, local_78);
                    v11 = v_fmul32x4(v10, v10);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 12.25f)) goto continue_b9;
                }
            }
        }
        sub_1414bc1b0(((struct s_140da6a30_33 *)(v5)));
        v12 = *(uint64_u *)(v1->f0x8_64 + v3);
        v13 = *(uint16_u *)&g_14a9454d8;
        v14 = *(uint8_t *)&g_14a9454c8 == 0;
        if (__builtin_expect(!!(v14), 0)) {
            if (v13 == 0) goto continue_b9;
            v15 = *(ptr_u *)&g_14a9454d0;
            v16 = v15;
            v17 = 0;
            while (*(uint64_u *)v16 != v12) {
                v17 = v17 + 1;
                if (v13 == v17) goto continue_b9;
                v16 = ((char *)(v16)) + 192;
            }
        } else {
            if (v13 == 0) goto continue_b9;
            v15 = *(ptr_u *)&g_14a9454d0;
            v18 = v13;
            v19 = v15;
            v20 = v13;
            do {
                v21 = v18 >> 1;
                v22 = ((char *)(v19)) + ((v21 + (v18 & 0xfffffffffffffffe)) << 6);
                if (*(uint64_u *)v22 >= v12) {
                    v18 = v21;
                } else {
                    v18 = ~v21 + v20;
                    v19 = ((char *)(v22)) + 192;
                }
                v20 = v18;
            } while (v20 > 0);
            if ((uint64_t)v19 == ((uint32_t)((uint64_t)v13 * 3) << 6) + (uint64_t)v15 || *(uint64_u *)v19 != v12) goto continue_b9;
            v17 = ((uint64_t)v19 - (uint64_t)v15) / 192;
        }
        if ((int32_t)v17 < 0) goto continue_b9;
        if (v14) {
            v23 = v13 - 1;
            *(uint16_u *)&g_14a9454d8 = v23;
            v24 = ((char *)(v15)) + ((uint32_t)((uint64_t)v23 * 3) << 6);
            v25 = ((char *)(v15)) + ((uint32_t)((uint64_t)(uint16_t)v17 * 3) << 6);
            *(uint64_u *)v25 = *(uint64_u *)v24;
            sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v25)) + 16)), ((struct s_140da6a30_33 *)(((char *)(v24)) + 16)));
        } else {
            v26 = (uint32_t)v13 - 1;
            if (v26 <= (uint16_t)v17) {
                v27 = v26;
            } else {
                v28 = (uint16_t)v17;
                v29 = (uint64_t)((uint32_t)(v28 * 3) << 6) + 208;
                do {
                    v30 = (void *)(*(uint64_u *)&g_14a9454d0 + v29);
                    *(uint64_u *)(((char *)(v30)) - 208) = *(uint64_u *)(((char *)(v30)) - 16);
                    sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v30)) - 192)), ((struct s_140da6a30_33 *)(v30)));
                    v31 = (uint32_t)v28 + 1;
                    v32 = (uint32_t)*(uint16_u *)&g_14a9454d8 - 1;
                    v29 = v29 + 192;
                    v28 = (uint32_t)v31;
                } while (v32 > v31);
                v27 = v32;
            }
            *(uint16_u *)&g_14a9454d8 = v27;
        }
    continue_b9:
        v33 = v2 + 1;
        v34 = v33 >= v1->f0x10_16;
        v1 = v34 ? NULL : v1;
        v35 = v34 ? 0 : v33;
        v2 = v35;
    } while (v2 != 0 || v1 != NULL);
    return;
}

void sub_14120ba10(void)
{
    void *v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint64_t v5, v7;
    uint8_t v6, v8;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a94acc0;
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&g_14a9454e0 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&g_14a9454f0 = *(uint128_t *)(((char *)(v1)) + 80);
    sub_1451fccf0(&local_28);
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)&g_14a945500 = local_28;
    *(uint32_u *)&g_14a945510 = v4;
    *(uint8_t *)&g_14a945514 = (uint8_t)sub_14120bc20();
    v5 = sub_14120bd60();
    v6 = (*(uint8_t *)&g_14a94add0 & 0xfb) | ((uint8_t)v5 << 2);
    *(uint8_t *)&g_14a94add0 = v6;
    *(uint8_t *)&g_14a94add0 = (v6 & 0xf7) | ((uint8_t)sub_14120bb30() << 3);
    v7 = sub_14120bb80();
    v8 = (*(uint8_t *)&g_14a94add0 & 0xef) | ((uint8_t)v7 << 4);
    *(uint8_t *)&g_14a94add0 = v8;
    *(uint8_t *)&g_14a94add0 = (v8 & 0xdf) | ((uint8_t)sub_14120baf0() << 5);
    return;
}

int8_t sub_14120baf0(void)
{
    struct s_14120baf0_32 *v1;
    struct s_14120baf0_33 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (v1 != NULL) {
        v2 = (struct s_14120baf0_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x36a_8 & 0x20) >> 5;
        }
    }
    return 0;
}

int8_t sub_14120bb30(void)
{
    struct s_14120bb30_32 *v1;
    struct s_14120bb30_33 *v2;
    struct s_14120bb30_34 *v3;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14a94acc0));
    if (__builtin_expect(!!(sub_14120bc80(v1) == 0), 1)) {
        v2 = (struct s_14120bb30_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14120bb30_34 *)v2->f0x1068_64;
            if (v3 != NULL) {
                return v3->f0x10_8 & 1;
            }
        }
    }
    return 0;
}

int8_t sub_14120bb80(void)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1438cb7f0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14120bbd0(local_28);
    return local_31;
}

void sub_14120bbd0(void *a1)
{
    struct s_14120bbd0_32 *v1;
    struct s_14120bbd0_33 *v2;
    uint64_t v3;
    uint8_t local_28[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_14120bbd0_33 *)sub_144e23c00(v1->f0x9c_32);
        if (v2 != NULL) {
            *(v256_u *)local_28 = *(v256_u *)a1;
            v3 = sub_140c89640(v2->f0x48_32);
            sub_140c89700((uint32_t)v3, ((uint64_t)(local_28)));
        }
    }
    return;
}

int8_t sub_14120bc20(void)
{
    uint8_t v1;
    uint8_t local_58[65];

    if (__builtin_expect(!!(sub_14120bc80(((struct s_140051d40_34 *)(*(uint64_u *)&g_14a94acc0))) != 0), 0)) {
        v1 = 0;
    } else {
        sub_14038bda0(((struct s_14038bda0_0 *)(local_58)));
        *(uint64_u *)local_58 = *(uint64_u *)&g_14a94acc0;
        *(uint8_t *)&local_58[8] = 0;
        *(uint8_t *)&local_58[24] = *(uint8_t *)&local_58[24] | 0x48;
        *(uint32_u *)&local_58[12] = 0x41200000;
        sub_1410feb20(((struct s_1410fea20_1 *)(local_58)));
        v1 = *(uint8_t *)&local_58[64];
    }
    return v1;
}

void *sub_14120bc80(struct s_14120bc80_0 *a1)
{
    struct s_14120bc80_32 *v1;
    struct s_14120bc80_33 *v2;
    uint64_t v3, v8;
    uint32_t v4, v6, v7;
    struct s_14120bc80_36 *v5;
    struct s_14120bc80_34 *v9;
    struct s_14120bc80_35 *v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return (void *)a1;
    }
    if (a1->f0x30_8 == 2) {
        return (void *)a1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (__builtin_expect(!!((void *)v1 == a1), 1)) {
        v2 = (struct s_14120bc80_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_1450021f0(v2->f0x234_32, v2->f0xb30_32)));
            if (__builtin_expect(!!(v3 != 0), 0)) {
                a1 = (struct s_14120bc80_0 *)v3;
                return (void *)a1;
            }
            v4 = v2->f0x984_32;
            if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = v5->f0x0_64;
                        if (v8 != 0) {
                            a1 = (struct s_14120bc80_0 *)(v8 + v6 * v5->f0x8_32);
                            return (void *)a1;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_14120bc80_34 *)sub_1450ed6c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = (struct s_14120bc80_35 *)v9->f0x10_64;
        if (v10 != NULL) {
            a1 = v10->f0x30_8 == 2 ? (struct s_14120bc80_0 *)v10 : NULL;
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

int32_t sub_14120bd60(void)
{
    struct s_14120bc80_0 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_18;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14a94acc0));
    if (__builtin_expect(!!(sub_14120bc80(v1) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v2 = sub_140a28be0(&local_18, 99);
    }
    return v2;
}

int32_t sub_14120bdc0(struct s_14120bdc0_0 *a1, void *a2, struct s_14120bdc0_2 *a3, uint64_t a4)
{
    uint128_t v1;
    struct s_14057c6d0_0 *v2;
    int32_t v3;
    uint32_t v4, v7, v12, v14, v15, v18, v19, v23, v25, v27, v29;
    struct s_14120bdc0_32 *v5;
    uint64_t v6, v9, v13, v16, v20, v21, v24, v28, v34;
    struct s_14120bdc0_33 *v8;
    struct s_14120bdc0_34 *v10;
    uint16_t v11;
    struct s_14120bdc0_35 *v17;
    uint8_t v22, v30, v31, v32;
    struct s_14120bdc0_36 *v26;
    bool v33;
    uint8_t local_8108[128];
    uint128_t local_8088;
    uint128_t local_8078;
    uint128_t local_8068;
    uint128_t local_8058;
    uint8_t local_8048[32776];

    __chkstk();
    v1 = *(uint128_t *)a2;
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_8078 = u128(0x4060000040600000, 0x4060000040600000);
    local_8068 = v1;
    v3 = (uint32_t)sub_14057b070(v2, &local_8068, &local_8078, ((uint64_t)(local_8048)), 4096, 0x9b3abb7d, 1);
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    *(uint64_u *)&local_8108[96] = a1->f0x20_64;
    v5 = (struct s_14120bdc0_32 *)sub_144f94160(v4);
    *(uint64_u *)&local_8108[88] = a4;
    *(uint64_u *)&local_8108[112] = (uint32_t)v3;
    *(ptr_u *)&local_8108[120] = v5;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_8108 + (v6 << 3) + 192)));
        sub_144f92060(((uint64_t)(v8)), ((struct s_1401a1ca0_37 *)(&local_8088)));
        if (__builtin_expect(!!(a3->f0x139_8 != 1 || (v8->f0x56_8 & 0x20) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144f618c0(v8, 1) != 0), 0)) {
                if (a3->f0x173_8 != 0) {
                    *(uint32_u *)&local_8108[76] = 0;
                } else {
                    if (v5 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = v5->f0x118_32;
                    }
                    *(uint32_u *)&local_8108[76] = (uint32_t)sub_14120c1c0(v8, ((struct class_1463e5de0 *)(*(uint64_u *)&local_8108[96])), a1, v9, ((uint64_t)(a3)));
                }
                v10 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                v11 = v8->f0x4c_16;
                v12 = v10->f0xc_32;
                v13 = v11 - v12;
                if (__builtin_expect(!!(v11 < v12), 1)) {
                    v14 = 1;
                } else if (v12 + v10->f0x9c_32 > v11) {
                    v14 = *(uint32_u *)(*(uint64_u *)(v10->f0xa0_64 + (v13 << 3)) + 12);
                } else {
                    v14 = 1;
                }
                if ((int32_t)v14 < 1 || (int32_t)v7 > 15) goto L_b29;
                *(uint16_u *)&local_8108[74] = v11;
                *(uint64_u *)&local_8108[104] = v14;
                v15 = v11;
                v16 = 0;
                for (;;) {
                    v17 = ((struct s_140646970_35 *)(*(ptr_u *)&g_14ab83d78));
                    v18 = v15;
                    v19 = v17->f0xc_32;
                    v20 = v11 - v19;
                    if (v11 >= v19 && v17->f0x9c_32 + v19 > v11) {
                        v18 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xa0_64 + (v20 << 3)) + 16) + v16 * 24 + 12);
                    }
                    v21 = ((uint64_t)(sub_144f1ba00(v19, ((void *)(v17->f0x10_64)), (uint16_t)v18)));
                    v22 = a3->f0x173_8;
                    *(uint64_u *)&local_8108[80] = v21;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        v23 = v8->f0x48_32;
                        if (v23 != 0) {
                            v24 = 0;
                            do {
                                v25 = *(uint32_u *)(((char *)((void *)v8)) + (v24 << 2) + 40);
                                if ((v25 & 0x3f8000) != 0x160000) goto continue_14120bfa7;
                                v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7f0));
                                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x7fff) << 2)) & v26->f0x30_32) != 0 || v26->f0x0_64 == 0) break;
                                goto L_b26;
                            continue_14120bfa7:
                                v24 = v24 + 1;
                            } while (v23 != v24);
                        }
                        v27 = *(uint32_u *)&local_8108[76];
                        if (v27 != 0) {
                            v28 = v27;
                        } else {
                            v28 = sub_14120c210(v8, (uint32_t)v16, ((struct class_1463e5de0 *)(*(uint64_u *)&local_8108[96])), a1, ((uint64_t)(a3)));
                        }
                        if (((uint32_t)v28 & 0xfffffff7) != 0 && a3->f0x142_8 != 1) goto continue_b28;
                        if (a3->f0x182_8 == 0 && (*(uint64_u *)&local_8108[80] == 0 || (*(uint8_t *)(*(uint64_u *)&local_8108[80] + 41) & 8) == 0)) {
                            v29 = a3->f0x150_32;
                            v30 = a3->f0x139_8;
                            v32 = a3->f0x145_8;
                            v31 = a3->f0x144_8;
                            v33 = !((v8->f0x50_32 >> 17) & 1);
                            local_8058 = local_8088;
                            if ((uint8_t)sub_1441bb3a0((uint16_t)v18, &local_8058, a1, v33, ((uint64_t)(v8)), v31, v29, v30, v32) == 0 && a3->f0x142_8 != 1) goto continue_b28;
                        }
                        if ((uint32_t)sub_14075cca0(v8, v18, ((struct s_14075cca0_2 *)(a3)), a1) != 0 && a3->f0x142_8 != 1) goto continue_b28;
                    }
                L_b26:
                    v34 = *(uint64_u *)&local_8108[88] + ((int64_t)(int32_t)v7 << 4);
                    *(ptr_u *)v34 = v8;
                    *(uint16_u *)(v34 + 8) = v18;
                    if ((int32_t)v7 > 14) {
                        return 16;
                    }
                    v7 = v7 + 1;
                continue_b28:
                    v16 = v16 + 1;
                    if (v16 == *(uint64_u *)&local_8108[104]) goto L_b29;
                    v15 = *(uint16_u *)&local_8108[74];
                }
            }
        }
        if (a3->f0x142_8 != 0) {
            *(ptr_u *)(*(uint64_u *)&local_8108[88] + ((int64_t)(int32_t)v7 << 4)) = v8;
            v7 = v7 + 1;
        }
    L_b29:
        v6 = v6 + 1;
        v5 = ((struct s_1402720a0_2 *)(*(ptr_u *)&local_8108[120]));
        if (((v6 < *(uint64_u *)&local_8108[112]) & ((int32_t)v7 < 16)) == 0) break;
    }
    return v7;
}

int32_t sub_14120c1c0(struct s_140bacd30_0 *a1, struct s_140862600_1 *a2, struct s_140bacd30_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140bacd30_2 *v1;
    uint64_t v2;

    v1 = (struct s_140bacd30_2 *)a5;
    v2 = sub_140bacd30(a1, a3, v1);
    if ((uint32_t)v2 == 0) {
        return sub_1441bbb10(a1, a2, a3, a4, ((uint64_t)(v1)));
    }
    return v2;
}

int32_t sub_14120c210(struct s_14120c210_0 *a1, uint32_t a2, struct s_140bad9c0_2 *a3, struct s_14120c280_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    v2 = sub_144f1fce0(a1->f0x4c_16, a2);
    v3 = sub_140bad9c0(a1, (uint32_t)v2, a3, a4, v1);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        return v3;
    }
    return sub_14120c280(a1, (uint32_t)v2, a3, a4, v1);
}

int32_t sub_14120c280(struct s_14120c280_0 *a1, uint64_t a2, void *a3, struct s_14120c280_3 *a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r13;
    struct s_14120c280_33 *v1;
    uint64_t v2, v12, v18, v25, v39, v46, v49, v52, v56, v59, v68;
    struct s_14120c280_34 *v3;
    struct s_14120c280_35 *v4;
    uint8_t v5, v13, v14, v15, v16, v60, v61, v62;
    struct s_1406dfdb0_0 *v6;
    uint32_t v7, v8, v9, v10, v11, v17, v19, v21, v35, v36, v43, v48, v53, v65, v67;
    struct s_14120c280_38 *v20;
    void *v22, *v44;
    struct s_14120c280_39 *v23;
    struct s_1420b5ad0_0 *v24;
    uint128_t v26, v27, v28, v29, v30, v31, v54;
    float v32, v33, v34;
    struct s_14120c280_40 *v37;
    struct class_146600350 *v38;
    struct s_1404a2380_0 *v40;
    bool v41, v42, v57;
    int16_t v45;
    struct s_14120c280_41 *v47;
    struct s_14120c280_42 *v50;
    struct s_140b70d80_1 *v51;
    struct s_14120c280_0 *v55;
    struct s_14120c280_43 *v58;
    struct s_14120c280_44 *v63;
    struct s_14120c280_45 *v64;
    int32_t v66;
    uint8_t local_28c[4];
    uint64_t local_288;
    uint32_t local_27c;
    uint128_t local_278;
    uint8_t local_268[258];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[149];

    v1 = (struct s_14120c280_33 *)a5;
    local_288 = (uint64_t)a3;
    if (v1->f0x1c2_8 != 1) {
        v2 = (uint32_t)a2;
    } else {
        v2 = (uint32_t)sub_140baec80(a1);
    }
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = (struct s_14120c280_35 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), (uint16_t)v2);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if (a1 != NULL) {
            if (v1->f0xb6_8 != 1) {
                v5 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_268 = 0;
                }
                if (a4 == NULL) {
                    if ((v4->f0x28_8 & 1) != 0) {
                        *(uint32_u *)local_268 = 2;
                        r15 = 2;
                    } else {
                        sub_140b70f40(a1, &local_27c);
                        v6 = (struct s_1406dfdb0_0 *)sub_1406dfd70(local_27c);
                        if (v6 == NULL) {
                            r15 = *(uint32_u *)local_268 | 4;
                            *(uint32_u *)local_268 = r15;
                        } else if ((uint8_t)sub_1406dfdb0(v6) == 0) {
                            r15 = *(uint32_u *)local_268 | 2;
                            *(uint32_u *)local_268 = r15;
                        } else {
                            r15 = *(uint32_u *)local_268 | 4;
                            *(uint32_u *)local_268 = r15;
                        }
                    }
                } else {
                    v7 = a4->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v7) == 0) {
                        if ((uint8_t)sub_144e72530(v7) == 0) {
                            *(uint32_u *)local_268 = 4;
                            r15 = 4;
                        } else {
                            *(uint32_u *)local_268 = 2;
                            r15 = 2;
                        }
                    } else {
                        *(uint32_u *)local_268 = 16;
                        r15 = 16;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xaf4cfc98)   != 0) {
                    v8 = (uint32_t)r15 | 0x80;
                    *(uint32_u *)local_268 = v8;
                    r15 = v8;
                }
                if ((a1->f0x72_8 & 1) != 0) {
                    v9 = (uint32_t)r15 | 0x100;
                    *(uint32_u *)local_268 = v9;
                    r15 = v9;
                }
                sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_118)));
                v10 = (uint32_t)sub_145286820(((struct s_14001b8c0_0 *)(local_118)), local_268);
                if (v10 == 1) {
                    return 5;
                }
                v5 = v10 == 2;
            }
            if ((v4->f0x2b_8 & 4) == 0) {
                if ((v5 & ((a1->f0x51_8 & 0x40) == 0)) != 0) {
                    return 4;
                }
            }
        }
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            v11 = 0;
            v12 = 0;
            v13 = a1 != NULL;
            goto L_b54;
        }
        sub_1407cdbb0(((struct s_140001830_35 *)(local_268)));
        sub_1407e6d50(((struct s_1407e6d50_0 *)(local_268)), v4, v1->f0x137_8 ^ 1, v1->f0x136_8 ^ 1);
        if (__builtin_expect(!!((uint8_t)sub_1451f8910(((struct s_1413ffb60_0 *)(local_268))) == 0), 1)) {
            if ((uint8_t)sub_1413ffb60(((struct s_1413ffb60_0 *)(local_268)), a4) == 0) {
                return 151;
            }
        }
    }
    v14 = a4 != NULL;
    v12 = (r13 & 0xffffffffffffff00) | v14;
    v15 = a1 != NULL;
    v13 = v15;
    if (__builtin_expect(!!((v15 & v14) != 1), 0)) {
        v11 = 0;
    } else {
        v16 = v1->f0x1bf_8;
        if (v16 != 0 || v1->f0x1c0_8 == 1) {
            v17 = a1->f0x48_32;
            if (v17 != 0) {
                v18 = 0;
                for (;;) {
                    v19 = *(uint32_u *)(((char *)((void *)a1)) + (v18 << 2) + 40);
                    if ((v19 & 0x3f8000) == 0x50000) break;
                    v18 = v18 + 1;
                    if (v17 == v18) goto L_b46;
                }
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
                v21 = v19 & 0x7fff;
                v22 = (void *)v20->f0x0_64;
                if (((v22 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & v20->f0x30_32) != 0)) == 0) {
                    v23 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
                    v24 = (struct s_1420b5ad0_0 *)sub_14513c970(v23->f0x0_32, ((void *)(v23->f0x8_64)), *(uint64_u *)(((char *)(v22)) + v21 * v20->f0x8_32));
                    if (v24 != NULL) {
                        v25 = sub_1420b5ad0(v24, v1, a4);
                        if ((uint32_t)v25 != 0) {
                            return v25;
                        }
                        goto L_b49;
                    }
                }
            }
        L_b46:
            if (__builtin_expect(!!(v16 != 0 && v1->f0x1ce_8 == 0), 1)) {
                sub_144f92f10(((struct s_140d885d0_0 *)(local_268)), a4);
                v12 = sub_145042180(((struct s_140d885d0_0 *)(local_268)));
                sub_1450422a0(((struct s_140d885d0_0 *)(local_268)));
                if (v12 != 0) {
                    return 121;
                }
            }
        }
    L_b49:
        if (v1->f0x13f_8 == 1) {
            sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_268)));
            local_148 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            sub_144dc3790(&local_148, local_108);
            v26 = *(uint128_t *)local_108;
            v27 = *(uint128_t *)local_268;
            v28 = v_fsub32x4(v26, v27);
            v29 = v_shuffle64x2(v28, v28, 1, 2);
            if ((v4->f0x29_8 & 0x10) != 0) {
                v30 = v_fsub32x4(v27, v26);
                v31 = v_fmul32x4(v30, v30);
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32)));
                if (__builtin_expect(!!(1e-6f > v34), 1)) {
                    return 38;
                }
                if (as_f32((uint32_t)(insert128(v29, as_u32(as_f32((uint32_t)v29) / v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(as_u128(tanf(0.3926991f)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return 38;
                }
            }
            if (!(0.0f > as_f32((uint32_t)v29))) {
                v12 = (uint64_t)local_108;
            } else {
                if ((v4->f0x3c_32 & 0x400) != 0) {
                    return 39;
                }
                v12 = (uint64_t)local_108;
            }
        }
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_128)));
        v35 = a4->f0x9c_32;
        v36 = v4->f0x34_32;
        local_158 = local_128;
        if ((uint8_t)sub_14201a0a0(v35, &local_158, v36) != 0) {
            return 99;
        }
        v11 = ((uint64_t)&local_128 & 0xffffffffffffff00) | 1;
        v12 = (v12 & 0xffffffffffffff00) | 1;
        v13 = 1;
    }
L_b54:
    if (v1->f0x110_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1406df630(a1, (uint16_t)v2) == 0), 0)) {
            return 11;
        }
    }
    *(uint32_u *)local_28c = v11;
    *(uint16_u *)local_268 = 0;
    *(uint8_t *)&local_268[2] = 1;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_268[72] = 0;
    *(v256_u *)&local_268[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[112] = 0;
    *(v256_u *)&local_268[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_108))->ctor(((struct s_1453576a0_0 *)(local_268)));
    v37 = (struct s_14120c280_40 *)local_288;
    sub_1420b5c20(((struct s_140e3bba0_1 *)(local_268)), a1, a4, v37, ((uint64_t)(v1)));
    if (__builtin_expect(!!(v1->f0x113_8 == 0), 1)) {
        if (v1->f0x115_8 == 1) {
            *(uint8_t *)local_268 = *(uint8_t *)local_268 | 8;
        }
        v38 = (struct class_146600350 *)v4->f0x48_64;
        if (v38 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v38, ((struct s_1400704c0_1 *)(local_268))) == 0), 0)) {
                v25 = 20;
                goto L_b138;
            }
        }
    }
    if (__builtin_expect(!!(v1->f0x135_8 != 0 || (v4->f0x2b_8 & 0x10) != 0), 0)) {
        v39 = __clobbered_r8;
    } else {
        v40 = (struct s_1404a2380_0 *)sub_144f1ba40(a1, v4);
        v41 = v37 == NULL;
        if (v41 || v40 == NULL) {
            v42 = (uint8_t)v12 == 0;
            if (__builtin_expect(!!(v42), 1)) {
                if (__builtin_expect(!!(v41), 0)) {
                    v39 = __clobbered_r8;
                    goto L_b88;
                }
                v43 = v37->f0x23c_32;
                if (v43 == 0) {
                    v44 = (void *)&g_1499ff438;
                    v39 = __clobbered_r8;
                } else {
                    v45 = *(uint16_u *)&g_1499ff430;
                    if (v45 == 0) {
                        v44 = (void *)&g_1499ff438;
                        v39 = __clobbered_r8;
                    } else {
                        v39 = *(uint64_u *)&g_1499ff428;
                        v46 = 0;
                        do {
                            v47 = ((struct s_14120c280_41 *)(*(ptr_u *)(v39 + (v46 << 3))));
                            if (v47->f0x0_32 == v43) goto L_b82;
                            v46 = v46 + 1;
                        } while (v45 != v46);
                        v44 = (void *)&g_1499ff438;
                    }
                }
            } else {
                v48 = a4->f0x9c_32;
                v49 = sub_144da10f0(v48);
                if (__builtin_expect(!!(v49 == 0), 1)) {
                    v2 = v48;
                    v39 = __clobbered_r8;
                    goto L_b85;
                }
                v44 = (void *)(v49 + 1408);
                v39 = __clobbered_r8;
                v2 = v48;
            }
            v47 = ((struct s_14120c280_41 *)(*(ptr_u *)v44));
            if (v47 != NULL) {
            L_b82:
                if ((v47->f0xc5_8 & 1) != 0) {
                    v25 = 31;
                    goto L_b138;
                }
            }
            if (v42) goto L_b88;
            v2 = a4->f0x9c_32;
        L_b85:
            v50 = (struct s_14120c280_42 *)sub_144e59150((uint32_t)v2);
            if (v50 == NULL) goto L_b88;
            v51 = (struct s_140b70d80_1 *)v50->f0x88_64;
            if (v51 == NULL) goto L_b88;
            v52 = sub_140b70d80(a1, v51);
        } else {
            v52 = sub_1404a2380(v40, v37->f0x60_64, 0);
        }
        if (__builtin_expect(!!((uint8_t)v52 == 0), 1)) {
            v25 = 30;
            goto L_b138;
        }
        v39 = __clobbered_r8;
    }
L_b88:
    v53 = v1->f0x78_32;
    if (v53 == 0x81e24e66) {
        if ((uint8_t)sub_1441bc300(a4, a1) == 0) {
            v25 = 90;
            goto L_b138;
        }
        v39 = __clobbered_r8;
    } else if (v53 == 0x13a07a5b) {
        if (__builtin_expect(!!(v13 == 0), 1)) {
            v54 = v4->f0xd4_32;
            local_278 = *(uint128_t *)v1;
            v55 = NULL;
            v56 = (uint64_t)&local_278;
        } else {
            ((void (*)(FD_ANYARGS))sub_14439d110)(v4, a1,   &v54);
            local_278 = *(uint128_t *)v1;
            v55 = a1;
            v56 = (uint64_t)&local_278;
        }
        if ((uint8_t)sub_1441bc2a0(v55, ((void *)(v56)), v54) != 0) {
            v25 = 32;
            goto L_b138;
        }
        v39 = __clobbered_r8;
    }
    v57 = (uint8_t)v12 == 0;
    if (!v57) {
        v58 = (struct s_14120c280_43 *)sub_144dd7540(a4->f0x9c_32);
        if (v58 == NULL) {
            v59 = 0;
        } else {
            v59 = (v2 & 0xffffffffffffff00) | ((v58->f0x11_8 & 8) >> 3);
        }
        v60 = (uint8_t)sub_140ecd8e0(v4);
        if (v60 == 0 && (uint8_t)v59 != 0) {
            if (__builtin_expect(!!(v1->f0xb2_8 == 0), 1)) {
                v25 = 34;
                goto L_b138;
            }
        }
        v61 = (uint8_t)v59 | ((v60 ^ 1) | v1->f0xb1_8);
        v2 = (v59 & 0xffffffffffffff00) | v61;
        if (v61 != 1) {
            v25 = 35;
            goto L_b138;
        }
        if (__builtin_expect(!!((int8_t)v4->f0x28_8 > -1), 0)) {
            v39 = __clobbered_r8;
        } else {
            if ((uint8_t)sub_140329f40(a4, 0xcf0ab18a) != 0) {
                v25 = 37;
                goto L_b138;
            }
            v39 = __clobbered_r8;
        }
    }
    if (v1->f0x13a_8 != 1 || ((uint32_t)v4->f0x38_16 & 0x75c) == 0) {
        if ((uint8_t)v12 == 0) {
            *(uint16_u *)local_268 = 1;
        }
        if (v13 != 0) {
            if ((uint8_t)sub_141163370(v4, a1, ((struct s_140b9e800_0 *)(local_268))) == 0) {
                v25 = 67;
                goto L_b138;
            }
            v39 = __clobbered_r8;
        }
        if (((v1->f0x1a5_8 ^ 1) & (uint8_t)v12) == 1) {
            if ((uint8_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v4)), ((struct s_140b9e800_0 *)(local_268)), v39) == 0) {
                v25 = 68;
                goto L_b138;
            }
        }
    }
    if (v1->f0x177_8 == 1) {
        if (*(uint8_t *)&local_108[148] != 1) {
            v25 = 87;
            goto L_b138;
        }
    }
    if (*(uint8_t *)local_28c != 0) {
        if (v1->f0x1a7_8 != 0) {
            v62 = 1;
        } else {
            v62 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x81e24e66);
        }
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_138)));
        v25 = sub_1419958f0(local_138, a4, v62);
        if ((uint32_t)v25 != 0) goto L_b138;
    }
    if (__builtin_expect(!!(v13 == 0), 1)) {
        v25 = 0;
    } else if (v1->f0x140_8 != 0) {
        v25 = 0;
    } else if (v1->f0x88_64 == (uint64_t)a1) {
        v25 = 0;
    } else if ((uint8_t)sub_1453ff470(a1->f0x70_32) != 0) {
        v25 = 52;
    } else {
        v63 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
        v64 = (struct s_14120c280_45 *)sub_140e220e0(v63->f0x2964_32, ((void *)(v63->f0x2968_64)), a1);
        if (!v57) {
            if ((uint8_t)sub_144e52850(a4->f0x9c_32) != 0) {
                if (v64 == NULL) {
                    v25 = 0;
                    goto L_b138;
                }
                if (v64->f0x10_32 != 0) {
                    v25 = 0;
                    goto L_b138;
                }
                v25 = 52;
                goto L_b132;
            }
        }
        if (v64 == NULL) {
            v25 = 0;
            goto L_b138;
        }
        if (v64->f0x10_32 != 2) {
            v25 = 0;
            goto L_b138;
        }
        v25 = 91;
    L_b132:
        if (v64->f0xc_8 == 1) {
            if (v64->f0xd_8 == 0) {
                v65 = v64->f0x4_32;
                v66 = *(uint32_u *)&g_14abbef40;
            } else {
                v67 = *(uint32_u *)&g_14abbef40;
                v64->f0x4_32 = v67;
                v64->f0xd_8 = 0;
                v65 = v67;
                v66 = v67;
            }
            if (__builtin_expect(!!((int32_t)(v65 + v64->f0x8_32) <= v66), 0)) {
                v25 = 0;
            }
        }
    }
L_b138:
    *(ptr_u *)local_108 = (void *)&g_146713e68;
    *(uint32_u *)&local_108[116] = 0;
    v68 = *(uint64_u *)&local_108[120];
    if (v68 == 0) {
        return v25;
    }
    sub_144d9c130(v68);
    return (uint64_t)(uint32_t)v25;
}

int32_t sub_14120cc30(struct s_14120cc30_0 *a1)
{
    struct s_14120cc30_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14120cc30_33 *v4;
    uint8_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14120cc30_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = *(uint32_u *)&g_14a9453d0;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_14120cc30_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9453c8 + ((v2 % v3) << 3))));
    for (;;) {
        if (v4 == NULL) {
            return 0;
        }
        if (v2 != v4->f0x0_64) goto continue_14120cc80;
        v5 = v4->f0xc_32;
        if ((v5 & 2) != 0) {
            return 1;
        }
        if ((v5 & 4) == 0) break;
        if ((uint8_t)sub_1441ba840(((struct s_140051d40_34 *)(*(uint64_u *)&g_14a94acc0))) == 0) break;
        return 1;
    continue_14120cc80:
        v4 = (struct s_14120cc30_33 *)v4->f0x10_64;
    }
    return 0;
}

void sub_14120ccb0(struct s_14120ccb0_0 *a1, struct s_14120ccb0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12;
    struct s_14120ccb0_32 *v2;
    void *v6, *v7, *v13, *v14;
    uint64_t v9;
    struct s_14120ccb0_33 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    v8 = *(uint32_u *)(((char *)(v7)) + 72);
                    if (v8 != 0) {
                        v9 = 0;
                        do {
                            v10 = *(uint32_u *)(((char *)(v7)) + (v9 << 2) + 40);
                            if ((v10 & 0x3f8000) != 0xe8000) goto continue_14120cd45;
                            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f778));
                            v12 = v10 & 0x7fff;
                            v13 = (void *)v11->f0x0_64;
                            if (((v13 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) != 0)) != 0) break;
                            v14 = ((char *)(v13)) + v12 * v11->f0x8_32;
                            goto L_b9;
                        continue_14120cd45:
                            v9 = v9 + 1;
                        } while (v8 != v9);
                    }
                }
            }
        }
    }
    v14 = ((char *)((void *)a2)) + 416;
L_b9:
    v15 = *(uint128_t *)v14;
    ((uint128_t (*)(FD_ANYARGS))sub_14120cf10)(a1,   &v16);
    v17 = (uint32_t)v16;
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
    v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
    v33 = v_fadd32x4(v31, v32);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v15, v33, 2, 1, 5, 7), 2, 1, 4, 6);
    a1->f0x50_32 = a2->f0x1b0_32;
    return;
}

uint128_t sub_14120cf10(struct s_14120cf10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11;
    struct s_14120cf10_32 *v2;
    void *v6, *v12, *v14;
    uint64_t v8;
    struct s_14120cf10_33 *v9;
    float v13, v15;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    return sub_145456fd0(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 12));
                }
            }
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        return a1->f0x20_32;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return a1->f0x20_32;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = a1->f0x20_f32;
            v14 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            v15 = v13 - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(((char *)(v14)) + 68), *(uint32_u *)(((char *)(v14)) + 84))));
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), (uint128_t)as_u32(v15), (uint128_t)as_u32(v15 + 6.2831855f)), (uint128_t)as_u32(v15 + -6.2831855f));
        }
    }
    return a1->f0x20_32;
}

void sub_14120d050(void *a1, void *a2)
{
    void *v1, *v2, *v9, *v14;
    struct s_14120d200_0 *v3, *v6, *v8, *v11, *v12;
    uint64_t v4, v5, v7, v10, v13;
    uint64_t local_108;
    uint8_t local_f8[112];
    uint8_t local_70[48];

    if (a1 == a2) {
        return;
    }
    v1 = ((char *)(a1)) + 192;
    if (v1 == a2) {
        return;
    }
    v2 = a1;
    v3 = ((struct s_140da6a30_33 *)(((char *)(a1)) + 208));
    v4 = 0xffffffffffffff40;
    do {
        local_108 = *(uint64_u *)(((char *)(v2)) + 192);
        sub_14120d1d0(((struct s_140da6a30_33 *)(local_f8)), ((struct s_140da6a30_33 *)(((char *)(v2)) + 208)));
        v5 = local_108;
        if (v5 < *(uint64_u *)a1) {
            v6 = v3;
            v7 = v4;
            do {
                v8 = ((struct s_140da6a30_33 *)(((char *)((void *)v6)) - 192));
                *(uint64_u *)(((char *)((void *)v6)) - 16) = *(uint64_u *)(((char *)((void *)v6)) - 208);
                sub_14120d200(v6, v8);
                v6 = v8;
                v7 = v7 + 192;
            } while (v7 != 0);
            *(uint64_u *)a1 = local_108;
            v9 = a1;
        } else {
            v10 = *(uint64_u *)(((char *)(v1)) - 192);
            if (v5 < v10) {
                v11 = v3;
                for (;;) {
                    *(uint64_u *)(((char *)((void *)v11)) - 16) = v10;
                    v12 = ((struct s_140da6a30_33 *)(((char *)((void *)v11)) - 192));
                    sub_14120d200(v11, v12);
                    v10 = *(uint64_u *)(((char *)((void *)v11)) - 400);
                    v5 = local_108;
                    if (v5 < v10) {
                        v11 = v12;
                    } else {
                        break;
                    }
                }
                v9 = ((char *)((void *)v11)) - 208;
            } else {
                v9 = v1;
            }
            *(uint64_u *)v9 = v5;
        }
        sub_14120d200(((struct s_140da6a30_33 *)(((char *)(v9)) + 16)), ((struct s_140da6a30_33 *)(local_f8)));
        sub_14141d420(((struct s_140003fc0_0 *)(local_70)));
        *(uint32_u *)&local_f8[100] = 0;
        v13 = *(uint64_u *)&local_f8[104];
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        v14 = ((char *)(v1)) + 192;
        v2 = v1;
        v1 = v14;
        v3 = ((struct s_140da6a30_33 *)(((char *)((void *)v3)) + 192));
        v4 = v4 - 192;
    } while (v1 != a2);
    return;
}

void sub_14120d1d0(struct s_14120d1d0_0 *a1, struct s_14120d200_1 *a2)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    sub_14120d200(a1, a2); return;
}

struct s_14120d200_0 *sub_14120d200(struct s_14120d200_0 *a1, struct s_14120d200_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_16 = a2->f0x54_16;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_8 = a2->f0x74_8;
    a1->f0x75_8 = a2->f0x75_8;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x80_8 = a2->f0x80_8;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x64_32 = 0;
    v1 = a2->f0x64_32;
    if (v1 == 0) {
        return a1;
    }
    v3 = (uint64_t)v1 << 2;
    v2 = (void *)a2->f0x68_64;
    if (a1->f0x60_32 < v1) {
        v4 = a1->f0x68_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x68_64 = 0;
        a1->f0x60_32 = 0;
        v5 = sub_144d9c140(4, v3);
        a1->f0x68_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x60_32 = v1;
    }
    memcpy(((void *)(a1->f0x68_64)), v2, v3);
    a1->f0x64_32 = v1;
    return a1;
}

void sub_14120d310(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v8, v9, v10, v12;
    void *v2, *v4, *v6;
    struct s_14120d200_1 *v7;
    struct s_14120d310_32 *v11;
    uint64_t local_48;

    v1 = a1;
    v2 = *(ptr_u *)&g_14a9454d0;
    v3 = (v1 << 6) + (v1 << 7);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = v4;
        v7 = ((struct s_140da6a30_33 *)(((char *)(v2)) + 16));
        v8 = (v5 << 6) + (v5 << 7);
        for (;;) {
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                *(uint64_u *)v6 = *(uint64_u *)(((char *)((void *)v7)) - 16);
                sub_14120d1d0(((struct s_140da6a30_33 *)(((char *)(v6)) + 16)), v7);
            }
            v6 = ((char *)(v6)) + 192;
            v7 = ((struct s_140da6a30_33 *)(((char *)((void *)v7)) + 192));
            v9 = v8 - 192;
            local_48 = v9;
            if (v8 == 192) break;
            v8 = v9;
        }
    }
    if (a2 != a1) {
        v10 = (v5 << 6) + (v5 << 7);
        v11 = ((struct s_14120d310_32 *)(((char *)(v4)) + v10));
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x10_64 = 0x1ffff0001ffff;
                v11->f0x30_32 = 0x3f800000;
                *(v256_u *)(((char *)((void *)v11)) + 64) = v256(0, 0, 0, 0);
                v11->f0x5e_64 = 0;
                v11->f0x68_32 = 0xffffffff;
                v11->f0x88_64 = 0;
                *(uint128_u *)(((char *)((void *)v11)) + 112) = 0;
                v11->f0x7e_64 = 0;
                v11->f0x90_8 = 1;
                *(uint128_t *)(((char *)((void *)v11)) + 176) = 0;
                *(uint128_u *)(((char *)((void *)v11)) + 152) = 0;
            }
            v11 = ((struct s_14120d310_32 *)(((char *)((void *)v11)) + 192));
            v12 = v12 - 192;
        } while (v12 != 0);
    }
    sub_145743780(v2, *(uint16_u *)&g_14a9454da);
    *(uint16_u *)&g_14a9454da = a1;
    *(ptr_u *)&g_14a9454d0 = v4;
    return;
}
