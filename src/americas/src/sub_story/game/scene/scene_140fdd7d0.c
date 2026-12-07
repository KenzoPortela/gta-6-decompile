#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1402917c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1404245d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdddc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40d0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/audio/audio_141a9dda0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2ad0.h"
#include "americas/src/sub_story/game/network/network_1420a4630.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/network/network_1437f2750.h"
#include "americas/src/sub_story/game/streaming/streaming_1437f4410.h"
#include "americas/src/sub_story/game/audio/audio_143d4bdd0.h"
#include "americas/src/sub_story/game/audio/audio_143d4c610.h"
#include "americas/src/sub_story/game/audio/audio_143d4c680.h"
#include "americas/src/sub_story/game/audio/audio_143d4c8c0.h"
#include "americas/src/sub_story/game/audio/audio_143d4c910.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

void sub_140fdd7d0(struct s_140fdd7d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v23, v27, v41, v46;
    uint32_t v2, v6, v10, v12, v13, v15, v17, v19, v20, v22, v26, v29, v30, v31, v40, v44, v47, v50, v51;
    bool v3;
    struct s_140fdd7d0_32 *v4;
    struct s_140fdd7d0_33 *v5;
    struct s_140fdddc0_0 *v7;
    struct s_1410a40d0_0 *v8;
    struct s_140fdd7d0_44 *v9, *v11;
    struct s_140fdd7d0_46 *v14;
    struct s_1412364d0_0 *v16;
    struct s_140fdd7d0_47 *v18;
    void *v21, *v38;
    struct s_140fdd7d0_48 *v24;
    struct s_140fdd7d0_51 *v25;
    struct s_1437f3620_2 *v28;
    struct s_1437f4410_0 *v32;
    struct s_140fdd7d0_34 *v33;
    struct s_140fdd7d0_35 *v34;
    struct s_140fdd7d0_36 *v35, *v36, *v45;
    struct s_140fdd7d0_37 *v37;
    struct s_140fdd7d0_38 *v39;
    struct s_140fdd7d0_41 *v42;
    struct s_140fdd7d0_42 *v43;
    uint8_t v48;
    struct s_140fdd7d0_43 *v49;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint8_t local_1a0[32];
    uint8_t local_180[8];
    uint8_t local_178[100];
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = a2 == 3;
    v4 = (struct s_140fdd7d0_32 *)(v1 & 0xfffffffffffffff0);
    v5 = (struct s_140fdd7d0_33 *)sub_144e98af0(v1);
    v6 = a1->f0x220_32;
    local_1e0 = (uint64_t)v4;
    a1->f0x220_32 = (v6 & 0xffefffff) | ((uint32_t)v3 << 20);
    if (a2 != 3) {
        if ((v6 >> 20) & 1) {
            v7 = (struct s_140fdddc0_0 *)sub_145406060(v4->f0x9c_32);
            if (v7 == NULL) {
                if ((uint8_t)sub_140fdcf90(v4) != 0) {
                    if ((uint8_t)sub_1404245d0(v4->f0x9c_32) == 0) {
                        sub_140651480(*(uint64_u *)&g_14ab56e30, v4, 0x3000b, 0, 1, 5);
                    }
                }
            } else {
                sub_140fdddc0(v7);
            }
        }
        v8 = (struct s_1410a40d0_0 *)sub_14515d910(v4->f0x9c_32);
        if (v8 != NULL) {
            sub_1410a40d0(v8);
        }
        if ((a2 & 0xfffffffe) != 2) {
            v9 = (struct s_140fdd7d0_44 *)sub_144f99da0(v4->f0x9c_32);
            if (v9 == NULL) {
                sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v4, v2);
                return;
            }
            local_1e4 = a2;
            for (;;) {
                v10 = v9->f0x9c_32;
                v11 = (struct s_140fdd7d0_44 *)sub_144f99dc0(v10);
                if (!(((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1)) goto continue_b65;
                if (v9->f0x38_64 == 0) goto continue_b65;
                if ((uint8_t)sub_1402ea7c0(v10, 0xcc25973c) == 0) goto continue_b65;
                v12 = *(int16_u *)(sub_1450ed6c0(v10) + 328);
                sub_14300bd10(v9, 53);
                v13 = v9->f0x9c_32;
                v14 = (struct s_140fdd7d0_46 *)sub_1450bb780(v13);
                if (v14 == NULL) {
                    v15 = v13;
                } else {
                    sub_1415a7a10(v14->f0x8_64, &g_14ab440c8);
                    v15 = v9->f0x9c_32;
                }
                v16 = (struct s_1412364d0_0 *)sub_144e63d10(v15);
                v4 = (struct s_140fdd7d0_32 *)local_1e0;
                if (v16 == NULL) goto continue_b65;
                v17 = v4->f0x9c_32;
                local_1d8 = v9->f0x38_64;
                v18 = (struct s_140fdd7d0_47 *)sub_1450da530(v17);
                v19 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if (v18 != NULL) {
                    if (v18->f0x74_32 != 0) {
                        v20 = 0;
                        v21 = (void *)v18->f0x78_64;
                        v22 = 0;
                        do {
                            v23 = (uint64_t)v20 << 3;
                            v24 = *(ptr_u *)(v21 + v23);
                            if (v22 >= v24->f0x2c_32) break;
                            if ((uint32_t)sub_142695740(v5, v24->f0x9c_16) != v12) goto continue_140fddce9;
                            v25 = *(ptr_u *)(v18->f0x78_64 + v23);
                            v26 = v25->f0x98_32;
                            v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
                            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
                                v28 = NULL;
                            } else {
                                v28 = *(ptr_u *)v27;
                            }
                            v2 = local_1e4;
                            v19 = (uint32_t)sub_1437f3620(v25, local_1d8, v28);
                            goto L_b64;
                        continue_140fddce9:
                            v21 = (void *)v18->f0x78_64;
                            v29 = v22 + 1;
                            v30 = *(uint32_u *)(*(uint64_u *)(v21 + v23) + 44);
                            v31 = v20 + 1 - (v29 < v30);
                            v20 = v31;
                            v22 = v29 >= v30 ? 0 : v29;
                        } while (v20 < v18->f0x74_32);
                        v2 = local_1e4;
                    }
                }
            L_b64:
                sub_144e25ab0(v5, &local_1d0, v12);
                sub_1412364d0(v16, local_1d0, v19, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v4 = (struct s_140fdd7d0_32 *)local_1e0;
            continue_b65:
                if (v11 == NULL) {
                    sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v4, v2);
                    return;
                }
                v9 = v11;
            }
        }
    } else if ((uint8_t)a3 != 0) {
        sub_1402917c0(v4);
    }
    v32 = (struct s_1437f4410_0 *)sub_141cc2ad0(v4->f0x9c_32);
    if (v32 != NULL) {
        sub_1437f4410(v32);
    }
    if (v5->f0x38_64 != 0) {
        sub_1450f0720(local_110, v5);
        v33 = *(ptr_u *)&local_108[8];
        if (v33 != NULL) {
            v34 = (struct s_140fdd7d0_35 *)v33->f0x90_64;
            while (v34 != NULL) {
                sub_1450f0720(local_1a0, v34->f0x80_64);
                v35 = *(ptr_u *)&local_1a0[16];
                v36 = v35;
                while (v36 != NULL) {
                    v37 = (struct s_140fdd7d0_37 *)v36->f0x98_64;
                    if (v37 != NULL) {
                        v38 = (void *)v37->f0x80_64;
                        goto L_b24;
                    }
                    v36 = (struct s_140fdd7d0_36 *)v36->f0x88_64;
                }
                v38 = NULL;
            L_b24:
                v39 = *(ptr_u *)&local_1a0[8];
                while (v39 != v38) {
                    if ((*(uint8_t *)(v39->f0x38_64 + 206) & 4) != 0) {
                        v40 = v39->f0x10_32;
                        v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
                        if (*(uint16_u *)(v41 + 8) == (uint16_t)(v40 >> 16)) {
                            v42 = *(ptr_u *)v41;
                            if (v42 != NULL && (v42->f0x154_8 & 1) != 0) {
                                v43 = (struct s_140fdd7d0_42 *)v42->f0x48_64;
                                if (v43 != NULL) {
                                    v44 = v43->f0x30_32;
                                    if ((((uint8_t)v44 != 3) | !(((uint32_t)28 >> (v44 & 0x1f)) & 1)) == 0) {
                                        *(ptr_u *)local_1c8 = a1;
                                        *(uint32_u *)&local_1c8[8] = v40;
                                        *(ptr_u *)local_180 = local_1c8;
                                        *(ptr_u *)local_178 = (void *)sub_143d4bdd0;
                                        *(ptr_u *)&local_178[8] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_178[16] = (void *)sub_140004380;
                                        sub_1402e5b80(4, local_180);
                                    }
                                }
                            }
                        }
                    }
                    if (v35 == NULL) {
                        v39 = NULL;
                        v35 = NULL;
                    } else {
                        v45 = (struct s_140fdd7d0_36 *)v35->f0xa0_64;
                        if (v45 == NULL) {
                            v39 = NULL;
                        } else {
                            v39 = (struct s_140fdd7d0_38 *)v45->f0x80_64;
                            v35 = v45;
                        }
                    }
                }
                sub_140735f40(local_1a0);
                v34 = (struct s_140fdd7d0_35 *)v34->f0x98_64;
            }
        }
        sub_140735f40(local_110);
        v4 = (struct s_140fdd7d0_32 *)local_1e0;
    }
    if ((uint8_t)(v4->f0xfa_8 - 9) > 2) {
        sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v4, v2);
        return;
    }
    *(uint64_u *)local_110 = 24;
    v46 = (uint64_t)local_99 & 0xfffffffffffffff0;
    local_1b8 = 0;
    if (v46 != 0) {
        *(ptr_u *)v46 = local_110;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143d4c610;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141a9de00(v4, local_a8, 1, &local_1b8);
    v47 = *(uint32_u *)&local_110[4];
    if (v47 == 0) {
        sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v4, v2);
        return;
    }
    v48 = v4->f0x30_8;
    v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
    v50 = (uint32_t)(((uint64_t)v4 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
    v51 = (((uint32_t)v48 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)local_180 = v47 > 24 ? v47 : 24;
    memcpy(local_178, local_108, (uint64_t)v47 << 2);
    *(uint32_u *)&local_180[4] = v47;
    *(uint32_u *)&local_178[96] = v51;
    *(ptr_u *)local_1a0 = local_180;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143d4c680;
    *(ptr_u *)&local_1a0[16] = (void *)sub_143d4c8c0;
    *(ptr_u *)&local_1a0[24] = (void *)sub_143d4c910;
    sub_1402e5b80(4, local_1a0);
    sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v4, v2);
    return;
}
