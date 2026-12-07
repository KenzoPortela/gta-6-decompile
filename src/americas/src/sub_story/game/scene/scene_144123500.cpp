#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/control/control_140d26440.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d5cbe0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/animation/animation_140e68860.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b3d0.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/network/network_141669940.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf50.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/scene/scene_1420b3df0.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/audio/audio_1425abec0.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711bd0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/scene/scene_14411f090.h"
#include "americas/src/sub_story/game/scene/scene_14411f0a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f170.h"
#include "americas/src/sub_story/game/scene/scene_14411f180.h"
#include "americas/src/sub_story/game/scene/scene_14411f1a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f200.h"
#include "americas/src/sub_story/game/scene/scene_14411f210.h"
#include "americas/src/sub_story/game/scene/scene_14411f220.h"
#include "americas/src/sub_story/game/scene/scene_14411f240.h"
#include "americas/src/sub_story/game/scene/scene_14411f290.h"
#include "americas/src/sub_story/game/scene/scene_14411f2b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f300.h"
#include "americas/src/sub_story/game/scene/scene_14411f310.h"
#include "americas/src/sub_story/game/scene/scene_14411f320.h"
#include "americas/src/sub_story/game/scene/scene_14411fd10.h"
#include "americas/src/sub_story/game/scene/scene_14411fd20.h"
#include "americas/src/sub_story/game/scene/scene_14411fd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/audio/audio_145b172d0.h"

int32_t sub_144123500(struct s_144123500_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144123500_33 *v1;
    uint32_t v2, v4, v7;
    struct s_144123500_34 *v3;
    uint64_t v5;
    void *v6;
    struct s_144dd3550_0 *v8;
    struct s_1441235d0_1 *v9;
    uint32_t local_34;

    v1 = ((struct s_1402a36a0_32 *)(*(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x194_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144123500_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 168);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = ((char *)((void *)v3)) + (v5 << 3);
        if (*(uint32_u *)(((char *)(v6)) + 8) == a2) break;
        v5 = v5 + 1;
        if (v4 == v5) {
            return 0;
        }
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 12);
    v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v7)), &local_34);
    v9 = (struct s_1441235d0_1 *)sub_144dd3550(v8, local_34, 191);
    if (v9 != NULL) {
        return sub_1441235d0(a1, v9, a3);
    }
    return 0;
}

int32_t sub_1441235d0(struct s_1441235d0_0 *a1, struct s_1441235d0_1 *a2, uint32_t a3)
{
    struct s_1404a7310_2 *v1;
    uint32_t v2, v3, v14, v21, v24, v25, v26, v28, v29, v32, v33, v35, v38, v44, v45, v47, v53, v56;
    struct s_140e810f0_0 *v4;
    uint64_t v5, v8, v9, v11, v15, v18, v22, v23, v30, v31, v39, v40, v41, v42, v50, v51, v52;
    float v6, v7, v37;
    struct s_140e810f0_0 *v10;
    struct s_144dd3550_0 *v12;
    struct s_1441235d0_32 *v13;
    void *v16, *v17, *v49;
    struct s_1451dc190_0 *v19;
    struct s_1451fcd90_0 *v20;
    struct s_1441235d0_34 *v27;
    uint8_t v34;
    uint128_t v36, v43;
    struct s_145b172d0_0 *v46;
    int32_t v48;
    struct s_1452cda60_0 *v54;
    struct s_1452cda60_1 *v55;
    struct s_1450cb0e0_0 *v57;
    uint8_t local_450[20];
    uint8_t local_438[24];
    uint8_t local_420[56];
    uint8_t local_3e8[72];
    uint8_t local_3a0[156];
    uint64_t local_2e8;
    uint8_t local_2c8[602];
    uint8_t local_6e[29];

    v1 = (struct s_1404a7310_2 *)(uint64_t)a3;
    if ((uint8_t)sub_144123c30(a1) == 0) {
        return 0;
    }
    v2 = a1->f0x114_32;
    if (v2 == 0) {
        a1->f0xe0_32 = 0;
        a1->f0x130_8 = 0;
    }
    v3 = v2 + 1;
    a1->f0x114_32 = v3;
    if ((a2->f0xc_8 & 1) != 0) {
        if (v3 > a1->f0x118_32) {
            v4 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
            if (v4 != NULL) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_3e8)));
                *(uint32_u *)local_450 = 0x50ecb8a4;
                sub_142aaa570(v4, local_450, ((struct s_140322280_0 *)(((char *)((void *)a1)) + 232)), ((struct s_141799f00_1 *)(local_3e8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_2c8)));
                if (*(uint16_u *)&local_3a0[154] != 0) {
                    v5 = *(uint64_u *)&local_3a0[144];
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                }
            }
            a1->f0x114_32 = 0;
            a1->f0x130_8 = 0;
            v6 = *(float_u *)(g_1499fc574 + ((uint64_t)*(uint8_t *)&g_1499fc580 << 2));
            v7 = *(float_u *)(g_1499fc564 + ((uint64_t)*(uint8_t *)&g_1499fc570 << 2));
            v8 = *(uint64_u *)&g_14ab7ef38;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v9;
            a1->f0x118_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), (v6 - v7) * 1.1920929e-7f, v7));
            return 0;
        }
    }
    v10 = (struct s_140e810f0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        v11 = a2->f0x10_32;
        v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v11)), local_3e8);
        v13 = (struct s_1441235d0_32 *)sub_144dd3550(v12, *(uint32_u *)local_3e8, 168);
        if (v13 != NULL) {
            v14 = v13->f0x4_32;
            if (v14 != 0) {
                v15 = 0;
                for (;;) {
                    v16 = ((char *)((void *)v13)) + (v15 << 3);
                    if (*(uint32_u *)(((char *)(v16)) + 8) == a3) break;
                    v15 = v15 + 1;
                    if (v14 == v15) goto L_b20;
                }
                sub_1407d1e30(((struct class_1466e56c0 *)(local_3e8)));
                v17 = ((char *)((void *)a1)) + 248;
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v16)) + 12))), local_450);
                sub_142aaa5f0(v10, *(uint32_u *)local_450, ((struct s_140322280_0 *)(v17)), ((struct class_14629eae0 *)(local_3e8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_2c8)));
                if (*(uint16_u *)&local_3a0[154] != 0) {
                    v18 = *(uint64_u *)&local_3a0[144];
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
            }
        }
    }
L_b20:
    v19 = (struct s_1451dc190_0 *)a1->f0xf8_64;
    if (sub_1451dc190(v19) == 0) {
        *(uint64_u *)local_450 = 0;
        *(uint64_u *)&local_450[8] = 0xffffffff00000000;
        *(uint32_u *)&local_450[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_450)), a2->f0x4_64);
        v20 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_450));
        v21 = (uint32_t)sub_1451fcdb0(v20);
        if (v21 != 0 && v20 != NULL) {
            v22 = 0;
            v23 = v21 - 1;
            do {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = (uint32_t)sub_1451fcd90(v20, v24);
                if (v25 < a3) {
                    v22 = v24 + 1;
                } else {
                    if (v25 <= a3) {
                        if (a3 != 0x7585d45d) goto L_b45;
                        goto L_b31;
                    }
                    v23 = v24 - 1;
                }
            } while ((int32_t)v22 <= (int32_t)v23);
        }
    L_b31:
        v26 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v27 = (struct s_1441235d0_34 *)sub_144d9f7c0(v26);
        if (*(uint8_t *)&g_1499fc730 != 0) {
            v28 = 0x74a0bcb7;
        } else if (v27 == NULL) {
            v28 = 0x41b96d3;
        } else if ((uint8_t)sub_144f14c70(v27->f0x14_32, 1) != 0) {
            v28 = 0x74a0bcb7;
        } else {
            v28 = 0x41b96d3;
        }
        v29 = (uint32_t)sub_1451fcdb0(v20);
        if (v29 == 0 || v20 == NULL) {
            v1 = (struct s_1404a7310_2 *)0x7585d45d;
        } else {
            v30 = 0;
            v31 = v29 - 1;
            do {
                v32 = (uint32_t)(v30 + v31) >> 1;
                v33 = (uint32_t)sub_1451fcd90(v20, v32);
                if (v33 < v28) {
                    v30 = v32 + 1;
                } else {
                    if (v33 <= v28) {
                        v1 = (struct s_1404a7310_2 *)(uint64_t)v28;
                        goto L_b45;
                    }
                    v31 = v32 - 1;
                }
            } while ((int32_t)v30 <= (int32_t)v31);
            v1 = (struct s_1404a7310_2 *)0x7585d45d;
        }
    L_b45:
        if ((a2->f0xc_8 & 1) == 0) {
            v34 = 0;
        } else {
            v35 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_144e238f0(v35) != 0) {
                v34 = 1;
            } else {
                v34 = 0;
            }
        }
        *(uint8_t *)&g_1499fc560 = v34;
        ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_3e8,   &v36);
        *(uint8_t *)&local_6e[22] = 0;
        *(uint8_t *)&local_6e[28] = (*(uint8_t *)&local_6e[28] & 0x77) | 0x80;
        v37 = (float)(int64_t)(uint64_t)a1->f0x114_32;
        v38 = *(uint32_u *)&local_3e8[68];
        if (v38 != 0) {
            v39 = (uint64_t)v38 << 3;
            v40 = (uint64_t)local_3a0;
            v41 = v39;
            do {
                if (*(uint32_u *)v40 == 0xf1a45a71) {
                    *(float_u *)(v40 + 4) = v37;
                    v42 = (uint64_t)local_3a0;
                    v43 = insert128(v36, as_u32((float)(int64_t)(uint64_t)a1->f0x118_32), 0, 32);
                    goto L_b55;
                }
                v40 = v40 + 8;
                v41 = v41 - 8;
            } while (v41 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xf1a45a71, v37, 1);
        v44 = *(uint32_u *)&local_3e8[68];
        v43 = insert128(v36, as_u32((float)(int64_t)(uint64_t)a1->f0x118_32), 0, 32);
        if (v44 == 0) {
            sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc64ec7b3, v43, 1);
            goto L_b59;
        }
        v42 = (uint64_t)local_3a0;
        v39 = (uint64_t)v44 << 3;
    L_b55:
        while (*(uint32_u *)v42 != 0xc64ec7b3) {
            if (v39 == 8) {
                sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc64ec7b3, v43, 1);
                goto L_b59;
            }
            v42 = v42 + 8;
            v39 = v39 - 8;
        }
        *(uint32_u *)(v42 + 4) = v43;
    L_b59:
        *(uint32_u *)local_438 = 0xffffffff;
        *(uint64_u *)&local_438[16] = 0xffffffffffffffff;
        sub_14132acb0(((struct s_14077d5c0_0 *)(local_438)), ((struct s_14132acb0_1 *)(local_450)), (uint32_t)(uint64_t)v1);
        v1 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 264));
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)&local_438[16], v1, ((uint64_t)(local_3e8)), 1);
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
            v45 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v46 = (struct s_145b172d0_0 *)sub_140fbe600(v45);
            if (__builtin_expect(!!(v46 != NULL), 0)) {
                sub_145b172d0(v46, 1);
            }
            v47 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_144da28f0(v47) != 0) {
                v48 = a1->f0xe0_32;
                if (v48 != 5) {
                    a1->f0xe0_32 = v48 + 1;
                    v49 = ((char *)((void *)a1)) + (int64_t)v48 * 24;
                    v1 = ((struct s_140094bc0_1 *)(((char *)(v49)) + 104));
                    v50 = sub_144e66270(*(uint32_u *)local_438);
                    *(uint64_u *)v1 = *(uint32_u *)&local_438[8] | (v50 << 32);
                    *(uint32_u *)(((char *)(v49)) + 116) = a1->f0x114_32;
                    *(uint32_u *)(((char *)(v49)) + 120) = a1->f0x118_32;
                    if ((int32_t)a1->f0xe0_32 < 2) {
                        v51 = 0;
                    } else {
                        v51 = sub_140976140(a1->f0x110_32);
                    }
                    *(uint32_u *)(((char *)(v49)) + 112) = v51;
                }
            }
        }
        sub_144de1380(local_6e);
        v19 = (struct s_1451dc190_0 *)a1->f0xf8_64;
    }
    a1->f0x11c_32 = 0;
    if (sub_1451dc190(v19) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264))) == 0) {
            return 0;
        }
    }
    v52 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v53 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    sub_144123c90(v52, 1);
    v54 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v55 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
    sub_1452cda60(v54, v55, 0, 0);
    v56 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e238f0(v56) == 0) {
        return v53;
    }
    ((struct class_14629eae0 *)((struct class_14629eae0 *)local_3e8))->ctor_2(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_420)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_3e8)), ((struct s_140057960_0 *)(local_420)));
    *(ptr_u *)local_3e8 = (void *)&g_1467149b0;
    v57 = (struct s_1450cb0e0_0 *)local_2e8;
    if (v57 != NULL) {
        sub_1450cb0e0(v57, &local_2e8);
    }
    local_2e8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_3e8))->dtor();
    return v53;
}

int8_t sub_144123c30(struct s_144123c30_0 *a1)
{
    struct s_144123c30_32 *v1;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264))) == 0) {
        if (sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xf8_64))) == 0) {
            if (sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xe8_64))) == 0) {
                v1 = (struct s_144123c30_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                return (v1->f0xe8_8 & 1) == 0;
            }
        }
    }
    return 0;
}

uint64_t sub_144123c90(uint64_t a1, uint8_t a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144123ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_144123ce0(struct s_144123ce0_0 *a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (a1->f0x8_8 != 1) {
            return sub_1402191e0(v2, 0x890b6b57);
        }
        local_9 = 1;
        v1 = sub_140264ac0(v2, 0x890b6b57, &local_9, 0x8000);
    }
    return v1;
}

uint64_t sub_144123d40(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x31ffe8bb)));
}

void sub_144123d70(struct s_144123d70_0 *a1, struct s_144123d70_1 *a2)
{
    uint128_t xmm0;
    float v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4, v6;
    uint128_t v7;

    v1 = (float)(int32_t)a1->f0x14c_32;
    v2 = a2->f0x44_32;
    v3 = ((char *)((void *)a2)) + 72;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = v3;
        v6 = v4;
        do {
            if (*(uint32_u *)v5 == 0x99789761) {
                *(float_u *)(((char *)(v5)) + 4) = v1;
                v7 = insert128(xmm0, as_u32((float)(int32_t)a1->f0x150_32), 0, 32);
                goto L_b7;
            }
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    sub_14544b920(a2, 0x99789761, v1, 1);
    v7 = insert128(xmm0, as_u32((float)(int32_t)a1->f0x150_32), 0, 32);
    v8 = a2->f0x44_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        sub_14544b920(a2, 0xdf33d3de, v7, 1); return;
    }
    v4 = (uint64_t)v8 << 3;
L_b7:
    while (*(uint32_u *)v3 != 0xdf33d3de) {
        if (v4 == 8) {
            sub_14544b920(a2, 0xdf33d3de, v7, 1); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    *(uint32_u *)(((char *)(v3)) + 4) = v7;
    return;
}

uint64_t sub_144123e20(struct s_144123e20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_144123e20_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x86618e11)));
    } else {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0x86618e11)));
    }
    if (v8 != 0) {
        *(uint8_t *)(v8 + 104) = *(uint8_t *)(v8 + 104) | 1;
    }
    return v8;
}

void sub_144123ef0(struct s_1404a7310_0 *a1, void *a2, struct s_144123ef0_2 *a3, uint128_t a4, uint32_t a5)
{
    float v1, v17;
    v256_t v2;
    uint64_t v3, v5, v8, v9, v11, v13, v15;
    void *v4, *v7, *v10, *v14;
    uint32_t v6;
    int32_t v12;
    uint128_t v16;
    uint8_t local_698[48];
    uint8_t local_668[340];
    uint8_t local_508[256];
    uint8_t local_408[228];
    uint8_t local_324[54];
    uint8_t local_2ee[31];
    uint8_t local_2c8[360];
    uint8_t local_160[280];

    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        return;
    }
    v1 = as_f32(a5);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_668)));
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)local_668 = *(v256_u *)a3;
    *(v256_u *)&local_668[32] = v2;
    if ((void *)local_668 == a3) {
        *(uint64_u *)&local_668[328] = a3->f0x148_64;
        *(uint32_u *)&local_668[336] = a3->f0x150_32;
        memcpy(local_508, ((char *)((void *)a3)) + 352, 256);
        v3 = (uint64_t)local_408;
        v4 = ((char *)((void *)a3)) + 608;
        v5 = 228;
        memcpy(((void *)(v3)), v4, v5);
    } else {
        *(uint32_u *)&local_668[68] = 0;
        v6 = a3->f0x44_32;
        if (v6 != 0) {
            if (*(uint32_u *)&local_668[64] < v6) {
                *(uint32_u *)&local_668[64] = v6;
            }
            v7 = ((char *)((void *)a3)) + 72;
            v8 = (uint64_t)a3 + ((uint64_t)v6 << 3) + 72;
            v9 = 0;
            do {
                v10 = ((char *)(v7)) + v9;
                v11 = (uint64_t)local_698 + v9;
                *(uint32_u *)(v11 + 120) = *(uint32_u *)v10;
                *(uint32_u *)(v11 + 124) = *(uint32_u *)(((char *)(v10)) + 4);
                v9 = v9 + 8;
            } while ((uint64_t)v10 + 8 != v8);
            *(uint32_u *)&local_668[68] = v6;
        }
        *(uint32_u *)&local_668[336] = a3->f0x150_32;
        *(uint64_u *)&local_668[328] = a3->f0x148_64;
        memcpy(local_508, ((char *)((void *)a3)) + 352, 256);
        memcpy(local_408, ((char *)((void *)a3)) + 608, 228);
        v12 = a3->f0x36c_32;
        *(uint32_u *)&local_324[40] = v12;
        if (v12 != 0) {
            v13 = (uint64_t)local_324;
            v14 = ((char *)((void *)a3)) + 836;
            v15 = (int64_t)v12 << 2;
            memcpy(((void *)(v13)), v14, v15);
        }
    }
    *(uint64_u *)&local_324[44] = a3->f0x370_64;
    *(uint8_t *)&local_324[52] = a3->f0x378_8;
    *(uint8_t *)&local_324[53] = a3->f0x379_8;
    sub_144fb9a80(local_2ee, a3->f0x37a_16);
    v16 = *(uint128_u *)(((char *)((void *)a3)) + 905);
    *(uint128_u *)&local_2ee[2] = *(uint128_u *)(((char *)((void *)a3)) + 892);
    *(uint128_u *)&local_2ee[15] = v16;
    v17 = v1 + *(float_u *)&local_668[332];
    *(float_u *)&local_668[332] = v17;
    memcpy(local_2c8, &g_1499fabc8, 640);
    *(float_u *)&local_668[332] = f32_max_x86(v17 + as_f32((uint32_t)sub_144f1a900(((struct s_140004c80_0 *)(local_160)), -15.0f, 0.0, 0.0, 0x3f800000, (uint32_t)a4)), -100.0f);
    sub_1404a7310(a1, *(uint64_u *)a2, 0, ((uint64_t)(local_668)), 1);
    sub_144de1380(local_2ee);
    return;
}

void *sub_144124180(struct s_144124180_0 *a1)
{
    return a1->f0x30_8 == 2 ? (void *)a1 : NULL;
}

struct class_1465a95e0 *class_1465a95e0::deleting_dtor(uint32_t a2)
{
    sub_140d5cd90(((struct class_1461d2350 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1465a95e0::vf9(uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43;
    uint64_t v4, v5, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33, v36, v37, v40,
        v41, v44, v45;
    bool v46;

    v1 = this->f0x110_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_1499f9ab4;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1499f9ab8;
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                if (*(uint32_u *)(((char *)(v3)) + v5) == a2) {
                    return 1;
                }
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        v6 = *(uint32_u *)&g_1499f9ad4;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1499f9ad8;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v9) == a2) {
                    return 1;
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        v10 = *(uint32_u *)&g_1499f9af4;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1499f9af8;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)(v11)) + v13) == a2) {
                    return 1;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if (((uint8_t)v1 & 8) != 0) {
        v14 = *(uint32_u *)&g_1499f9b14;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1499f9b18;
            v16 = (uint64_t)v14 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)(v15)) + v17) == a2) {
                    return 1;
                }
                v17 = v17 + 4;
            } while (v16 != v17);
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        v18 = *(uint32_u *)&g_1499f9b34;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1499f9b38;
            v20 = (uint64_t)v18 << 2;
            v21 = 0;
            do {
                if (*(uint32_u *)(((char *)(v19)) + v21) == a2) {
                    return 1;
                }
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        v22 = *(uint32_u *)&g_1499f9b54;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1499f9b58;
            v24 = (uint64_t)v22 << 2;
            v25 = 0;
            do {
                if (*(uint32_u *)(((char *)(v23)) + v25) == a2) {
                    return 1;
                }
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        v26 = *(uint32_u *)&g_1499f9b74;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1499f9b78;
            v28 = (uint64_t)v26 << 2;
            v29 = 0;
            do {
                if (*(uint32_u *)(((char *)(v27)) + v29) == a2) {
                    return 1;
                }
                v29 = v29 + 4;
            } while (v28 != v29);
        }
    }
    if ((int8_t)v1 <= -1) {
        v30 = *(uint32_u *)&g_1499f9b94;
        if (v30 != 0) {
            v31 = *(ptr_u *)&g_1499f9b98;
            v32 = (uint64_t)v30 << 2;
            v33 = 0;
            do {
                if (*(uint32_u *)(((char *)(v31)) + v33) == a2) {
                    return 1;
                }
                v33 = v33 + 4;
            } while (v32 != v33);
        }
    }
    if ((v1 >> 8) & 1) {
        v34 = *(uint32_u *)&g_1499f9bb4;
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_1499f9bb8;
            v36 = (uint64_t)v34 << 2;
            v37 = 0;
            do {
                if (*(uint32_u *)(((char *)(v35)) + v37) == a2) {
                    return 1;
                }
                v37 = v37 + 4;
            } while (v36 != v37);
        }
    }
    if ((v1 >> 9) & 1) {
        v38 = *(uint32_u *)&g_1499f9bd4;
        if (v38 != 0) {
            v39 = *(ptr_u *)&g_1499f9bd8;
            v40 = (uint64_t)v38 << 2;
            v41 = 0;
            do {
                if (*(uint32_u *)(((char *)(v39)) + v41) == a2) {
                    return 1;
                }
                v41 = v41 + 4;
            } while (v40 != v41);
        }
    }
    if (!((v1 >> 10) & 1)) {
        return 0;
    }
    v42 = *(uint32_u *)&g_1499f9bf4;
    if (v42 == 0) {
        return 0;
    }
    v44 = ((uint64_t)v42 << 2) - 4;
    v43 = *(ptr_u *)&g_1499f9bf8;
    v45 = 0;
    for (;;) {
        v46 = *(uint32_u *)(((char *)(v43)) + v45) == a2;
        if (v46) break;
        if (v44 != v45) {
            v45 = v45 + 4;
        } else {
            break;
        }
    }
    return v46;
}

void sub_1441243f0(struct s_144dd9c90_0 *a1)
{
    struct s_1452cda60_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1452cda60_0 *)sub_144dd9c90(a1, 0x86618e11);
        if (v1 != NULL) {
            sub_1452cda60(v1, a1, 1, 0); return;
        }
    }
    return;
}

void sub_144124430(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1465ab620 + ((uint64_t)a2 << 2));
    return;
}

uint64_t sub_144124440(struct class_1465a9450 *a1)
{
    struct s_144124440_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144124440_32 *)sub_144dd9c90(((struct class_146629d10 *)(a1->vt->vf44__purecall(a1))), 0xcadd9676);
        if (v1 != NULL) {
            return v1->f0x10_64;
        }
    }
    return 0;
}

int8_t sub_144124480(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 < 1644443377), 0)) {
        if (__builtin_expect(!!(a1 < 269981481), 0)) {
            if (__builtin_expect(!!(a1 > -533894484), 0)) {
                if (a1 == 258692382 || a1 == -520243174) {
                    return v1;
                }
                if (__builtin_expect(!!(a1 == -533894483), 0)) {
                    return v1;
                }
            } else {
                if (a1 == -1309608157 || a1 == -812666729) {
                    return v1;
                }
                if (a1 == -697592605) {
                    return v1;
                }
            }
        } else {
            if (a1 == 774609496 || a1 == 333978114) {
                return v1;
            }
            if (a1 == 269981481) {
                return v1;
            }
        }
    } else if (a1 == 1855674356 || a1 == 1945843883 || a1 == 1644443377) {
        return v1;
    }
    return 0;
}

void *sub_144124510(struct s_144124510_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            if (*(uint32_u *)v2 == 0x5e97386) {
                return v2;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    return NULL;
}

int32_t sub_144124540(struct s_144124540_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v6;
    struct s_144124540_32 *v2;
    uint64_t v5;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x8_32;
    if (((v1 == (uint32_t)a2) & (v1 != 0)) == 1) {
        v2 = (struct s_144124540_32 *)sub_144ddb100(1);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v2->f0xac_32 << 2)) == a1->f0x10_32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
    }
    a1->f0x8_32 = a2;
    sub_1425abec0(((struct s_140b8d9f0_32 *)(sub_144ddb100(1))), ((struct s_140001550_33 *)(local_28)), a2);
    v3 = *(uint32_u *)local_28;
    a1->f0xc_32 = v3;
    *(uint64_u *)local_28 = (uint64_t)v3 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_28)), ((struct s_140196350_32 *)(&local_20)));
    a1->f0xc_32 = local_20;
    v4 = local_20;
    v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v4, 49)));
    a1->f0x0_64 = 0;
    v6 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 == 0) {
        return v6;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
    return v6;
}

void sub_144124640(struct s_144124640_0 *a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint32_t local_34;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499f78f8));
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < 0x95a6f147) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x95a6f147) {
                    sub_1451e3fc0(&local_34, v1, v6);
                    v3 = local_34;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 0xffffffff;
    return;
}

void sub_1441246e0(void)
{
    v256_t v1;

    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1499f9ee0)), 0xfe46a87b);
    *(uint64_u *)&g_1499f9ef8 = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1499f9f00)), 0x5ad3b960);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1499f9f18)), 0x24f2c9e0);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1499f9f30)), 0xfd77f59f);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1499f9f48)), 0x130edf4c);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa138)), 0xb478300e, 5000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa148)), 0xd6fe93c3, 2500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa158)), 0x84a7c853, 2000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa168)), 0x1c255ddd, 250.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa178)), 0x4a8b29b1, 750.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa188)), 0x701ebbbd, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa198)), 0xf83be5fb, 2000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1a8)), 0x56055c65, 0.1f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1b8)), 0x183e55b9, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1c8)), 0xb6866a40, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1d8)), 0x760e7bcc, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa208)), 0x62535be9, 3000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1e8)), 0xb8435f61, 750.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa1f8)), 0x94728c56, 300.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa218)), 0x26ffb0d5, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa228)), 0x1066550d, 3000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa238)), 0xd3ee052, 3000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa258)), 0x9a4b326a, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa248)), 0x3b8ae3de, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa268)), 0x39f6893a, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa278)), 0xe3cd0cc0, 2500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa288)), 0x2c385fda, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa298)), 0x290c4239, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2a8)), 0xe96dcce, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2b8)), 0xdb745aef, 2.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2c8)), 0x40920ce4, 2.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2d8)), 0x189a51f9, 2.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2e8)), 0xa53b56c, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa2f8)), 0xff209f06, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa308)), 0xadde3aee, 0.35f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa318)), 0x40f3879c, 0.4f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa328)), 0x50f53bf6, 4500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa338)), 0x24068986, 6.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa348)), 0xbf98d2c2, 0.55f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa358)), 0x1c1ab3f7, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa368)), 0xe3c252c2, -1.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa378)), 0x16dfb28b, 4000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa388)), 0x981a0862, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa398)), 0x66096d20, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3a8)), 0x13d7dc71, 5000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3b8)), 0xbdd6454, 5000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3c8)), 0x758842ee, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3d8)), 0x3260cb5c, 25.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3e8)), 0x28c2b20b, 1.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1499fa3f8)), 0x31143ae6, 0.0);
    sub_141c9f780(((struct s_141c9f780_0 *)(&g_1499f9f98)), 0x35df0a63);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499f9f60)), 0xfb06b2b);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499fa020)), 0x2ebba629);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499fa058)), 0xaf05b5cd);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499fa090)), 0x8cec3054);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499fa0c8)), 0x63f4a0e2);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1499fa100)), 0x956b8de);
    *(v256_t *)&g_1499fa420 = *(v256_t *)&g_14617aa40;
    v1 = *(v256_t *)&g_14617aa80;
    *(uint64_u *)&g_1499fa440 = 0xaf6f89c0b35aba83;
    *(uint64_u *)(((char *)((void *)&g_1499fa440)) + 8) = 0x3ec3bb37d1bd2d01;
    *(v256_t *)&g_1499fa460 = v1;
    *(uint64_u *)&g_1499fa480 = 0xc08e283baa18e8e5;
    *(uint64_u *)(((char *)((void *)&g_1499fa480)) + 8) = 0x90dc20a9c08e283b;
    *(uint32_u *)&g_1499fa450 = 0xafce3373;
    *(uint32_u *)&g_1499fa490 = 0x90dc20a9;
    return;
}

struct class_1465abc90 *class_1465abc90::deleting_dtor(uint64_t a2)
{
    struct s_14591efb0_0 *v1;

    this->vt = ((struct class_1465abc90_vtbl *)((void *)&g_1465abc90));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc598));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)&g_1499fc598 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t sub_144124d20(void)
{
    return 0x35369828;
}

void *class_1465abc90__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fc5c0)), a2);
    return a2;
}

void *class_1465ab140__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6d6fce5c;
    return a2;
}

uint64_t class_1465ab140__vf8(void)
{
    return 0x5f367f00;
}

struct class_1465abc60 *class_1465abc60::deleting_dtor(uint64_t a2)
{
    struct s_14591efb0_0 *v1;

    this->vt = ((struct class_1465abc60_vtbl *)((void *)&g_1465abc60));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc520));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)&g_1499fc520 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t class_1465abc60__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144124de0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fc528)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc520));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465ab020 *)((struct class_1465ab020 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc528)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc528)));
    return (uint64_t)v10;
}

uint64_t sub_144124ea0(void)
{
    return 0xe7f7816e;
}

void *class_1465abc60__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fc550)), a2);
    return a2;
}

uint64_t class_1465abc60__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc528)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_1499fc528)))));
}

struct class_1465ab020 *class_1465ab020::ctor(uint64_t a2)
{
    float v1, v2;
    uint64_t v3, v4;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465ab020_vtbl *)((void *)&g_1465ab020));
    this->f0xe0_32 = 0;
    sub_140438820(((char *)((void *)this)) + 232);
    sub_140438820(((char *)((void *)this)) + 248);
    this->f0x108_32 = 0;
    this->f0x10c_16 = this->f0x10c_16 | 0x7ff;
    this->f0x10e_8 = (this->f0x10e_8 & 0xe0) | 0xf;
    this->f0x110_64 = 0;
    this->f0x11c_32 = 0;
    this->f0x120_16 = 0;
    this->f0x12d_32 = 0;
    v1 = *(float_u *)(g_1499fc574 + ((uint64_t)*(uint8_t *)&g_1499fc580 << 2));
    v2 = *(float_u *)(g_1499fc564 + ((uint64_t)*(uint8_t *)&g_1499fc570 << 2));
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    this->f0x118_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), (v1 - v2) * 1.1920929e-7f, v2));
    return this;
}

struct class_1465ab020 *class_1465ab020::deleting_dtor(uint32_t a2)
{
    struct s_144124fe0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_1465ab020_vtbl *)((void *)&g_1465ab020));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 248)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 232)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc520));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465ab020::vf1()
{
    this->f0x110_64 = 0;
    this->f0x130_8 = 0;
    this->f0x11c_32 = 0;
    this->f0x12d_8 = 0;
    return sub_144125830(this);
}

void class_1465ab020::vf2()
{
    this->f0x12e_8 = 0;
    if (this->f0x12d_8 != 1) {
        sub_144125560(this); return;
    }
    sub_144125250(this); return;
}

void *class_1465ab020__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x485ff95f;
    return a2;
}

uint64_t class_1465ab020__vf8(void)
{
    return 0x47dd8cd;
}

void class_1465ab020::vf29()
{
    uint32_t v1, v2;
    float v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 612);
    if ((uint8_t)sub_144ead9e0(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return;
    }
    if ((*(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 180) & 0x3e) == 20) {
        v3 = *(float_u *)(g_1499fc584 + ((uint64_t)*(uint8_t *)&g_1499fc590 << 2));
        if (!(v3 >= 1.0f)) {
            v4 = *(uint64_u *)&g_14ab7ef38;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v5;
            if (!(v3 > (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f)) {
                return;
            }
        }
        sub_144125210(this, 1); return;
    }
    return;
}

void sub_144125210(struct class_1465ab020 *a1, uint8_t a2)
{
    struct s_144125210_32 *v1;

    if (a1->f0x120_8 != a2) {
        a1->f0x120_8 = a2;
        if (a2 != 0) {
            v1 = (struct s_144125210_32 *)a1->f0x48_64;
            if ((v1->f0x1e_8 & 8) != 0) {
                sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_140835bc0(v1); return;
            }
        }
    }
    return;
}

int32_t sub_144125250(struct class_1465ab020 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v12, v13, v14, v15, v17, v19, v22, v24, v30, v31;
    int16_t v3, v16;
    struct s_144125250_32 *v5;
    uint64_t v9, v11, v18, v25, v26, v27, v28;
    uint8_t v10;
    uint128_t v20, v29;
    void *v21;
    float v23;
    struct s_145b172d0_0 *v32;
    uint8_t local_40c[28];
    uint8_t local_3e8[72];
    uint8_t local_3a0[818];
    uint8_t local_6e[29];

    v1 = a1->f0x124_32;
    *(uint64_u *)&local_40c[12] = 0;
    *(uint64_u *)&local_40c[4] = 0xffffffffffffffff;
    *(uint64_u *)&local_40c[20] = 0xffffffffffffffff;
    v2 = a1->f0xe0_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a1->f0x7c_16;
        v4 = a1->f0x70_32;
        v5 = ((struct s_144125250_32 *)(((char *)((void *)a1)) + 104));
        v6 = v3 + v4;
        if (((v1 < v6) | (v3 == -1)) != 0) {
            v7 = v1;
            v8 = v4;
            v9 = 0;
            v10 = 1;
        } else {
            v11 = (uint64_t)v2 - 1;
            v9 = 0;
            v12 = v1;
            v13 = v6;
            for (;;) {
                if (v11 == v9) goto L_b12;
                v14 = v12 - v13;
                v15 = v5->f0x20_32;
                v16 = v5->f0x2c_16;
                v5 = ((struct s_144125250_32 *)(((char *)((void *)v5)) + 24));
                v9 = v9 + 1;
                if (v16 != -1) goto continue_1441252e8;
            L_b6:
                v7 = v14;
                v8 = v15;
                v10 = v9 < v2;
                break;
            continue_1441252e8:
                v17 = v16 + v15;
                if (v14 < v17) goto L_b6;
                v12 = v14;
                v13 = v17;
            }
        }
        if (v7 >= v8) {
            v18 = v5->f0x0_64;
            *(uint64_u *)&local_3e8[16] = 0xffffffffffffffff;
            v19 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
            sub_1453cee00(local_40c, (uint32_t)(v18 >> 32), v19);
            *(uint64_u *)local_3e8 = (uint64_t)*(uint32_u *)local_40c | 0xffffffff00000000;
            *(uint32_u *)&local_3e8[8] = v18;
            *(uint32_u *)&local_3e8[12] = 0xffffffff;
            sub_1413280b0(((struct s_14077d5c0_0 *)(local_3e8)));
            v20 = *(uint128_u *)local_3e8;
            *(uint64_u *)&local_40c[20] = *(uint64_u *)&local_3e8[16];
            *(uint128_t *)&local_40c[4] = v20;
        }
        if (a1->f0x128_32 != (uint32_t)v9) {
            sub_144125830(a1);
            a1->f0x12c_8 = 0;
        }
        a1->f0x128_32 = v9;
        goto L_b13;
    }
L_b12:
    v10 = 0;
L_b13:
    sub_145213ee0(((struct s_140196350_32 *)(&local_40c[20])), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        sub_144125830(a1);
        if (v10 == 0) {
            a1->f0x12d_8 = 0;
        }
    } else {
        v21 = ((char *)((void *)a1)) + 264;
        if (sub_144da31b0(((struct s_140837590_37 *)(v21))) != 0) {
            v22 = *(uint32_u *)&g_14abbef50;
            a1->f0x124_32 = a1->f0x124_32 + v22;
            return v22;
        }
        if (a1->f0x12c_8 != 0) {
            v22 = *(uint32_u *)&g_14abbef50;
            a1->f0x124_32 = a1->f0x124_32 + v22;
            return v22;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        *(uint8_t *)&local_6e[22] = 0;
        *(uint8_t *)&local_6e[28] = (*(uint8_t *)&local_6e[28] & 0x77) | 0x80;
        v23 = (float)(int64_t)(uint64_t)a1->f0x114_32;
        v24 = *(uint32_u *)&local_3e8[68];
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 3;
            v26 = (uint64_t)local_3a0;
            v27 = v25;
            do {
                if (*(uint32_u *)v26 == 0xf1a45a71) {
                    *(float_u *)(v26 + 4) = v23;
                    v28 = (uint64_t)local_3a0;
                    v29 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a1->f0x118_32), 0, 32);
                    goto L_b25;
                }
                v26 = v26 + 8;
                v27 = v27 - 8;
            } while (v27 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xf1a45a71, v23, 1);
        v30 = *(uint32_u *)&local_3e8[68];
        v29 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a1->f0x118_32), 0, 32);
        if (v30 != 0) {
            v28 = (uint64_t)local_3a0;
            v25 = (uint64_t)v30 << 3;
            do {
            L_b25:
                if (*(uint32_u *)v28 == 0xc64ec7b3) {
                    *(uint32_u *)(v28 + 4) = v29;
                    goto L_1441254b8;
                }
                v28 = v28 + 8;
                v25 = v25 - 8;
            } while (v25 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc64ec7b3, v29, 1);
    L_1441254b8:
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)&local_40c[20], ((struct s_140094bc0_1 *)(v21)), ((uint64_t)(local_3e8)), 1);
        a1->f0x12c_8 = 1;
        a1->f0x12e_8 = 1;
        if (sub_144da31b0(((struct s_140837590_37 *)(v21))) != 0) {
            sub_144123c90(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))), 1);
            v31 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v32 = (struct s_145b172d0_0 *)sub_140fbe600(v31);
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                sub_145b172d0(v32, 1);
            }
        }
        sub_144de1380(local_6e);
    }
    v22 = *(uint32_u *)&g_14abbef50;
    a1->f0x124_32 = a1->f0x124_32 + v22;
    return v22;
}

void sub_144125560(struct class_1465ab020 *a1)
{
    uint32_t v1, v5, v8, v11, v13, v16, v18, v20;
    void *v2;
    int32_t v3;
    uint64_t v4, v6, v14, v15, v17;
    struct s_140835bc0_0 *v7;
    struct s_144125560_34 *v9;
    struct s_144125560_36 *v10;
    struct s_144125560_38 *v12;
    struct s_144125560_40 *v19;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = ((char *)((void *)a1)) + 264;
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            if (sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xf8_64))) == 0) goto L_1441255be;
        }
        if (*(uint8_t *)&g_1499fc560 == 1) {
            sub_144125830(a1);
        }
    L_1441255be:
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            if (sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xf8_64))) == 0) {
                if (*(uint8_t *)&g_1499fc560 == 1) {
                    v3 = a1->f0xe0_32;
                    if (v3 >= 1) {
                        *(uint16_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)(v3 - 1) * 24 + 124) = a1->f0x11c_16;
                    }
                    *(uint8_t *)&g_1499fc560 = 0;
                }
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264))) == 0) {
        if (sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xf8_64))) == 0) {
            v4 = a1->f0x110_32;
            goto L_b14;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    a1->f0x110_32 = v5;
    a1->f0x11c_32 = a1->f0x11c_32 + *(uint32_u *)&g_14abbef50;
    v4 = v5;
L_b14:
    v6 = sub_140976140(v4);
    if (__builtin_expect(!!((uint32_t)v6 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499fc8e4 * 1000.0f)), 1)) {
        a1->f0x114_32 = 0;
        a1->f0x130_8 = 0;
        if (a1->f0x120_8 == 0 && a1->f0x12d_8 == 0) {
            v7 = (struct s_140835bc0_0 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v7);
        }
    }
    if (a1->f0x120_8 != 1) {
        return;
    }
    v8 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v9 = (struct s_144125560_34 *)sub_144fa1860(v8);
    if ((*(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 180) & 0x3e) != 20) {
        sub_144125210(a1, 0);
    }
    if (v9 != NULL) {
        if ((uint8_t)sub_14150b3d0(v9->f0x8_64) != 0) {
            sub_144125210(a1, 0);
        }
    }
    v10 = (struct s_144125560_36 *)sub_144edcc30(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
    if (v10 != NULL) {
        if (*(int8_t *)(v10->f0x10_64 + 849) >= 0) {
            sub_144125210(a1, 0);
        }
    }
    if (a1->f0x120_8 != 1) {
        return;
    }
    v11 = *(uint32_u *)&g_146cad540;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
        if ((~v13 & v12->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0) {
                return;
            }
        }
    }
    v14 = *(uint64_u *)&g_14ab7ef38;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v15;
    if (!(0.1f > (float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f)) {
        return;
    }
    v16 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144125890(v16) == 0) {
        return;
    }
    v17 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v17 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    *(uint32_u *)&g_146cad540 = v18;
    return;
}

uint64_t sub_144125830(struct s_144125830_0 *a1)
{
    struct s_140d87a10_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xf8_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    return sub_144123c90(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))), 0);
}

int32_t sub_144125890(uint32_t a1)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10;
    struct s_144125890_32 *v4;
    struct s_144125890_33 *v5;
    struct s_144e40a00_0 *v6;
    float v11, v12;
    uint128_t local_48;

    if ((uint8_t)sub_144fb28c0(a1) == 0) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(3,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(0,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(10,   &v3);
    if (f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v2)), as_f32((uint32_t)v3)) > 0.0f) {
        return 0;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 != NULL) {
        if ((uint8_t)sub_144efb370(v4->f0x9c_32) != 0) {
            return 0;
        }
    }
    v5 = ((struct s_140359f80_32 *)(*(ptr_u *)&g_14aab7e28));
    if (v5 != NULL && v5->f0xcca0_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_142440960() != 0) {
        return 0;
    }
    if (*(float_u *)&g_14ab46204 >= 0.05f) {
        return 0;
    }
    if (*(uint32_u *)&g_14ab5cdd0 - 22 <= 0xffffffee) {
        return 0;
    }
    v6 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_144e40a00(v6, &local_48);
        v8 = local_48;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    return (uint32_t)!(0.1f > as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
}
