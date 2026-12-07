#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412ea570.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/camera/camera_141cec110.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f8e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_145873400.h"
#include "americas/src/sub_story/game/network/network_145a53f10.h"
#include "americas/src/sub_story/game/camera/camera_145d24a90.h"
#include "americas/src/sub_story/game/camera/camera_145d24b00.h"

void sub_142fad0e0(struct s_142fad0e0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142fad0e0_32 *v1;
    uint64_t v2, v6, v7, v10, v14, v15, v19, v21, v22, v23, v26, v35, v36, v38, v39, v40, v47, v49, v52,
        v56, v57, v59, v60, v63, v69, v75, v78;
    struct s_142fad0e0_33 *v3;
    struct s_142fad0e0_34 *v4, *v12;
    uint32_t v5, v18, v24, v27, v28, v29, v32, v42, v46, v48, v55, v67, v70, v73, v76;
    void *v8, *v9, *v33, *v34, *v37, *v71, *v77;
    uint8_t v11, v16, v30, v31, v41, v58;
    struct s_142fad0e0_35 *v13;
    uint16_t v17, v50, v51;
    bool v20;
    uint128_t v25;
    struct s_142fad0e0_42 *v43;
    struct s_142fad0e0_43 *v44;
    struct s_142fad0e0_44 *v45;
    struct s_142fad0e0_45 *v53;
    struct s_142fadaa0_0 *v54;
    struct s_142fad0e0_46 *v61, *v62;
    struct s_142fad0e0_36 *v64;
    struct s_142fad0e0_37 *v65;
    struct s_142fad0e0_38 *v66;
    struct s_142fad0e0_39 *v68, *v74;
    struct s_142fad0e0_40 *v72;
    uint8_t local_5c8[136];
    uint8_t local_540[72];
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint8_t local_4e8[16];
    uint8_t local_4d0[16];
    uint8_t local_4c0[144];
    uint8_t local_430[48];
    uint128_t local_400;
    uint8_t local_2e0[48];
    uint8_t local_2b0[288];
    uint8_t local_190[48];
    uint8_t local_160[288];

    v1 = (struct s_142fad0e0_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x139_8 & 2) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_14134cb70(a1) == 0) {
        sub_1412ea550(a1, &local_4f8, &local_4f0);
    } else {
        sub_142fada80(a1, &local_4f8, &local_4f0);
    }
    v2 = local_4f8;
    v3 = (struct s_142fad0e0_33 *)local_4f0;
    if (__builtin_expect(!!(((v3 != NULL) & (v2 != 0)) != 1), 0)) {
        return;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v4 = (struct s_142fad0e0_34 *)a1->f0x28_64;
    } else {
        v4 = (struct s_142fad0e0_34 *)sub_14134d000(a1);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v4->f0x30_8 != 3), 0)) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = ((uint64_t)(sub_1451cada0(v5)));
    v7 = ((uint64_t)(sub_1450e1520(v5)));
    if (__builtin_expect(!!(((v7 == 0) | (v6 == 0)) != 0), 0)) {
        return;
    }
    *(uint64_u *)&local_5c8[120] = v7;
    v8 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_5c8[128] = v4;
    *(uint64_u *)&local_5c8[112] = v6;
    *(uint8_t *)&local_5c8[104] = ((uint8_t (*)(FD_ANYARGS))VTCALL(v8, 82))(a1, v3);
    *(uint8_t *)&local_5c8[100] = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 83))(a1);
    *(ptr_u *)&local_4d0[8] = local_4c0;
    *(uint64_u *)local_4d0 = 18;
    *(uint64_u *)&local_540[48] = sub_14182ceb0(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_14006a130_0 *)(a1->f0x80_64)));
    v9 = ((char *)((void *)a1)) + 0x28e0;
    v10 = VCALL(a1, 10)(a1);
    v11 = (uint8_t)a1->f0x10_32 & 1;
    if (!(v11 != 0)) {
        v12 = (struct s_142fad0e0_34 *)a1->f0x28_64;
    } else {
        v12 = (struct s_142fad0e0_34 *)sub_14134d000(a1);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c8[128]));
    v14 = sub_14182d400(((void *)(v2)), v3, ((struct class_1462e6510 *)(v13)), ((struct class_1462e6510 *)(v12)), v11, *(uint8_t *)&local_5c8[104], *(uint8_t *)&local_5c8[100], ((uint64_t)(local_4d0)), v10, ((uint64_t)(v9)), *(uint64_u *)&local_540[48]);
    if (__builtin_expect(!!(*(uint32_u *)&local_4d0[4] == 0), 1)) {
        v15 = sub_14182cff0(((struct s_14182cff0_0 *)(((char *)((void *)v3)) + 144)), a1->f0x10_8 & 1);
        v16 = 1;
        if ((uint32_t)v14 == 0 && (uint8_t)v15 != 0) {
            v16 = (v3->f0x130_8 & 4) >> 2;
        }
    } else {
        v16 = 0;
    }
    if ((a1->f0x18_8 & 8) != 0) {
        if (a3 == 0) goto L_b56;
        sub_14187e560(v13->f0x9c_32);
        if (v16 != 0) goto L_b56;
    }
    VCALL(a1, 80)(a1, local_4e8);
    if ((uint8_t)a2 != 0 && *(uint64_u *)local_4e8 != 0 && *(uint64_u *)&local_4e8[8] != 0) {
        sub_141cec110(a1, 1);
    }
    v17 = v3->f0x130_32;
    if (((v17 >> 13) & 1 && (a1->f0x10_8 & 1) != 0) || ((v17 >> 14) & 1 && (a1->f0x10_8 & 1) == 0)) {
        v18 = v13->f0x9c_32;
        if ((uint8_t)sub_144ef6800(v18, 1) != 0) {
            *(uint64_u *)local_430 = 2;
            *(uint32_u *)&local_430[40] = 18;
            *(uint64_u *)local_540 = 0x300000002;
            *(uint32_u *)&local_540[8] = 0;
            *(uint8_t *)&local_540[12] = 0;
            *(uint16_u *)&local_540[13] = 257;
            *(uint32_u *)&local_540[16] = 0;
            *(uint8_t *)&local_540[20] = 0;
            *(uint128_u *)&local_540[24] = 0;
            *(uint64_u *)&local_540[40] = 0;
            *(uint8_t *)&local_540[15] = 1;
            v19 = sub_1400b1dd0(v18, 0xdc2c816);
            v20 = v19 == 0;
            if (v20) {
                v21 = 0;
            } else {
                local_400 = *(uint128_u *)sub_1401ec990(((void *)(v19)));
                v21 = 1;
            }
            v22 = sub_1400b1dd0(v13->f0x9c_32, 0x926b7841);
            if (v22 == 0) {
                *(uint64_u *)local_2e0 = 2;
                *(uint64_u *)&local_2e0[40] = 18;
                if (v20) {
                    sub_1411375d0(((void *)(*(uint64_u *)&local_5c8[120])), ((struct s_1411375d0_1 *)(local_2e0)), ((struct s_141138980_2 *)(local_540)));
                    goto L_b40;
                }
            } else {
                v23 = ((uint64_t)(sub_1401ec990(((void *)(v22)))));
                v24 = v21 + 1;
                *(uint32_u *)&local_430[44] = v24;
                v25 = *(uint128_u *)v23;
                *(uint64_u *)local_2e0 = 2;
                *(uint32_u *)&local_2e0[40] = 18;
                *(uint128_u *)(local_5c8 + ((uint32_t)v21 << 4) + 456) = v25;
                v21 = v24;
            }
            memcpy(local_2b0, &local_400, (uint32_t)v21 << 4);
            *(uint32_u *)&local_2e0[44] = v21;
            sub_1411375d0(((void *)(*(uint64_u *)&local_5c8[120])), ((struct s_1411375d0_1 *)(local_2e0)), ((struct s_141138980_2 *)(local_540)));
        }
    }
L_b40:
    if (__builtin_expect(!!(v16 == 0 || (a1->f0x18_8 & 8) != 0), 0)) {
        v26 = *(uint64_u *)&local_5c8[112] + 72;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 & 0xffffffdf;
        sub_145a53f10(a1, v13);
        if ((uint8_t)a2 != 0) {
            v28 = 0;
        } else {
            v28 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 89))(a1, v13);
        }
        v29 = *(uint32_u *)&local_4d0[4];
        v30 = (v29 == 0) | *(uint8_t *)&g_149e43f2c;
        if (v30 != 0) {
            v31 = v30;
            v32 = v27;
        } else {
            v33 = *(ptr_u *)&local_5c8[112];
            *(uint32_u *)&local_540[60] = v28;
            *(uint8_t *)&local_5c8[99] = v30;
            *(uint32_u *)&local_540[48] = v27;
            v34 = ((char *)(v33)) + 5136;
            *(ptr_u *)&local_540[64] = v34;
            v35 = sub_140087ad0(((struct s_140407090_0 *)(v34)), 0);
            v36 = a1->f0x18_64;
            v37 = *(ptr_u *)&local_4d0[8];
            v38 = *(uint64_u *)local_4e8;
            v39 = *(uint64_u *)&local_4e8[8];
            *(uint64_u *)&local_5c8[104] = 0;
            v40 = 0;
            v41 = v35 != 0;
            v42 = 0;
            do {
                v43 = ((struct s_142fad0e0_42 *)(*(ptr_u *)(((char *)(v37)) + (v40 << 3))));
                if (v43 == NULL) goto continue_b72;
                if (__builtin_expect(!!((v41 & 1) == 0), 0)) {
                    v41 = 0;
                } else if (*(uint128_u *)(v35 + 8) != *(uint128_u *)&v43->f0x20_64) {
                    v41 = 1;
                } else {
                    v36 = v36 | 0x2000000000000000;
                    a1->f0x18_64 = v36;
                    v44 = (struct s_142fad0e0_43 *)v43->f0x78_64;
                    if (__builtin_expect(!!(v44 == NULL), 1)) {
                        v41 = 0;
                    } else {
                        v45 = (struct s_142fad0e0_44 *)v44->f0x28_64;
                        if (v45 == NULL) {
                            v41 = 0;
                        } else {
                            v46 = v45->f0x20_32;
                            *(uint32_u *)&local_5c8[100] = v42;
                            v47 = *(uint64_u *)&local_5c8[104];
                            *(uint64_u *)&local_5c8[104] = (v47 & 0xffffffffffffff00) | ((uint8_t)v47 | (v46 == 0x81f9d8a3));
                            v42 = *(uint32_u *)&local_5c8[100];
                            v41 = 0;
                        }
                    }
                }
                if (v43->f0x28_64 != v39 || v43->f0x20_64 != v38) {
                    *(uint128_u *)(((char *)((void *)&local_400)) + ((uint64_t)v42 << 4)) = *(uint128_u *)&v43->f0x20_64;
                    v42 = v42 + 1;
                    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c8[128]));
                }
            continue_b72:
                v40 = v40 + 1;
            } while (v29 != v40);
            v48 = *(uint32_u *)&local_540[60];
            if (v42 != 0) {
                *(uint64_u *)&local_540[4] = 3;
                *(uint8_t *)&local_540[12] = 0;
                *(uint16_u *)&local_540[13] = 257;
                *(uint32_u *)&local_540[15] = 0;
                *(uint16_u *)&local_540[19] = 256;
                *(uint64_u *)&local_540[40] = 0;
                *(uint128_u *)&local_540[24] = 0;
                *(uint32_u *)local_540 = v48;
                if (((uint8_t)v36 & 8) != 0) {
                    v49 = 0;
                } else {
                    v49 = VCALL(a1, 79)(a1, v37, v38, v39);
                }
                *(uint32_u *)&local_5c8[128] = v49;
                *(uint8_t *)&local_540[8] = v49;
                if (v48 != 0) {
                    if (*(uint32_u *)&local_4d0[4] > 1) {
                        *(uint32_u *)local_540 = 0;
                    } else {
                        v50 = v3->f0x130_32;
                        if ((v50 >> 9) & 1) {
                            *(uint32_u *)local_540 = 0;
                        } else if ((v50 >> 10) & 1) {
                            if ((uint8_t)sub_140fd6b60(v13, 0, 1) != 0) {
                                *(uint32_u *)local_540 = 0;
                            }
                        }
                    }
                    v51 = v3->f0x130_32;
                    if (((v51 >> 11) & 1 && (a1->f0x10_8 & 1) != 0) || ((v51 >> 12) & 1 && (a1->f0x10_8 & 1) == 0)) {
                        *(uint8_t *)&local_540[15] = 1;
                    }
                    if (((v48 == 1) & *(uint8_t *)&local_5c8[104]) == 1) {
                        *(uint32_u *)local_540 = 2;
                    }
                }
                *(uint64_u *)local_190 = 2;
                *(uint32_u *)&local_190[40] = v42 > 18 ? v42 : 18;
                memcpy(local_160, &local_400, (uint64_t)v42 << 4);
                v52 = *(uint64_u *)&local_5c8[120];
                *(uint32_u *)&local_190[44] = v42;
                sub_1411375d0(((void *)(v52)), ((struct s_1411375d0_1 *)(local_190)), ((struct s_141138980_2 *)(local_540)));
                if (*(uint8_t *)&local_5c8[128] != 0) {
                    v53 = (struct s_142fad0e0_45 *)sub_140fba6c0(((void *)(*(uint64_u *)&local_540[64])), 0);
                    if (v53->f0x0_64 != 0 && v53->f0x8_64 != 0) {
                        a1->f0x18_8 = a1->f0x18_8 | 0x20;
                        v54 = (struct s_142fadaa0_0 *)sub_142563470(((struct s_140212470_32 *)(*(uint64_u *)&local_540[64])), 0);
                        if ((uint8_t)sub_142fadaa0(v54) != 0) {
                            a1->f0x1e_8 = a1->f0x1e_8 | 0x80;
                        }
                    }
                }
            }
            v28 = v48;
            v31 = *(uint8_t *)&local_5c8[99];
            v32 = *(uint32_u *)&local_540[48];
        }
        v55 = v3->f0x130_32;
        if (__builtin_expect(!!((v16 | ((((uint8_t)v55 & 6) != 0) | ((v28 != 0) & (uint8_t)((v55 >> 8) & 1)))) == 0), 1)) {
            v56 = sub_141b532d0(a1, ((struct class_1462e6510 *)(v13)), v3);
            if ((uint32_t)v56 != 0) {
                v57 = sub_1406d91a0(v13->f0x9c_32, (uint32_t)v56);
                if (v57 != 0) {
                    v58 = v31 ^ 1;
                    sub_142f79860(a1);
                    *(uint64_u *)&local_430[4] = 3;
                    *(uint8_t *)&local_430[12] = 0;
                    *(uint16_u *)&local_430[13] = 257;
                    *(uint32_u *)&local_430[15] = 0;
                    *(uint16_u *)&local_430[19] = 0;
                    *(uint128_u *)&local_430[24] = 0;
                    *(uint64_u *)&local_430[40] = 0;
                    *(uint8_t *)&local_430[9] = (a1->f0x18_8 >> 5) & 1;
                    *(uint32_u *)local_430 = (int16_t)v3->f0x130_16 < 0 ? 0 : v28;
                    v59 = *(uint64_u *)&local_5c8[120] + 16;
                    v60 = sub_140a4ab00(((void *)(v59)), ((void *)(v57 + 32)), 0, ((struct s_140532b80_3 *)(local_430)));
                    v61 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_5c8[112]));
                    if (((uint8_t)v60 | v58) != 0) {
                        a1->f0x18_8 = a1->f0x18_8 | 8;
                        v61->f0x48_32 = (v61->f0x48_32 & 0xffffffdf) | (v32 & 0x20);
                        goto L_b56;
                    }
                    v61->f0x48_32 = (v61->f0x48_32 & 0xffffffdf) | (v32 & 0x20);
                    goto L_b56;
                }
            }
        }
        v62 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_5c8[112]));
        if (__builtin_expect(!!(v31 != 0), 0)) {
            v62->f0x48_32 = (v62->f0x48_32 & 0xffffffdf) | (v32 & 0x20);
        } else {
            a1->f0x18_8 = a1->f0x18_8 | 8;
            v62->f0x48_32 = (v62->f0x48_32 & 0xffffffdf) | (v32 & 0x20);
        }
    } else if ((v3->f0x132_8 & 0x40) == 0) {
        a1->f0x18_8 = a1->f0x18_8 | 8;
    } else {
        v63 = sub_141b532d0(a1, ((struct class_1462e6510 *)(v13)), v3);
        v64 = (struct s_142fad0e0_36 *)sub_1406d91a0(v13->f0x9c_32, (uint32_t)v63);
        if (v64 == NULL) {
            a1->f0x18_8 = a1->f0x18_8 | 8;
        } else {
            v65 = ((struct s_140116260_33 *)(*(ptr_u *)&local_5c8[120]));
            v66 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(((char *)((void *)v65)) + 88)), v64->f0x20_64, v64->f0x28_64, 1)));
            if (v66 != NULL) {
                v67 = v66->f0x18_32;
                if (v67 != 0x1ffff) {
                    v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v69 = v67 & 0x1ffff;
                    v70 = *(uint32_u *)(v68->f0x28_64 + (v69 << 2));
                    if ((~v70 & v68->f0x30_32) == 0) {
                        if ((v70 & 0x7fe0000) == (v67 & 0xfffe0000)) {
                            v71 = (void *)v68->f0x0_64;
                            if (v71 != NULL) {
                                sub_142f79d90(a1, ((struct s_1400016d0_33 *)(((char *)(v71)) + (uint32_t)v69 * v68->f0x8_32)));
                                a1->f0x18_8 = a1->f0x18_8 | 8;
                                goto L_b56;
                            }
                        }
                    }
                }
            }
            v72 = (struct s_142fad0e0_40 *)sub_140533e30(v65->f0x17c_32, ((void *)(v65->f0x180_64)), ((char *)((void *)v64)) + 32);
            if (v72 == NULL) {
                a1->f0x18_8 = a1->f0x18_8 | 8;
            } else {
                v73 = v72->f0x18_32;
                if (v73 == 0x1ffff) {
                    a1->f0x18_8 = a1->f0x18_8 | 8;
                } else {
                    v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v75 = v73 & 0x1ffff;
                    v76 = *(uint32_u *)(v74->f0x28_64 + (v75 << 2));
                    if ((~v76 & v74->f0x30_32) != 0) {
                        a1->f0x18_8 = a1->f0x18_8 | 8;
                    } else if ((v76 & 0x7fe0000) != (v73 & 0xfffe0000)) {
                        a1->f0x18_8 = a1->f0x18_8 | 8;
                    } else {
                        v77 = (void *)v74->f0x0_64;
                        if (v77 == NULL) {
                            a1->f0x18_8 = a1->f0x18_8 | 8;
                        } else {
                            sub_142f79d90(a1, ((struct s_1400016d0_33 *)(((char *)(v77)) + (uint32_t)v75 * v74->f0x8_32)));
                            a1->f0x18_8 = a1->f0x18_8 | 8;
                        }
                    }
                }
            }
        }
    }
L_b56:
    *(uint32_u *)&local_4d0[4] = 0;
    v78 = *(uint64_u *)&local_4d0[8];
    if ((uint64_t)local_4c0 != v78 && v78 != 0) {
        sub_144d9c130(v78);
    }
    return;
}

void sub_142fada80(struct s_142fada80_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = a1->f0x2238_64;
    *(uint64_u *)a3 = a1->f0x2290_64;
    return;
}

int8_t sub_142fadaa0(struct s_142fadaa0_0 *a1)
{
    struct s_142fadaa0_32 *v1;
    int16_t v2;
    uint32_t v3;
    struct s_142fadaa0_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142fadaa0_32 *)a1->f0x10_64;
    v2 = v1->f0x350_32;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return 1;
    }
    v3 = v1->f0x34c_32;
    if ((v3 >> 29) & 1) {
        return 1;
    }
    if (a1->f0x118_16 != 0) {
        v4 = ((struct s_142fadaa0_33 *)(*(ptr_u *)a1->f0x110_64));
        if (__builtin_expect(!!(v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
            if ((((uint8_t)v2 >> 5) & !((v3 >> 12) & 1)) != 0) {
                return 0;
            }
            return 1;
        }
    }
    if (!((v3 >> 12) & 1)) {
        return 0;
    }
    return 1;
}

int8_t sub_142fadb10(struct s_142fadb10_0 *a1, struct s_142fadb10_1 *a2)
{
    struct s_142fadb10_32 *rax;
    uint64_t v1;
    float v2;
    uint128_t v3, v4;
    uint8_t local_88[64];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_149e43f14 != 0) {
        rax = (struct s_142fadb10_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        return (uint64_t)rax;
    }
    if (*(uint8_t *)&g_149e43f15 == 1) {
        v1 = sub_140fd6b60(a2, 0, 1);
        rax = (struct s_142fadb10_32 *)((v1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v1 != 0) {
            return (uint64_t)rax;
        }
    }
    if (*(uint8_t *)&g_149e43f16 == 1) {
        rax = (struct s_142fadb10_32 *)sub_144eda820(a2->f0x9c_32);
        if (rax != NULL && (rax->f0x36a_8 & 8) != 0) {
            rax = (struct s_142fadb10_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
    }
    if (!(*(float_u *)&g_149e43f18 > 0.0f)) {
        rax = (struct s_142fadb10_32 *)(((uint64_t)rax & 0xffffffffffffff00) | ((a1->f0x1e_8 & 0x10) >> 4));
        return (uint64_t)rax;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if ((a1->f0x10_8 & 1) != 0) {
        sub_140dec010(a1, ((struct s_1401013c0_1 *)(local_88)));
    } else {
        sub_141bb2920(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1400ff690_0 *)(local_88)));
    }
    rax = (struct s_142fadb10_32 *)sub_144fa4610(((struct s_1401013c0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)rax != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(local_88, &local_38,   &rax);
        v2 = *(float_u *)&g_149e43f18;
        v3 = v_fsub32x4(local_28, local_38);
        v4 = v_fmul32x4(v3, v3);
        if (v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            rax = (struct s_142fadb10_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
    }
    rax = (struct s_142fadb10_32 *)(((uint64_t)rax & 0xffffffffffffff00) | ((a1->f0x1e_8 & 0x10) >> 4));
    return (uint64_t)rax;
}

void sub_142fadc30(struct class_1465a8b10 *a1, void *a2, struct s_142fadc30_2 *a3, struct s_142fadc30_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v13;
    struct s_142fadc30_32 *v2;
    struct s_142fadc30_34 *v3;
    void *v5;
    uint64_t v6;
    struct s_142fadc30_35 *v7;
    struct s_142fadc30_36 *v10;
    uint8_t v11;
    struct s_142fadc30_33 *v12;
    uint8_t local_78[32];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_142fadc30_32 *)a5;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v3 = (struct s_142fadc30_34 *)sub_140651480(a1, a3, 33, 0, v2->f0x0_8, v2->f0x8_32);
        if (v3 == NULL) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        *(uint64_u *)&local_78[16] = a4->f0x10_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        *(uint128_t *)local_78 = *(uint128_u *)a4;
        v6 = v3->f0x70_64;
        if (v6 != 0) {
            ((fn_t)v6)(v5);
        }
        if (v5 != NULL) {
            *(uint64_u *)(((char *)(v5)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v5 = *(uint128_t *)local_78;
            *(ptr_u *)(((char *)(v5)) + 24) = a3;
        }
        v3->f0x60_64 = (uint64_t)sub_142fadee0;
        v3->f0x68_64 = (uint64_t)sub_1403a85f0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(uint32_u *)a2 = v4;
        return;
    }
    v9 = v2->f0x4_32;
    if (v9 == -1) {
        v10 = (struct s_142fadc30_36 *)sub_1440b9c40(((struct s_141318f10_0 *)(sub_1450da490(v1))), a4);
        if (v10 == NULL) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        if (v10->f0x78_32 != 0x10014) {
            v10->f0x78_32 = 0x10014;
        }
        if (a4->f0x10_8 != 1) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v10->f0x78_32 = 0x210014;
        v4 = 0x1ffff;
        *(uint32_u *)a2 = v4;
        return;
    }
    v11 = a3->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_50 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    *(uint128_u *)&local_50[8] = *(uint128_u *)a4;
    *(uint64_u *)&local_50[24] = a4->f0x10_64;
    *(ptr_u *)local_78 = local_50;
    *(ptr_u *)&local_78[8] = (void *)sub_142fade20;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(v9, ((struct s_140007b80_0 *)(local_78)));
    v4 = 0x1ffff;
    *(uint32_u *)a2 = v4;
    return;
}

uint64_t sub_142fade20(struct s_142fade20_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1440b9c40_0 *v2;
    struct s_142fade20_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (struct s_1440b9c40_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1440b9c40_0 *)sub_1450da490(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1440b9c40_0 *)sub_1440b9c40(v2, ((char *)((void *)a1)) + 8);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint32_u *)(((char *)((void *)v2)) + 120) != 0x10014) {
        *(uint32_u *)(((char *)((void *)v2)) + 120) = 0x10014;
    }
    if (a1->f0x18_8 == 1) {
        *(uint32_u *)(((char *)((void *)v2)) + 120) = 0x210014;
    }
    return (uint64_t)v2;
}

uint64_t sub_142fadee0(struct s_142fadee0_0 *a1)
{
    struct s_1440b9c40_0 *v1;

    v1 = (struct s_1440b9c40_0 *)sub_1450da490(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1440b9c40_0 *)sub_1440b9c40(v1, a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)(((char *)((void *)v1)) + 120) != 0x10014) {
        *(uint32_u *)(((char *)((void *)v1)) + 120) = 0x10014;
    }
    if (a1->f0x10_8 == 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 120) = 0x210014;
    }
    return (uint64_t)v1;
}

void class_1463b4f30::sub_142fadf30(struct s_1401013c0_1 *a2)
{
    struct s_142fadf90_0 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fadf90_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v1 != NULL) {
            sub_142fadf90(v1, a2, 0, 0, 0);
            return;
        }
    }
    sub_1419cdaf0(((struct class_1463b5c60 *)(this)), a2, 0); return;
}

void sub_142fadf90(struct s_142fadf90_0 *a1, struct s_140fc3930_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    struct s_142fae010_0 *v1;

    sub_145873560(a1, a2, (uint32_t)((rbp & 0xffffffffffffff00) | a5));
    v1 = (struct s_142fae010_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        sub_142fae010(v1, a2);
        if (a3 != NULL) {
            sub_142fae020(v1, a3, a4);
        }
    }
    sub_142fae290(a1); return;
}

void sub_142fae010(struct s_142fae010_0 *a1, struct s_1419cdaf0_1 *a2)
{
    uint64_t r8;

    if ((a1->f0x10_8 & 1) == 0) {
        sub_142f8e930(a1, a2); return;
    }
    sub_1419cdaf0(a1, a2, r8); return;
}

void sub_142fae020(struct s_142fae020_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v11, *v21, *v24, *v28, *v30;
    uint32_t v2, v4, v6, v9, v10, v12, v14, v15, v18, v20, v22, v29;
    uint64_t v3, v5, v7, v13, v17, v23, v25, v31;
    struct s_142fae020_32 *v8;
    int32_t v16;
    uint8_t v19;
    struct s_142fae020_33 *v26, *v27;
    struct s_142fae020_34 *v32;

    sub_142fae5e0(a1);
    v1 = ((char *)(a2)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint64_t)a2 + (v3 << 2) + 8;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b27;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b27;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b27;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b27;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b27;
        v12 = a1->f0x230c_32;
        v13 = (uint32_t)v7 * v8->f0x8_32;
        a1->f0x230c_32 = v12 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v12 << 2) + 8976) = *(uint32_u *)v5;
        v14 = *(uint32_u *)(((char *)(v11)) + v13 + 156);
        v15 = a1->f0x2418_32;
        if (!(v15 == 0)) {
            v18 = v15;
            v19 = a1->f0x2427_8 == 0;
        } else {
            v16 = (uint32_t)sub_1400f6200(10);
            a1->f0x2418_32 = v16;
            a1->f0x2410_64 = sub_144f97130(v16 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v16 << 3);
            if (v16 != 0) {
                v17 = 0;
                do {
                    *(uint64_u *)(a1->f0x2410_64 + (v17 << 3)) = 0;
                    v17 = v17 + 1;
                } while ((uint32_t)v16 != v17);
            }
            a1->f0x2427_8 = 1;
            v18 = v16;
            v19 = 0;
        }
        v20 = a1->f0x2420_32 + 1;
        a1->f0x2420_32 = v20;
        if (v20 != v18 || v19 != 0) {
            v21 = (void *)a1->f0x2410_64;
        } else {
            v22 = (uint32_t)sub_1400f6200(v18);
            v23 = (uint64_t)v22 << 3;
            v21 = (void *)sub_144f97130((int32_t)v22 < 0 ? 0xffffffffffffffff : v23);
            memset(v21, 0, v23);
            v24 = (void *)a1->f0x2410_64;
            if (v18 != 0) {
                v25 = 0;
                do {
                    v26 = ((struct s_142fae020_33 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
                    while (v26 != NULL) {
                        v27 = (struct s_142fae020_33 *)v26->f0x8_64;
                        v28 = ((char *)(v21)) + ((uint64_t)(v26->f0x0_32 % v22) << 3);
                        v26->f0x8_64 = *(uint64_u *)v28;
                        *(ptr_u *)v28 = v26;
                        v26 = v27;
                    }
                    v25 = v25 + 1;
                } while (v25 != v18);
            }
            a1->f0x2418_32 = v22;
            if (v24 == NULL) {
                v29 = v22;
            } else {
                sub_144d9c130(((uint64_t)(v24)));
                v29 = a1->f0x2418_32;
            }
            a1->f0x2410_64 = (uint64_t)v21;
            v18 = v29;
        }
        v30 = ((char *)(v21)) + ((uint64_t)(v14 % v18) << 3);
        v31 = *(uint64_u *)v30;
        v32 = (struct s_142fae020_34 *)sub_144f97130(16);
        if (v32 != NULL) {
            v32->f0x0_32 = v14;
            v32->f0x4_8 = a3;
            v32->f0x8_64 = v31;
        }
        *(ptr_u *)v30 = v32;
        v4 = *(uint32_u *)v1;
    continue_b27:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_142fae290(struct s_142fae290_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v10, v11, v17, v20, v22, v23;
    struct s_142fae290_32 *v4;
    struct s_142fae290_33 *v6;
    uint8_t v8, v19;
    struct s_142fae290_34 *v9;
    struct s_142fae290_37 *v12;
    void *v13, *v15;
    uint64_t v14, v16;
    struct s_142fae290_35 *v18;
    struct s_142fae290_36 *v21;
    uint8_t local_40[8];
    uint8_t local_38[32];

    v1 = a1->f0x138_32;
    if ((v1 & 0x1002) == 0) {
        v2 = v1;
    } else {
        v3 = v1 & 0xffffeffd;
        a1->f0x138_32 = v3;
        v2 = v3;
    }
    a1->f0x2c0_32 = 0x1ffff;
    v4 = (struct s_142fae290_32 *)sub_1416a4a50(a1);
    if (v4 == NULL) {
        return;
    }
    if (!((v2 >> 12) & 1)) {
        v5 = v2 | 0x1000;
        a1->f0x138_32 = v5;
        v2 = v5;
    }
    v6 = (struct s_142fae290_33 *)sub_144de6230(v4->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x2c0_32 = v7;
    if (v4->f0x30_8 == 3) {
        if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
            if ((v2 & 2) == 0) {
                v11 = v2 | 2;
                a1->f0x138_32 = v11;
                v2 = v11;
            }
        }
    }
    if (__builtin_expect(!!(!((v2 >> 16) & 1)), 0)) {
        v12 = (struct s_142fae290_37 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_145d24a90(v12, v4) != 0), 0)) {
            v13 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
            if (v13 == NULL) {
                v14 = 4;
            } else {
                v15 = *(ptr_u *)v13;
                v16 = VTCALL(v15, 6)(v13, v15, 4);
                v14 = (uint32_t)sub_142f87dd0((uint32_t)v16);
            }
            if (v12 == NULL || v12->f0x30_8 != 3) {
                v12 = NULL;
            }
            if ((uint8_t)sub_145d24b00(v4, v12, v14) == 0) goto L_b13;
        }
        v17 = a1->f0x138_32;
        if (!((v17 >> 16) & 1)) {
            a1->f0x138_32 = v17 | 0x10000;
        }
    }
L_b13:
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v19 = v4->f0x30_8;
    v20 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
    v22 = (uint32_t)(((uint64_t)v4 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    *(uint32_u *)local_40 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    *(uint32_u *)&local_40[4] = (((uint32_t)v19 & 0x1f) << 17) | v22 | ((v23 << 5) & 0xffc00000);
    *(ptr_u *)local_38 = local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142fae4b0;
    *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_142fae4b0(struct s_142fae4b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11;
    struct s_142fae4b0_32 *v2;
    struct s_142fae5a0_0 *v6;
    uint64_t v8, v13;
    struct s_142fae4b0_33 *v9;
    void *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_142fae5a0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (void *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
    if (v6 != NULL && v12 != NULL) {
        v13 = ((uint64_t)(sub_140e34740(((struct s_1400016d0_33 *)(v12)), 1)));
        if (v13 != 0) {
            sub_142fae5a0(v6, ((void *)(v13))); return;
        }
    }
    return;
}

void sub_142fae5a0(struct s_142fae5a0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_142fae5a0_32 *v2;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x200_32 = v1;
    return;
}

void sub_142fae5e0(struct s_142fae5e0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v11, v12, v13, v15, v16, v21, v24, v27;
    uint32_t v2, v4, v6, v9, v10, v14, v18, v19, v20, v22, v23, v25;
    struct s_142fae5e0_32 *v8;
    struct s_142fae5e0_33 *v17;
    void *v26;
    struct s_142fae5e0_34 *v28, *v29;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = sub_14134d000(a1);
    v2 = a1->f0x230c_32;
    local_78 = v1;
    if (v2 != 0) {
        v3 = 0;
        v4 = a1->f0x242c_32;
        do {
            v5 = (uint64_t)a1 + (v3 << 2) + 8976;
            v6 = *(uint32_u *)v5;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b18;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b18;
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
            if (v11 == 0 || v11 == local_78) goto continue_b18;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v12 = 0;
            } else {
                v12 = v4;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 9264);
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 == 0x1ffff) {
                        v16 = 0;
                    } else {
                        v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                        if (v17 == NULL) {
                            v16 = 0;
                        } else {
                            v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                            v19 = v17->f0x30_32;
                            v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                            v4 = v4;
                        }
                    }
                    if (v16 == v11) goto continue_b18;
                    v13 = v13 + 1;
                    if (v12 == v13) break;
                }
            }
            v20 = v4 + 1;
            a1->f0x242c_32 = v20;
            *(uint32_u *)(((char *)((void *)a1)) + (v12 << 2) + 9264) = *(uint32_u *)v5;
            v4 = v20;
        continue_b18:
            v3 = v3 + 1;
        } while (v3 != v2);
    }
    v21 = a1->f0x28_64;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142fae830;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_70[8] = v21;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    a1->f0x2308_64 = 64;
    v22 = a1->f0x2418_32;
    v23 = a1->f0x2420_32;
    if (__builtin_expect(!!(((v23 != 0) & (v22 != 0)) == 1), 0)) {
        v24 = 0;
        v25 = v23;
        for (;;) {
            v26 = (void *)a1->f0x2410_64;
            v27 = v24 << 3;
            v28 = ((struct s_142fae5e0_34 *)(*(ptr_u *)(((char *)(v26)) + v27)));
            if (v28 != NULL) {
                do {
                    v29 = (struct s_142fae5e0_34 *)v28->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
                    v25 = v25 - 1;
                    v28 = v29;
                } while (v28 != NULL);
                v26 = (void *)a1->f0x2410_64;
            }
            *(uint64_u *)(((char *)(v26)) + v27) = 0;
            v24 = v24 + 1;
            if (((v24 < v22) & (v25 != 0)) == 0) break;
        }
    }
    a1->f0x2420_32 = 0;
    a1->f0x1d_8 = a1->f0x1d_8 & 0x7f;
    return;
}

int32_t sub_142fae830(struct s_142fae830_0 *a1)
{
    struct s_142fae830_32 *v1;
    uint32_t v2, v3, v5, v8, v9;
    uint64_t v4, v6;
    struct s_142fae830_33 *v7;
    void *v10;

    v1 = (struct s_142fae830_32 *)a1->f0x0_64;
    v2 = v1->f0x242c_32;
    if (v2 == 0) {
        v3 = v2;
        v1->f0x2428_64 = 64;
        return v3;
    }
    v4 = 0;
    v3 = v2;
    do {
        v5 = *(uint32_u *)(((char *)((void *)v1)) + (v4 << 2) + 9264);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_141677b70(((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)), 0, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v3 = v1->f0x242c_32;
        }
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v3);
    v1->f0x2428_64 = 64;
    return v3;
}

int32_t class_1463b4f30::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t rbx;
    uint64_t v1, v5, v6, v7, v10;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_142fadaa0_0 *v8;
    struct s_142fae900_35 *v9;
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_78[44];
    uint8_t local_48[48];

    if ((int8_t)this->f0x1e_8 < 0) {
        return 0;
    }
    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 79) & 1) != 0 || (*(uint8_t *)(v1 + 219) & 1) != 0) {
            return v2;
        }
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_48)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = 0xfffffffe;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_48)), ((uint64_t)(local_a8)), 0xac227af4, &local_ac, 0);
    *(uint128_t *)local_78 = *(uint128_u *)local_a8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
        if (v3 != 0) {
            *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
        } else {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
            if (v4 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
        *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
    }
    v5 = *(uint64_u *)&local_a8[32];
    *(uint32_u *)&local_78[28] = 1;
    *(uint64_u *)&local_78[32] = v5;
    *(uint32_u *)&local_78[40] = *(uint32_u *)&local_a8[40];
    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_78))) != 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v6 == 0) {
        v7 = (uint64_t)local_a8;
    } else {
        v8 = (struct s_142fadaa0_0 *)sub_142563470(((struct s_140212470_32 *)(v6 + 5136)), 0);
        if ((uint8_t)sub_142fadaa0(v8) != 0) {
            return 0;
        }
        v7 = 0;
    }
    v9 = (struct s_142fae900_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v9 != NULL) {
        v10 = v9->f0x150_64;
        if ((v10 >> 49) & 1) {
            return 0;
        }
        if ((v10 >> 32) & 1) {
            if ((uint8_t)sub_1412ea570(((struct class_1463b5c60 *)(this)), a2) != 0) {
                return 0;
            }
        }
    }
    return (v7 & 0xffffffffffffff00) | 1;
}
