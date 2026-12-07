#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000eda0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1402250e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/physics/physics_1402e90f0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403e14e0.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140b2e110.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/audio/audio_140d318a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/audio/audio_1413ad810.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/audio/audio_141bcdea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f30.h"
#include "americas/src/sub_story/game/audio/audio_141d2d840.h"
#include "americas/src/sub_story/game/audio/audio_141d85720.h"
#include "americas/src/sub_story/game/audio/audio_141dd8e00.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_141f8c1b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443b26c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443d0110.h"
#include "americas/src/sub_story/game/audio/audio_1443d01f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d2410.h"
#include "americas/src/sub_story/game/audio/audio_14461a500.h"
#include "americas/src/sub_story/game/audio/audio_144acf5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_144dac8b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145207c00.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/network/network_145268630.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/audio/audio_145503bf0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"
#include "americas/src/sub_story/game/audio/audio_1455aa3e0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa410.h"
#include "americas/src/sub_story/game/audio/audio_1455aa440.h"
#include "americas/src/sub_story/game/audio/audio_1455aef50.h"
#include "americas/src/sub_story/game/audio/audio_1455af040.h"
#include "americas/src/sub_story/game/audio/audio_1455af090.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145742b70.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/audio/audio_14580f960.h"
#include "americas/src/sub_story/game/audio/audio_1458219b0.h"
#include "americas/src/sub_story/game/network/network_14585f390.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/audio/audio_1458f4e60.h"
#include "americas/src/sub_story/game/audio/audio_1458fbaa0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/audio/audio_1459c2700.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c30.h"
#include "americas/src/sub_story/game/audio/audio_145a67060.h"
#include "americas/src/sub_story/game/audio/audio_145a81760.h"
#include "americas/src/sub_story/game/audio/audio_145a9fc40.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0d10.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/audio/OPTIMISED.h"
#include "americas/src/sub_story/game/audio/audio_145c38d10.h"
#include "americas/src/sub_story/game/audio/audio_145c52380.h"
#include "americas/src/sub_story/game/audio/audio_145c57f90.h"
#include "americas/src/sub_story/game/audio/audio_145cb15c0.h"
#include "americas/src/sub_story/game/audio/audio_145cb1660.h"
#include "americas/src/sub_story/game/audio/audio_145cb1710.h"
#include "americas/src/sub_story/game/audio/audio_145cb1740.h"
#include "americas/src/sub_story/game/audio/audio_145cb3110.h"
#include "americas/src/sub_story/game/audio/audio_145cb3150.h"
#include "americas/src/sub_story/game/audio/audio_145cb31a0.h"
#include "americas/src/sub_story/game/audio/audio_145cb3250.h"
#include "americas/src/sub_story/game/audio/audio_145cb32c0.h"
#include "americas/src/sub_story/game/audio/audio_145e13790.h"
#include "americas/src/sub_story/game/audio/audio_145e14f50.h"
#include "americas/src/sub_story/game/audio/audio_145eb64e0.h"
#include "americas/src/sub_story/game/audio/audio_145eb6510.h"
#include "americas/src/sub_story/game/audio/audio_145f0bf60.h"
#include "americas/src/sub_story/game/audio/audio_145f0bf80.h"
#include "americas/src/sub_story/game/audio/audio_145f0c380.h"

void sub_1425a3930(void)
{
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(8)))); return;
}

void sub_1425a3950(void)
{
    struct class_14618dfd0 *v1;
    int64_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
    if (v1 != NULL) {
        v2 = 0;
        do {
            if (v2 >= (int32_t)v1->f0x18_32 || !((*(uint32_u *)v1->f0x40_64 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b6;
            v3 = (void *)v1->f0x10_64;
            if (v3 != NULL) {
                sub_1409366b0(((struct s_1409366c0_0 *)(((char *)(v3)) + v1->f0x28_64 * v2)));
                v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
            }
        continue_b6:
            v2 = v2 + 1;
        } while (v2 != 16);
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_149c60e30 = 0;
    }
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(6))));
    v4 = *(uint64_u *)&g_14764b5a8;
    if (v4 != 0) {
        sub_144d9c130(v4);
        *(uint64_u *)&g_14764b5a8 = 0;
    }
    v5 = *(uint64_u *)&g_149e53410;
    if (v5 != 0) {
        sub_144d9c130(v5);
        *(uint64_u *)&g_149e53410 = 0;
    }
    sub_145ad0110(((void *)(*(uint64_u *)&g_14764b590)), *(uint16_u *)&g_14764b5a0);
    v6 = *(uint64_u *)&g_14764b5c0;
    *(uint64_u *)&g_14764b590 = 0;
    *(uint16_u *)&g_14764b598 = 0;
    *(uint16_u *)&g_14764b5a0 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
        *(uint64_u *)&g_14764b5c0 = 0;
    }
    *(uint32_u *)&g_14764b5b0 = 0;
    *(uint32_u *)&g_14764b5b4 = 0;
    *(uint32_u *)&g_14764b5b8 = 0;
    return;
}

void sub_1425a3a70(uint32_t a1, uint32_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v2, v3, v10, v13, v17, v19, v25, v29, v30, v32, v37;
    uint32_t v4, v6, v8, v11, v14, v16, v23, v28;
    struct s_1425a3a70_32 *v5;
    struct s_1425a3a70_36 *v7;
    int32_t v9, v27;
    uint8_t v12;
    void *v15, *v18, *v22, *v24, *v31, *v34, *v36;
    struct s_1425a3a70_33 *v20, *v21;
    struct s_1425a3a70_34 *v26;
    struct s_1425a3a70_37 *v33;
    struct s_1425a3a70_38 *v35;
    struct s_1425a3a70_35 *v38, *v39;
    uint32_t local_70;
    uint8_t local_6c[20];
    uint8_t local_58[24];

    *(float_u *)local_6c = a4;
    local_70 = a3;
    v1 = (uint64_t)a1 * 24;
    v2 = v1 + (uint64_t)g_14aa28370;
    v3 = v1 + (uint64_t)g_14aa28378;
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = ((struct s_1425a3a70_32 *)(*(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(a2 % v4) << 3))));
        for (;;) {
            if (v5 == NULL) break;
            if (v5->f0x0_32 != a2) goto continue_1425a3ac4;
            v6 = v5->f0x10_32;
            if (v6 == 0) {
                sub_1425a3d80(((struct s_1400fb5b0_0 *)(((char *)((void *)v5)) + 8)), &local_70, local_6c);
                return;
            }
            v7 = ((struct s_1425a3a70_36 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)(a3 % v6) << 3))));
            for (; v7 != NULL; v7 = ((struct s_1425a3a70_36 *)(v7->f0x8_64))) {
                if (v7->f0x0_32 == a3) {
                    return;
                }
            }
            sub_1425a3d80(((struct s_1400fb5b0_0 *)(((char *)((void *)v5)) + 8)), &local_70, local_6c);
            return;
        continue_1425a3ac4:
            v5 = (struct s_1425a3a70_32 *)v5->f0x20_64;
        }
    }
    *(uint8_t *)&local_58[23] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    sub_1425a3d80(((struct s_1400fb5b0_0 *)(local_58)), &local_70, local_6c);
    v8 = *(uint32_u *)v3;
    if (v8 == 0) {
        v9 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)v3 = v9;
        *(uint64_u *)v2 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)v2 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        *(uint8_t *)(g_14aa28387 + v1) = 1;
        v11 = v9;
        v12 = 0;
    } else {
        v11 = v8;
        v12 = *(uint8_t *)(g_14aa28387 + v1) == 0;
    }
    v13 = v1 + (uint64_t)g_14aa28380;
    v14 = *(uint32_u *)v13 + 1;
    *(uint32_u *)v13 = v14;
    if (v14 != v11 || v12 != 0) {
        v15 = *(ptr_u *)v2;
    } else {
        v16 = (uint32_t)sub_1400f6200(v11);
        v17 = (uint64_t)v16 << 3;
        v15 = (void *)sub_144f97130((int32_t)v16 > -1 ? v17 : 0xffffffffffffffff);
        memset(v15, 0, v17);
        v18 = *(ptr_u *)v2;
        if (v11 != 0) {
            v19 = 0;
            do {
                v20 = ((struct s_1425a3a70_33 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
                while (v20 != NULL) {
                    v21 = (struct s_1425a3a70_33 *)v20->f0x20_64;
                    v22 = ((char *)(v15)) + ((uint64_t)(v20->f0x0_32 % v16) << 3);
                    v20->f0x20_64 = *(uint64_u *)v22;
                    *(ptr_u *)v22 = v20;
                    v20 = v21;
                }
                v19 = v19 + 1;
            } while (v19 != v11);
        }
        *(uint32_u *)v3 = v16;
        if (v18 == NULL) {
            v23 = v16;
        } else {
            sub_144d9c130(((uint64_t)(v18)));
            v23 = *(uint32_u *)v3;
        }
        *(ptr_u *)v2 = v15;
        v11 = v23;
    }
    v24 = ((char *)(v15)) + ((uint64_t)(a2 % v11) << 3);
    v25 = *(uint64_u *)v24;
    v26 = (struct s_1425a3a70_34 *)sub_144f97130(40);
    v27 = *(uint32_u *)&local_58[8];
    if (v26 != NULL) {
        v28 = *(uint32_u *)&local_58[16];
        v26->f0x0_32 = a2;
        v26->f0x10_32 = v27;
        v26->f0x18_32 = v28;
        v26->f0x14_32 = 0;
        v29 = sub_144f97130(v27 > -1 ? (int64_t)v27 << 3 : -1);
        v26->f0x8_64 = v29;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            *(uint64_u *)&local_6c[12] = *(uint64_u *)local_58;
            v30 = 0;
            for (;;) {
                v31 = *(ptr_u *)&local_6c[12];
                *(uint64_u *)&local_6c[4] = v29;
                v32 = v30 << 3;
                v33 = ((struct s_1425a3a70_37 *)(*(ptr_u *)(((char *)(v31)) + v32)));
                *(uint64_u *)(v29 + v32) = 0;
                v34 = (void *)(*(uint64_u *)&local_6c[4] + v32);
                while (v33 != NULL) {
                    v35 = (struct s_1425a3a70_38 *)sub_144f97130(16);
                    if (v35 != NULL) {
                        v35->f0x0_32 = v33->f0x0_32;
                        v35->f0x4_32 = v33->f0x4_32;
                        v35->f0x8_64 = 0;
                    }
                    *(ptr_u *)v34 = v35;
                    v33 = (struct s_1425a3a70_37 *)v33->f0x8_64;
                    v34 = ((char *)((void *)v35)) + 8;
                }
                v29 = *(uint64_u *)&local_6c[4];
                v30 = v30 + 1;
                if (v30 == (uint32_t)v27) break;
            }
        }
        v26->f0x1f_8 = 0;
        v26->f0x20_64 = v25;
    }
    *(ptr_u *)v24 = v26;
    v36 = *(ptr_u *)local_58;
    if (v27 != 0) {
        v37 = 0;
        do {
            v38 = ((struct s_1425a3a70_35 *)(*(ptr_u *)(((char *)(v36)) + (v37 << 3))));
            while (v38 != NULL) {
                v39 = (struct s_1425a3a70_35 *)v38->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 16);
                v38 = v39;
            }
            v37 = v37 + 1;
        } while (v37 < (uint32_t)v27);
    }
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    return;
}

void sub_1425a3d80(struct s_1425a3d80_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1425a3d80_32 *v12, *v13;
    struct s_1425a3d80_33 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1425a3d80_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1425a3d80_32 *)v12->f0x8_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x8_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = ((char *)(v7)) + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1425a3d80_33 *)sub_144f97130(16);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x4_32 = *(uint32_u *)a3;
        v19->f0x8_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void sub_1425a3ee0(uint32_t a1, struct s_1425a3f00_1 *a2, struct s_1425a4340_1 *a3)
{
    sub_1425a3f00(a1, a2);
    sub_1425a4340(a1, a3); return;
}

void sub_1425a3f00(uint32_t a1, struct s_1425a3f00_1 *a2)
{
    int32_t v1, v15, v37, v44, v45;
    void *v2, *v19, *v22, *v26, *v30, *v34, *v35, *v38, *v40, *v46, *v48, *v54;
    uint64_t v3, v5, v6, v7, v11, v16, v17, v21, v23, v29, v31, v33, v41, v42, v52, v57;
    struct s_1425a3f00_32 *v4;
    uint32_t v8, v10, v13, v18, v20, v27, v28, v43, v50, v51, v53;
    bool v9;
    struct s_1425a3f00_33 *v12;
    uint8_t v14;
    struct s_1425a3f00_34 *v24, *v25;
    struct s_1425a3f00_35 *v32;
    int64_t v36, v47;
    uint16_t v39, v49;
    struct s_1425a3f00_37 *v55, *v56;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];

    v1 = a2->f0x8_32;
    local_80 = (uint64_t)a2;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)local_80;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1425a3f00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    local_88 = 0;
    local_8c = 0;
    *(uint32_u *)local_90 = 0;
    v5 = (uint64_t)a1 * 24;
    v6 = v5 + (uint64_t)g_14aa28340;
    do {
        v7 = v5 + (uint64_t)g_14aa28348;
        v8 = *(uint32_u *)v7;
        v9 = v8 == 0;
        if (!v9) {
            v10 = v4->f0x0_32;
            v11 = v10 / v8;
            v12 = ((struct s_1425a3f00_33 *)(*(ptr_u *)(*(uint64_u *)v6 + ((uint64_t)(v10 % v8) << 3))));
            if (v12 != NULL) {
                for (;;) {
                    if (v10 == v12->f0x0_32) goto L_b32;
                    v12 = (struct s_1425a3f00_33 *)v12->f0x610_64;
                    if (v12 == NULL) {
                        if (v9) goto L_b12;
                        break;
                    }
                }
            }
            v13 = v8;
            v14 = *(uint8_t *)(g_14aa28357 + v5) == 0;
            goto L_b16;
        }
    L_b12:
        v15 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)v7 = v15;
        *(uint64_u *)v6 = sub_144f97130(v15 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v15 << 3);
        if (v15 != 0) {
            v16 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)v6 + (v16 << 3)) = 0;
                v16 = v16 + 1;
            } while ((uint32_t)v15 != v16);
        }
        *(uint8_t *)(g_14aa28357 + v5) = 1;
        v13 = v15;
        v14 = 0;
    L_b16:
        v17 = v5 + (uint64_t)g_14aa28350;
        v18 = *(uint32_u *)v17 + 1;
        *(uint32_u *)v17 = v18;
        if (v18 != v13 || v14 != 0) {
            v19 = *(ptr_u *)v6;
        } else {
            v20 = (uint32_t)sub_1400f6200(v13);
            v21 = (uint64_t)v20 << 3;
            v19 = (void *)sub_144f97130((int32_t)v20 < 0 ? 0xffffffffffffffff : v21);
            memset(v19, 0, v21);
            v22 = *(ptr_u *)v6;
            if (v13 != 0) {
                v23 = 0;
                do {
                    v24 = ((struct s_1425a3f00_34 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
                    while (v24 != NULL) {
                        v25 = (struct s_1425a3f00_34 *)v24->f0x610_64;
                        v26 = ((char *)(v19)) + ((uint64_t)(v24->f0x0_32 % v20) << 3);
                        v24->f0x610_64 = *(uint64_u *)v26;
                        *(ptr_u *)v26 = v24;
                        v24 = v25;
                    }
                    v23 = v23 + 1;
                } while (v23 != v13);
            }
            *(uint32_u *)v7 = v20;
            if (v22 == NULL) {
                v27 = v20;
            } else {
                sub_144d9c130(((uint64_t)(v22)));
                v27 = *(uint32_u *)v7;
            }
            *(ptr_u *)v6 = v19;
            v13 = v27;
        }
        v28 = v4->f0x0_32;
        v29 = (uint64_t)(v28 % v13) << 3;
        v30 = ((char *)(v19)) + v29;
        v31 = *(uint64_u *)v30;
        v32 = (struct s_1425a3f00_35 *)sub_144f97130(1560);
        if (v32 != NULL) {
            v32->f0x0_32 = v28;
            v33 = 24;
            do {
                v34 = ((char *)((void *)v32)) + v33;
                *(uint128_u *)(((char *)(v34)) - 16) = 0;
                *(uint32_u *)v34 = 0xffffffff;
                v33 = v33 + 24;
            } while (v33 != 1560);
            v32->f0x608_32 = 0;
            v32->f0x610_64 = v31;
        }
        *(ptr_u *)v30 = v32;
        v12 = ((struct s_1425a3f00_33 *)(*(ptr_u *)(*(uint64_u *)v6 + v29)));
    L_b32:
        if ((int32_t)v4->f0x208_32 >= 1) {
            v35 = ((char *)((void *)v12)) + 8;
            v36 = 0;
            do {
                if (v12->f0x608_32 == 64) goto L_b45;
                *(uint128_t *)local_78 = 0;
                *(uint32_u *)&local_78[16] = 0xffffffff;
                if ((uint8_t)sub_1425a4620(((struct s_1425a4620_0 *)(*(uint64_u *)(((char *)((void *)v4)) + (v36 << 3) + 8))), ((struct s_1425a4620_1 *)(local_78)), a1, v4->f0x0_32) != 0) {
                    v37 = v12->f0x608_32;
                    v12->f0x608_32 = v37 + 1;
                    v38 = ((char *)(v35)) + (int64_t)v37 * 24;
                    *(uint64_u *)(((char *)(v38)) + 16) = *(uint64_u *)&local_78[16];
                    *(uint128_u *)v38 = *(uint128_t *)local_78;
                }
                v36 = v36 + 1;
            } while (v36 < (int32_t)v4->f0x208_32);
        }
        if (v12->f0x608_32 == 0) {
            v39 = local_8c;
            if (v39 != *(uint16_u *)local_90) {
                v40 = (void *)local_88;
            } else {
                v41 = (uint64_t)v39 << 2;
                v40 = (void *)sub_144d9c140(4, v41 + 64);
                if (v39 != 0) {
                    memcpy(v40, ((void *)(local_88)), v41);
                }
                v42 = local_88;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)local_90 = (uint64_t)v39 + 16;
                local_88 = (uint64_t)v40;
            }
            v43 = v4->f0x0_32;
            local_8c = (uint64_t)v39 + 1;
            *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2)) = v43;
        }
    L_b45:
        v4 = (struct s_1425a3f00_32 *)v4->f0x210_64;
        if (v4 != NULL) continue;
        v44 = v3 + 1;
        v45 = *(uint32_u *)(local_80 + 8);
        if (v44 >= v45) continue;
        v46 = *(ptr_u *)local_80;
        v47 = (int64_t)v44 + 1;
        for (;;) {
            v4 = ((struct s_1425a3f00_32 *)(*(ptr_u *)(((char *)(v46)) + (v47 << 3) - 8)));
            if (v4 != NULL) break;
            if (v47 < v45) {
                v47 = v47 + 1;
            } else {
                break;
            }
        }
        v3 = v47 - 1;
    } while (v4 != NULL);
    v48 = (void *)local_88;
    v49 = local_8c;
    if (v49 == 0) {
        if (*(uint16_u *)local_90 == 0 || v48 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v48))); return;
    }
    v50 = *(uint32_u *)v7;
    if (v50 == 0) {
        if (*(uint16_u *)local_90 == 0 || v48 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v48))); return;
    }
    v51 = v50;
    v52 = 0;
    for (;;) {
        if (v51 != 0) {
            v53 = *(uint32_u *)(((char *)(v48)) + (v52 << 2));
            v54 = (void *)(*(uint64_u *)v6 + ((uint64_t)(v53 % v51) << 3));
            v55 = ((struct s_1425a3f00_37 *)(*(ptr_u *)v54));
            if (v55 != NULL) {
                if (v53 != v55->f0x0_32) {
                    for (;;) {
                        v56 = (struct s_1425a3f00_37 *)v55->f0x610_64;
                        if (v56 == NULL) goto L_b65;
                        if (v53 == v56->f0x0_32) {
                            v54 = ((char *)((void *)v55)) + 1552;
                            v55 = v56;
                            break;
                        }
                        v55 = v56;
                    }
                }
                *(uint64_u *)v54 = v55->f0x610_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 24);
                v57 = v5 + (uint64_t)g_14aa28350;
                *(uint32_u *)v57 = *(uint32_u *)v57 - 1;
            }
        }
    L_b65:
        v52 = v52 + 1;
        if (v52 == v49) break;
        v51 = *(uint32_u *)v7;
    }
    if (*(uint16_u *)local_90 != 0 && v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48))); return;
    }
    return;
}

void sub_1425a4340(uint32_t a1, struct s_1425a4340_1 *a2)
{
    int32_t v1, v15, v16, v20, v25, v31, v32;
    void *v2, *v12, *v17, *v22, *v24, *v26, *v28, *v33, *v39;
    uint64_t v3, v5, v6, v8, v21, v23, v27, v29, v37, v42;
    struct s_1425a4340_32 *v4;
    uint32_t v7, v9, v10, v11, v13, v18, v30, v35, v36, v38;
    struct s_1425a4340_33 *v14;
    int64_t v19, v34;
    struct s_1425a4340_34 *v40, *v41;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1425a4340_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = (uint64_t)a1 * 24;
    v6 = v5 + (uint64_t)g_14aa28348;
    v7 = *(uint32_u *)v6;
    if (v7 == 0) {
        return;
    }
    local_48 = 0;
    local_4c = 0;
    v8 = v5 + (uint64_t)g_14aa28340;
    local_50 = 0;
    v9 = v7;
    v10 = 0;
    v11 = 0;
    v12 = NULL;
    for (;;) {
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v13 = v4->f0x0_32;
            v14 = ((struct s_1425a4340_33 *)(*(ptr_u *)(*(uint64_u *)v8 + ((uint64_t)(v13 % v9) << 3))));
            for (; v14 != NULL; v14 = ((struct s_1425a4340_33 *)(v14->f0x610_64))) {
                if (v13 != v14->f0x0_32) continue;
                v15 = v4->f0x208_32;
                if (v15 >= 1) {
                    v16 = v14->f0x608_32;
                    if (v16 >= 1) {
                        v17 = ((char *)((void *)v14)) + 8;
                        v18 = v16;
                        v19 = 0;
                        v20 = v15;
                        for (;;) {
                            if ((int32_t)v18 >= 1) {
                                v21 = *(uint64_u *)(((char *)((void *)v4)) + (v19 << 3) + 8);
                                v22 = v17;
                                v23 = 0;
                                while (v21 != *(uint64_u *)v22) {
                                    v23 = v23 + 1;
                                    if (v18 == v23) goto L_b23;
                                    v22 = ((char *)(v22)) + 24;
                                }
                                v24 = ((char *)(v17)) + v23 * 24 + 8;
                                if (*(uint64_u *)v24 != 0) {
                                    sub_1407a8be0(v24);
                                    v18 = v14->f0x608_32;
                                }
                                v25 = v18 - 1;
                                v14->f0x608_32 = v25;
                                v26 = ((char *)(v17)) + (int64_t)v25 * 24;
                                *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
                                *(uint128_u *)v22 = *(uint128_u *)v26;
                                v20 = v4->f0x208_32;
                            }
                        L_b23:
                            v19 = v19 + 1;
                            if (v19 >= v20) break;
                            v18 = v14->f0x608_32;
                        }
                    }
                }
                if (v14->f0x608_32 != 0) break;
                v27 = (uint16_t)v11;
                if (__builtin_expect(!!((uint16_t)v11 != (uint16_t)v10), 1)) {
                    v28 = v12;
                } else {
                    v29 = v27 << 2;
                    v28 = (void *)sub_144d9c140(4, v29 + 64);
                    if ((uint16_t)v11 != 0) {
                        memcpy(v28, v12, v29);
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    v10 = v27 + 16;
                    local_50 = v10;
                    local_48 = (uint64_t)v28;
                    v12 = v28;
                }
                v30 = v4->f0x0_32;
                v11 = v27 + 1;
                local_4c = v11;
                *(uint32_u *)(((char *)(v28)) + (v27 << 2)) = v30;
                break;
            }
        }
        v4 = (struct s_1425a4340_32 *)v4->f0x210_64;
        if (v4 == NULL) {
            v31 = a2->f0x8_32;
            v32 = v3 + 1;
            if (__builtin_expect(!!(v32 < v31), 0)) {
                v33 = (void *)a2->f0x0_64;
                v34 = (int64_t)v32 + 1;
                for (;;) {
                    v4 = ((struct s_1425a4340_32 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v34 < v31) {
                        v34 = v34 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v34 - 1;
            }
        }
        if (v4 != NULL) goto continue_1425a452c;
        if ((uint16_t)v11 == 0) {
            if ((uint16_t)v10 == 0 || v12 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v12))); return;
        }
        v35 = *(uint32_u *)v6;
        if (v35 == 0) {
            if ((uint16_t)v10 == 0 || v12 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v12))); return;
        }
        v36 = v35;
        v37 = 0;
        for (;;) {
            if (v36 != 0) {
                v38 = *(uint32_u *)(((char *)(v12)) + (v37 << 2));
                v39 = (void *)(*(uint64_u *)v8 + ((uint64_t)(v38 % v36) << 3));
                v40 = ((struct s_1425a4340_34 *)(*(ptr_u *)v39));
                if (v40 != NULL) {
                    if (v38 != v40->f0x0_32) {
                        for (;;) {
                            v41 = (struct s_1425a4340_34 *)v40->f0x610_64;
                            if (v41 == NULL) goto L_b53;
                            if (v38 == v41->f0x0_32) {
                                v39 = ((char *)((void *)v40)) + 1552;
                                v40 = v41;
                                break;
                            }
                            v40 = v41;
                        }
                    }
                    *(uint64_u *)v39 = v40->f0x610_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 24);
                    v42 = v5 + (uint64_t)g_14aa28350;
                    *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                }
            }
        L_b53:
            v37 = v37 + 1;
            if (v37 == (uint16_t)v11) break;
            v36 = *(uint32_u *)v6;
        }
        if ((uint16_t)v10 == 0 || v12 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v12))); return;
    continue_1425a452c:
        v9 = *(uint32_u *)v6;
    }
}

int8_t sub_1425a4620(struct s_1425a4620_0 *a1, struct s_1425a4620_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1425a4620_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_40[20];

    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    if ((uint8_t)sub_1425a46c0(((struct s_140b4ce50_0 *)(local_40)), (uint64_t)a1->f0x25_32 | 0xffffffff00000000) == 0) {
        return 0;
    }
    v1 = ((struct s_1425a4620_32 *)(*(ptr_u *)local_40));
    if ((uint32_t)sub_1425a47b0(((struct s_1407e85d0_32 *)(v1))) == 1) {
        if (__builtin_expect(!!(a1->f0x29_32 != 0), 1)) {
            a2->f0x0_64 = (uint64_t)a1;
            v2 = a3 == 1 ? a4 : 0xffffffff;
            v3 = sub_144e66270(v1->f0xb_32);
            v4 = ((uint64_t)(sub_1407a8ed0((uint32_t)v3, v2)));
            if (v4 != 0) {
                a2->f0x8_64 = v4;
                v5 = a1->f0x29_32;
                a2->f0x10_32 = v5;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1425a46c0(struct s_1425a46c0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4;
    struct s_1425a46c0_32 *v3;
    uint64_t v5;
    uint32_t local_30;
    uint8_t local_28[8];

    v1 = (uint32_t)sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (((v2 != v1) | (v2 == 0)) == 0) {
        v3 = (struct s_1425a46c0_32 *)sub_144ddb100(1);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return rbp;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, ((struct s_140196350_32 *)(local_28)));
    sub_145213ee0(((struct s_140196350_32 *)(local_28)), ((struct s_140196350_32 *)(&local_30)));
    a1->f0xc_32 = local_30;
    v4 = local_30;
    v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v4, 56)));
    a1->f0x0_64 = 0;
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 == 0) {
        return rbp;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
    return rbp;
}

int32_t sub_1425a47b0(struct s_1425a47b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x5_16;
}

void sub_1425a47c0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v8, v11, v20;
    uint32_t v3, v7, v13, v16;
    struct s_1425a47c0_32 *v5;
    int32_t v6, v14;
    void *v9, *v10, *v12, *v15, *v17;
    struct s_1425a47c0_33 *v18, *v19;

    v1 = (uint64_t)a1 * 24;
    v2 = v1 + (uint64_t)g_14aa28348;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v1 + (uint64_t)g_14aa28340;
    v5 = ((struct s_1425a47c0_32 *)(*(ptr_u *)(*(uint64_u *)v4 + ((uint64_t)(a2 % v3) << 3))));
    for (;;) {
        if (v5 == NULL) break;
        if (v5->f0x0_32 != a2) goto continue_1425a4805;
        if (a3 == NULL) break;
        v6 = v5->f0x608_32;
        if (v6 < 1) {
            v7 = v6;
        } else {
            v8 = *(uint64_u *)a3;
            v9 = ((char *)((void *)v5)) + 8;
            v10 = v9;
            v11 = 0;
            while (v8 != *(uint64_u *)v10) {
                v11 = v11 + 1;
                if ((uint64_t)v6 == v11) {
                    return;
                }
                v10 = ((char *)(v10)) + 24;
            }
            v12 = ((char *)(v9)) + v11 * 24 + 8;
            if (*(uint64_u *)v12 == 0) {
                v13 = v6;
            } else {
                sub_1407a8be0(v12);
                v13 = v5->f0x608_32;
            }
            v14 = v13 - 1;
            v5->f0x608_32 = v14;
            v15 = ((char *)(v9)) + (int64_t)v14 * 24;
            *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
            *(uint128_u *)v10 = *(uint128_u *)v15;
            v7 = v5->f0x608_32;
        }
        if (v7 != 0) break;
        v16 = *(uint32_u *)v2;
        if (v16 == 0) break;
        v17 = (void *)(*(uint64_u *)v4 + ((uint64_t)(a2 % v16) << 3));
        v18 = ((struct s_1425a47c0_33 *)(*(ptr_u *)v17));
        if (v18 == NULL) break;
        if (v18->f0x0_32 != a2) {
            for (;;) {
                v19 = (struct s_1425a47c0_33 *)v18->f0x610_64;
                if (v19 == NULL) {
                    return;
                }
                if (v19->f0x0_32 != a2) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v17 = ((char *)((void *)v18)) + 1552;
            v18 = v19;
        }
        *(uint64_u *)v17 = v18->f0x610_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
        v20 = v1 + (uint64_t)g_14aa28350;
        *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
        break;
    continue_1425a4805:
        v5 = (struct s_1425a47c0_32 *)v5->f0x610_64;
    }
    return;
}

struct class_14618dfd0 *sub_1425a48f0(void)
{
    struct class_14618dfd0 *v1;
    int64_t v2;
    void *v3;

    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
    v2 = 0;
    do {
        if (v2 >= (int32_t)v1->f0x18_32 || !((*(uint32_u *)v1->f0x40_64 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b3;
        v3 = (void *)v1->f0x10_64;
        if (v3 != NULL) {
            sub_1425a4950(((struct s_140494280_33 *)(((char *)(v3)) + v1->f0x28_64 * v2)));
            v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 16);
    return v1;
}

void sub_1425a4950(struct s_1425a4950_0 *a1)
{
    int16_t v1;
    uint64_t v2;
    struct s_144dd3550_0 *v3;

    v1 = a1->f0x1a_16;
    if (v1 >= 0) {
        sub_140936710((uint32_t)v1);
        a1->f0x1a_16 = 0xffff;
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x10_64 = 0;
    }
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(6);
    sub_140d30730(a1, ((struct s_1401cb630_33 *)(sub_144dd3550(v3, a1->f0x8_32, 4)))); return;
}

void sub_1425a49b0(struct s_1425a49b0_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_32 != a1->f0x8_32), 0)) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            do {
                v5 = a1->f0x4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v10 & v4) << 2)) = v5 + (uint32_t)v3;
                    break;
                }
            } while (v6 <= v7);
            if (a1->f0x4_32 == a1->f0x8_32) {
                return;
            }
            v3 = a1->f0x0_32;
        }
    }
    return;
}

void sub_1425a4a40(struct s_1425a4a40_0 *a1)
{
    uint16_t v1;
    struct s_1425a4a40_32 *v2;
    void *v3;
    struct s_1425a4a40_33 *v4;
    uint32_t v5, v6, v7, v8, v10, v11, v12, v13, v17;
    uint64_t v9, v15, v16;
    bool v14;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1425a4a40_32 *)a1->f0x20_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
    do {
        if (v2->f0x1e_8 != 1) goto continue_b15;
        if ((uint8_t)sub_145513000(((struct s_140077fc0_33 *)(v2))) != 0) goto continue_b15;
        v4 = (struct s_1425a4a40_33 *)v2->f0x0_64;
        if (v4->f0x7e0_32 != 0) goto continue_b15;
        if ((uint32_t)sub_140a32db0(((struct s_14007ba70_0 *)(v4))) != 0) goto continue_b15;
        sub_1413ad810(v2);
        v5 = v2->f0x18_32;
        v6 = a1->f0x0_32;
        if (a1->f0x8_32 - a1->f0x4_32 >= v6) goto continue_b15;
        v7 = v6;
        do {
            v8 = v7 - 1;
            v9 = a1->f0x8_32;
            for (;;) {
                v10 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = a1->f0x8_32;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v9, v12);
                    v14 = (uint32_t)v9 == v13;
                    v9 = v14 ? v9 : (uint64_t)v13;
                    if (__builtin_expect(!!(v14), 1)) {
                        v15 = (uint64_t)((uint32_t)v9 & v8) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v15) = v5;
                        v16 = a1->f0x10_64 + v15;
                        (void)(atomic_xchg32(v16, v12));
                        goto continue_b15;
                    }
                }
            }
            v17 = a1->f0x0_32;
            v7 = v17;
        } while (v11 - a1->f0x4_32 < v7);
    continue_b15:
        v2 = ((struct class_1465fb480 *)(((char *)((void *)v2)) + 40));
    } while (v2 != v3);
    return;
}

void sub_1425a4b10(struct s_1425a4b10_0 *a1, struct s_1425a4b10_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 5;
    v1 = ((char *)((void *)a1)) + 9;
    v2 = a1->f0x5_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 9) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

void sub_1425a4b40(struct s_1425a4b40_0 *a1, struct s_1425a4b40_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 37;
    v1 = ((char *)((void *)a1)) + 38;
    v2 = a1->f0x25_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 11 + 38;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint8_t *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 2) + 1) - (uint64_t)a1;
    return;
}

uint64_t sub_1425a4ba0(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_1461fe590;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_1461fe560;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_1461fe550;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_1461fe570;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_1461fe580;
        }
    }
    return 0;
}

void sub_1425a4c00(void)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_d[5];

    sub_1458b62d0(((struct s_1400554e0_0 *)(local_d)));
    v1 = *(uint32_u *)local_d;
    *(uint8_t *)&g_14aa4150d = *(uint8_t *)&local_d[4];
    *(uint32_u *)&g_14aa41509 = v1;
    *(uint16_u *)&g_14aa31c54 = 1;
    *(uint8_t *)&g_14aa31c52 = (uint8_t)v1 ^ 1;
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)&g_14aa4150c;
    }
    *(uint8_t *)&g_14aa31c53 = v2;
    return;
}

int32_t sub_1425a4c60(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_8048[32776];
    uint8_t local_40[48];

    *(uint16_u *)&g_14aa31c50 = 0;
    sub_145cb1710();
    if (__builtin_expect(!!((uint8_t)sub_1425a4e10(((struct class_146187d60 *)(*(uint64_u *)&g_14aa31ce0)), *(uint64_u *)&g_14aa31ce8) == 0), 1)) {
        __trap("bp");
    }
    sub_1425a4e90();
    if ((uint8_t)sub_145cb15c0() == 0) {
        __trap("bp");
    }
    sub_145eb64e0();
    if ((uint8_t)sub_1458f4e60() == 0) {
        __trap("bp");
    }
    sub_145cb1660();
    sub_1425a4eb0();
    if ((uint8_t)sub_1425a51b0() == 0) {
        __trap("bp");
    }
    if ((uint8_t)sub_1425a55c0() == 0) {
        __trap("bp");
    }
    *(uint64_u *)&g_14aa31c10 = 0;
    if ((uint8_t)sub_145b8f1c0() == 0) {
        __trap("bp");
    }
    if ((uint8_t)sub_145c52380(((struct class_146187d60 *)(*(uint64_u *)&g_14aa31ce0)), *(uint64_u *)&g_14aa31ce8, *(uint64_u *)&g_14aa414e8, *(uint32_u *)&g_14aa414f0) == 0 && *(uint8_t *)&g_14aa31c52 == 1) {
        __trap("bp");
    }
    *(uint32_u *)&g_14aa31c4c = *(uint32_u *)&g_149ce1118;
    sub_145a9fc40();
    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_40)), 0xf0a244ef, ((uint64_t)(local_8048)), 0x8000);
    sub_145ad0d10();
    sub_1443d0110();
    sub_145c38d10();
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c54 == 1), 0)) {
        *(uint8_t *)&g_14aa31c19 = 1;
        sub_145cb1740();
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c55 == 1), 1)) {
        if ((uint8_t)sub_1443b12d0() == 0) {
            v1 = 0;
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
            return v1;
        }
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
    return v1;
}

int8_t sub_1425a4e10(struct class_146187d60 *a1, uint64_t a2)
{
    uint8_t local_88[128];

    *(uint64_u *)&g_14aa31ce8 = a2;
    *(ptr_u *)&g_14aa31ce0 = a1;
    *(ptr_u *)&g_149ab3c80 = a1;
    *(uint64_u *)&g_149ab3c88 = a2;
    sub_145f0bf80();
    if (__builtin_expect(!!(*(uint8_t *)&g_149ab80f0 == 0), 0)) {
        sub_14550f720(local_88, ((void *)("%s%saudioconfig.dat")), &g_14aa412e8, &g_14aa413e8);
        sub_145e13790(((uint64_t)(local_88)));
        sub_1458219b0();
        sub_14580f7d0();
    }
    return sub_141e73fb0();
}

void sub_1425a4e90(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14aa41509 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14aa31c54;
    }
    *(uint8_t *)&g_14aa31c52 = v1;
    return;
}

void sub_1425a4eb0(void)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10, v11, v13, v14, v19, v22, v23, v24, v25, v26, v27;
    uint64_t v2, v4, v6, v12, v18;
    void *v15, *v16, *v20, *v21;
    uint16_t v17;
    uint8_t local_80;
    uint8_t local_7f;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[32];

    if ((uint8_t)sub_14580f960(((void *)("engineSettings_NumBuckets")), local_60) == 0) {
        v1 = 24;
    } else {
        v1 = *(uint32_u *)local_60;
    }
    local_70 = (uint32_t)sub_145c57f90();
    v2 = sub_14580f960(((void *)("engineSettings_NumSoundsPerBucket")), local_60);
    v3 = *(uint32_u *)local_60;
    local_7d = v2;
    local_7e = (uint8_t)sub_14580f960(((void *)("engineSettings_NumSoundsPerBucketReserved")), local_60);
    local_6c = *(uint32_u *)local_60;
    v4 = sub_14580f960(((void *)("engineSettings_NumRequestedSettingsPerBucket")), local_60);
    v5 = *(uint32_u *)local_60;
    local_7f = v4;
    v6 = sub_14580f960(((void *)("engineSettings_NumRequestedSettingsPerBucketReserved")), local_60);
    v7 = *(uint32_u *)local_60;
    v8 = *(uint16_u *)&g_14764e6aa;
    local_80 = v6;
    if (v1 > v8) {
        sub_145cb3250(((struct s_140145b90_0 *)(&g_14764e6a0)), v1, *(uint16_u *)&g_14764e6a8);
    }
    v9 = *(uint16_u *)&g_14764e6ba;
    local_78 = v7;
    local_74 = v5;
    local_68 = v3;
    if (v1 > v9) {
        sub_145cb3250(((struct s_140145b90_0 *)(&g_14764e6b0)), v1, *(uint16_u *)&g_14764e6b8);
    }
    v10 = *(uint32_u *)&g_1468b6cb0;
    v11 = *(uint32_u *)&g_1468b6cb4;
    local_7c = v1;
    *(uint32_u *)&g_1468b6cb0 = v10 >= v1 ? v1 : v10;
    *(uint32_u *)&g_1468b6cb4 = v11 >= v1 ? v1 : v11;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v12 = *(uint16_u *)&g_14764e6a8;
        v13 = local_7c;
        do {
            if (__builtin_expect(!!((uint16_t)v12 == *(uint16_u *)&g_14764e6aa), 0)) {
                sub_145cb3250(((struct s_140145b90_0 *)(&g_14764e6a0)), (uint64_t)(uint16_t)v12 + 16, (uint16_t)v12);
                v12 = *(uint16_u *)&g_14764e6a8;
            }
            v14 = v12 + 1;
            v15 = *(ptr_u *)&g_14764e6a0;
            *(uint16_u *)&g_14764e6a8 = v14;
            v16 = ((char *)(v15)) + (uint64_t)(uint16_t)v12 * 184;
            *(ptr_u *)v16 = (void *)sub_145268630;
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint16_u *)(((char *)(v16)) + 12) = 4099;
            *(uint8_t *)(((char *)(v16)) + 11) = 3;
            v17 = *(uint16_u *)&g_14764e6b8;
            if (__builtin_expect(!!(v17 == *(uint16_u *)&g_14764e6ba), 1)) {
                sub_145cb3250(((struct s_140145b90_0 *)(&g_14764e6b0)), (uint64_t)v17 + 16, v17);
                v19 = *(uint16_u *)&g_14764e6a8;
                v18 = *(uint16_u *)&g_14764e6b8;
            } else {
                v18 = v17;
                v19 = v14;
            }
            v20 = *(ptr_u *)&g_14764e6b0;
            *(uint16_u *)&g_14764e6b8 = v18 + 1;
            v21 = ((char *)(v20)) + (uint64_t)(uint16_t)v18 * 184;
            *(ptr_u *)v21 = (void *)sub_145207c00;
            *(uint32_u *)(((char *)(v21)) + 8) = 0;
            *(uint16_u *)(((char *)(v21)) + 12) = 4099;
            *(uint8_t *)(((char *)(v21)) + 11) = 3;
            *(ptr_u *)&g_14764e6c0 = (void *)sub_140b2e110;
            *(uint32_u *)&g_14764e6c8 = 0;
            *(uint16_u *)&g_14764e6cc = 4099;
            *(uint8_t *)&g_14764e6cb = 3;
            v12 = v19;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v22 = local_80 == 0 ? 64 : local_78;
    v23 = local_7f == 0 ? 64 : local_74;
    v24 = local_7e == 0 ? 128 : local_6c;
    v25 = local_7d == 0 ? 128 : local_68;
    sub_145eb6510();
    sub_145f0bf60();
    *(uint32_u *)local_60 = local_70;
    v26 = local_7c;
    *(uint32_u *)&local_60[4] = 1600;
    *(uint32_u *)&local_60[8] = v26;
    if (__builtin_expect(!!((uint8_t)sub_14580f960(((void *)("engineSettings_NumReservedBuckets")), &local_64) == 0), 1)) {
        v27 = 1;
    } else {
        v27 = local_64;
    }
    *(uint32_u *)&local_60[12] = v27;
    *(uint32_u *)&local_60[16] = v25;
    *(uint32_u *)&local_60[20] = v23;
    *(uint32_u *)&local_60[24] = v24;
    *(uint32_u *)&local_60[28] = v22;
    sub_145a67060(((struct s_1400f8e20_33 *)(local_60)));
    sub_145e14f50();
    sub_145f0c380();
    sub_145cb32c0(); return;
}

int32_t sub_1425a51b0(void)
{
    uint64_t v1, v33, v36, v41;
    struct s_1425a51b0_32 *v2;
    struct s_1425a51b0_33 *v3;
    bool v4, v18;
    uint32_t v5, v19, v20, v35, v37, v38, v40, v43;
    uint16_t v6, v21;
    void *v7, *v8, *v22, *v23, *v34, *v39;
    v256_t v9, v10, v11, v16, v17, v24, v25, v26, v31, v32;
    uint128_t v12, v13, v14, v15, v27, v28, v29, v30;
    struct s_1425a51b0_34 *v42;

    v1 = sub_145cb31a0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    sub_145a81760();
    sub_1459d2c30();
    *(v256_u *)&g_14aa31a48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa31a28 = v256(0, 0, 0, 0);
    v2 = (struct s_1425a51b0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), 0x68444408, 7);
    v3 = (struct s_1425a51b0_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), 0x4001f310, 7);
    v4 = v2 == NULL;
    if (!v4) {
        v5 = v2->f0x8_32;
        if (v5 > *(uint16_u *)&g_14aa31a32) {
            sub_141f8c1b0(((struct s_140123730_33 *)(&g_14aa31a28)), v5, *(uint16_u *)&g_14aa31a30);
        }
        if (v5 > *(uint16_u *)&g_14aa31a52) {
            v6 = *(uint16_u *)&g_14aa31a50;
            v7 = *(ptr_u *)&g_14aa31a48;
            v8 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v5 << 2);
            if (v6 != 0) {
                if (__builtin_expect(!!(v6 != 16), 0)) {
                    if (v6 != 32) {
                        memcpy(v8, v7, (uint32_t)v6 << 2);
                        goto L_b7;
                    }
                    v9 = *(v256_u *)(((char *)(v7)) + 64);
                    v10 = *(v256_u *)v7;
                    v11 = *(v256_u *)(((char *)(v7)) + 32);
                    *(v256_u *)(((char *)(v8)) + 96) = *(v256_u *)(((char *)(v7)) + 96);
                    *(v256_u *)(((char *)(v8)) + 64) = v9;
                    v12 = trunc128_256(v11);
                    v13 = extract128_256(v11, 128);
                    v14 = trunc128_256(v10);
                    v15 = extract128_256(v10, 128);
                } else {
                    v16 = *(v256_u *)v7;
                    v17 = *(v256_u *)(((char *)(v7)) + 32);
                    v12 = trunc128_256(v17);
                    v13 = extract128_256(v17, 128);
                    v14 = trunc128_256(v16);
                    v15 = extract128_256(v16, 128);
                }
                *(v256_u *)(((char *)(v8)) + 32) = concat256_128(v13, v12);
                *(v256_u *)v8 = concat256_128(v15, v14);
                goto L_b14;
            }
        L_b7:
            if (v7 != NULL) {
            L_b14:
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint16_u *)&g_14aa31a52 = v5;
            *(ptr_u *)&g_14aa31a48 = v8;
        }
    }
    v18 = v3 == NULL;
    if (!v18) {
        v19 = v3->f0x8_32;
        if (v19 <= *(uint16_u *)&g_14aa31a42) {
            v20 = v19;
        } else {
            sub_141f8c1b0(((struct s_140123730_33 *)(&g_14aa31a38)), v19, *(uint16_u *)&g_14aa31a40);
            v20 = v3->f0x8_32;
        }
        if (v20 > *(uint16_u *)&g_14aa31a62) {
            v21 = *(uint16_u *)&g_14aa31a60;
            v22 = *(ptr_u *)&g_14aa31a58;
            v23 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v20 << 2);
            if (__builtin_expect(!!(v21 != 0), 1)) {
                if (v21 != 16) {
                    if (v21 != 32) {
                        memcpy(v23, v22, (uint32_t)v21 << 2);
                        goto L_b21;
                    }
                    v24 = *(v256_u *)(((char *)(v22)) + 64);
                    v25 = *(v256_u *)v22;
                    v26 = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)(((char *)(v23)) + 96) = *(v256_u *)(((char *)(v22)) + 96);
                    *(v256_u *)(((char *)(v23)) + 64) = v24;
                    v27 = trunc128_256(v26);
                    v28 = extract128_256(v26, 128);
                    v29 = trunc128_256(v25);
                    v30 = extract128_256(v25, 128);
                } else {
                    v31 = *(v256_u *)v22;
                    v32 = *(v256_u *)(((char *)(v22)) + 32);
                    v27 = trunc128_256(v32);
                    v28 = extract128_256(v32, 128);
                    v29 = trunc128_256(v31);
                    v30 = extract128_256(v31, 128);
                }
                *(v256_u *)(((char *)(v23)) + 32) = concat256_128(v28, v27);
                *(v256_u *)v23 = concat256_128(v30, v29);
                goto L_b28;
            }
        L_b21:
            if (v22 != NULL) {
            L_b28:
                sub_144d9c130(((uint64_t)(v22)));
            }
            *(uint16_u *)&g_14aa31a62 = v20;
            *(ptr_u *)&g_14aa31a58 = v23;
        }
    }
    if (!v4) {
        if (v2->f0x8_32 != 0) {
            v33 = 0;
            do {
                v34 = ((char *)((void *)v2)) + (v33 << 3);
                sub_145213d30(*(uint32_u *)(((char *)(v34)) + 12), *(uint32_u *)(((char *)(v34)) + 16), 1);
                v33 = v33 + 1;
            } while (v33 < v2->f0x8_32);
        }
        if (!v18) {
            v35 = v3->f0x8_32;
            if (v35 != 0) {
                v36 = 0;
                v37 = v35;
                do {
                    v38 = v2->f0x8_32;
                    v39 = ((char *)((void *)v3)) + (v36 << 3);
                    v40 = *(uint32_u *)(((char *)(v39)) + 12);
                    if (v38 != 0) {
                        v41 = 0;
                        do {
                            if (v40 == *(uint32_u *)(((char *)((void *)v2)) + (v41 << 3) + 12)) goto continue_b42;
                            v41 = v41 + 1;
                        } while (v38 != v41);
                    }
                    sub_145213d60(v40, *(uint32_u *)(((char *)(v39)) + 16), 1, ((struct s_140123730_33 *)(&g_14aa31a38)), ((uint64_t)(&g_14aa31a58)));
                    v37 = v3->f0x8_32;
                continue_b42:
                    v36 = v36 + 1;
                } while (v36 < v37);
            }
        }
    }
    *(uint64_u *)&g_14aa31bd0 = ((uint64_u)(sub_144f22cb0(0xe122f32d)));
    *(uint64_u *)&g_14aa31bc8 = ((uint64_u)(sub_144f22cb0(0xa37bc1cc)));
    *(uint64_u *)&g_14aa31bc0 = ((uint64_u)(sub_144f22cb0(0x34596512)));
    *(uint64_u *)&g_14aa31bb8 = ((uint64_u)(sub_144f22cb0(0xeee20c63)));
    sub_145213d30(0x1d5fcdd4, 3.0065755e-21f, 0);
    *(uint64_u *)&g_14aa31bd8 = ((uint64_u)(sub_144f22cb0(0x8ff48d26)));
    *(uint64_u *)&g_14aa31be0 = ((uint64_u)(sub_144f22cb0(0x3c336ecc)));
    *(uint64_u *)&g_14aa31be8 = ((uint64_u)(sub_144f22cb0(0x78271aca)));
    sub_140891d20(((struct s_140223560_0 *)(&g_14aa31b90)), 2.5e-5f, 1.25e-5f, 1);
    sub_140891d20(((struct s_140223560_0 *)(&g_14aa31ba4)), 2.5e-5f, 1.25e-5f, 1);
    v42 = ((struct s_140034eb0_35 *)(*(ptr_u *)&g_14a924088));
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v43 = v42->f0x1548_32;
    }
    *(uint32_u *)&g_14aa31bf0 = v43;
    *(uint32_u *)&g_14aa31bf4 = v43;
    *(uint32_u *)&g_14aa31c0c = 1;
    *(uint8_t *)&g_14aa31c08 = 0;
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_1425a55c0(void)
{
    uint64_t v1;
    void *v2;
    uint8_t local_80[120];

    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint16_u *)&local_80[40] = 0;
    *(uint8_t *)&local_80[42] = 0;
    *(v256_u *)&local_80[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_80 = 0xc00000003;
    *(uint64_u *)&local_80[16] = *(uint64_u *)&g_14aa31c98;
    *(uint64_u *)&local_80[24] = 0x1200000005;
    *(uint64_u *)&local_80[32] = 0x300000005;
    *(uint8_t *)&local_80[40] = 1;
    *(uint64_u *)&local_80[48] = 0;
    *(ptr_u *)&local_80[72] = (void *)sub_145742b70;
    *(ptr_u *)&local_80[88] = (void *)sub_1425a8520;
    *(uint32_u *)&local_80[60] = 11;
    *(ptr_u *)&local_80[96] = (void *)sub_1425a8560;
    *(ptr_u *)&local_80[104] = (void *)sub_14585f390;
    *(ptr_u *)&local_80[64] = (void *)sub_1405b7a40;
    v1 = sub_1458bc380(3, ((struct s_1458bc380_1 *)(local_80)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14aa31cb0;
        *(uint32_u *)&g_14764e79c = 0;
        *(uint128_u *)&g_14764e78c = 0;
        sub_145cb3110(((void *)("SpeechAnimal")), v2);
        sub_145cb3110(((void *)("SpeechScanner")), ((void *)(*(uint64_u *)&g_14aa31ca0)));
        sub_145cb3110(((void *)("SpeechSFX")), ((void *)(*(uint64_u *)&g_14aa31ca8)));
        sub_145cb3150();
        *(v256_t *)&g_1499fc740 = *(v256_t *)&g_14615ee00;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_1425a56f0(void)
{
    struct s_1425a56f0_33 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&g_14aa31c28 = v2;
    *(uint8_t *)&g_14aa31c18 = 1;
    sub_1459c2700();
    v3 = *(uint8_t *)&g_14aa31c19;
    if ((v3 & 1) == 0) {
        v4 = v3;
        *(uint8_t *)&g_14aa31c18 = 0;
        return v4;
    }
    do {
        if ((*(uint8_t *)&g_14aa31c1a & 1) == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14764b698)));
            sub_1425a57b0();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b698)));
        } else {
            Sleep(1);
        }
        v5 = *(uint8_t *)&g_14aa31c19;
    } while ((v5 & 1) != 0);
    v4 = v5;
    *(uint8_t *)&g_14aa31c18 = 0;
    return v4;
}

void sub_1425a57b0(void)
{
    void *v1;
    struct class_1465f48b0 *v2;
    struct class_1465f48b0 *v3;
    uint32_t v4, v6, v7;
    struct class_1465f48b0 *v5;
    uint8_t v8, v10;
    uint64_t v9;
    float v11;
    uint8_t local_30[24];

    if (*(uint8_t *)&g_14aa414f4 == 1) {
        sub_1402a1be0(*(uint64_u *)&g_14aa414f8, 1);
        *(uint8_t *)&g_14aa414f5 = 1;
    }
    sub_144dac8b0(((struct s_144dac8e0_0 *)(local_30)), ((uint64_t)("audioFrameTimer")));
    sub_1455aa3e0(((struct s_144dac8e0_0 *)(local_30)));
    v1 = *(ptr_u *)&g_14a924088;
    if (*(uint8_t *)(((char *)(v1)) + 0x3cdfa) == 1 && (*(uint8_t *)(((char *)(v1)) + 0x3cdfd) & 1) != 0 && *(uint8_t *)&g_14aa414f5 == 1) {
        v2 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
        v2->vt->vf11(v2);
        v3 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
        v3->vt->vf12(v3);
    }
    sub_1402250e0();
    v4 = *(uint32_u *)&g_14aa31c34;
    v5 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    *(uint32_u *)&g_14764b6b8 = *(uint32_u *)&g_14764b6b8 + 1;
    *(uint32_u *)&g_149ab3c70 = *(uint32_u *)&g_149ab3c70 + 1;
    *(uint32_u *)&g_14aa31c30 = v4;
    v6 = v5->f0x1548_32;
    *(uint32_u *)&g_14aa31c3c = v6;
    v7 = (uint32_t)(((uint64_t)v6 * 0x55555555) >> 28);
    *(uint32_u *)&g_14aa31c34 = v7;
    *(float_u *)&g_14aa31c38 = (float)(int64_t)(uint64_t)(v7 - v4) * 0.001f;
    v8 = *(uint8_t *)&g_14aa31c51;
    if (*(uint8_t *)&g_14aa31c50 != 1) {
        if (v8 == 0) goto L_b12;
        v9 = *(uint32_u *)&g_14aa31c4c;
        v10 = 0;
    } else {
        if (v8 != 0) goto L_b12;
        *(uint32_u *)&g_14aa31c4c = *(uint32_u *)&g_149ce1118;
        v9 = 0;
        v10 = 1;
    }
    sub_1443b1170(v9);
    *(uint8_t *)&g_14aa31c51 = v10;
L_b12:
    sub_144db7a80();
    sub_14043b7d0(*(uint32_u *)&g_14aa31c34);
    sub_14000eda0();
    ((fn_t)*(uint64_u *)&g_14aa412e0)();
    sub_140536f40();
    sub_1455aef50();
    sub_1403e14e0(*(uint32_u *)&g_14aa31c3c);
    sub_1455aa410(((struct s_144dac8e0_0 *)(local_30)));
    if (*(uint8_t *)&g_14aa414f5 != 1) {
        v11 = 15.0f - as_f32((uint32_t)sub_1455aa440(*(uint64_u *)&local_30[16]));
        Sleep(f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(15.0f, v11)))));
    } else {
        if (*(uint8_t *)&g_14aa414f4 == 0) {
            *(uint8_t *)&g_14aa414f5 = 0;
        }
        sub_144daa220(((void *)(*(uint64_u *)&g_14aa41500)), 1);
    }
    *(uint32_u *)&g_14aa31c40 = *(uint32_u *)&g_14aa31c40 + 1;
    return;
}

void sub_1425a5970(void)
{
    *(uint32_u *)&g_14aa4129c = *(uint32_u *)&g_14aa4129c + 1;
    *(uint32_u *)&g_14aa412d0 = *(uint32_u *)&g_14aa412d0 + 1;
    sub_1425a6100();
    sub_1425a6370(); return;
}

void sub_1425a5990(void)
{
    uint64_t v1, v6, v8;
    uint128_t v2, v4, v5, v9, v10, v11, v31, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v71;
    uint8_t v3, v12;
    void *v7;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v70;
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[384];

    *(uint64_u *)&g_14aa41264 = 0;
    v1 = *(uint64_u *)atan2f;
    *(uint128_u *)&g_14aa41254 = 0;
    *(uint128_t *)local_288 = 0;
    v2 = 0;
    v3 = *(uint8_t *)&g_14aa412da;
    v4 = 0x3f800000;
    v5 = 0;
    v6 = 0;
    v7 = (void *)&g_14aa40818;
    for (;;) {
        memcpy(local_268, &g_14aa4067c, 400);
        if (__builtin_expect(!!((v3 & 1) == 0 || *(uint8_t *)&g_14aa412db != 1), 0)) {
            sub_141bce320(((struct s_141bce320_0 *)(&g_14aa4067c)), v4, v5);
            sub_141bce400(((struct s_141bce320_0 *)(&g_14aa4067c)));
            v3 = *(uint8_t *)&g_14aa412da;
            v8 = (uint64_t)&g_14aa4067c;
        } else {
            sub_1458b65a0(local_268, &g_14aa3fcd0);
            sub_141bce320(((struct s_141bce320_0 *)(local_268)), v4, v5);
            sub_141bce400(((struct s_141bce320_0 *)(local_268)));
            v8 = (uint64_t)local_268;
        }
        if ((v3 & 1) == 0) {
            if (*(uint8_t *)&g_14aa411f0 == 0) {
                v9 = 0;
                v10 = 0;
                v11 = 0;
                goto L_b22;
            }
        } else {
            v12 = *(uint8_t *)&g_14aa411f0;
            if ((*(uint8_t *)&g_14aa412db & 1) != 0) {
                if (v12 == 0) {
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                } else {
                    v13 = *(float_u *)&local_268[356];
                    v14 = v13 * *(float_u *)&g_14aa411e8;
                    v15 = v13 * *(float_u *)&g_14aa411ec;
                    v9 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13 * v13), 0, 4, 2, 3);
                    v10 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14 * v13), 0, 4, 2, 3);
                    v11 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15 * v13), 0, 4, 2, 3);
                }
                if (*(uint8_t *)&g_14aa41200 == 1) {
                    v16 = *(float_u *)&local_268[360];
                    v17 = v16 * *(float_u *)&g_14aa411fc;
                    v18 = v16 * *(float_u *)&g_14aa411f8;
                    v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16 * v16), 0, 4, 2, 3), v9);
                    v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18 * v16), 0, 4, 2, 3), v10);
                    v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17 * v16), 0, 4, 2, 3), v11);
                }
                if (*(uint8_t *)&g_14aa41210 == 1) {
                    v19 = *(float_u *)&local_268[364];
                    v20 = v19 * *(float_u *)&g_14aa41208;
                    v21 = v19 * *(float_u *)&g_14aa4120c;
                    v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19 * v19), 0, 4, 2, 3), v9);
                    v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20 * v19), 0, 4, 2, 3), v10);
                    v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21 * v19), 0, 4, 2, 3), v11);
                }
                if (*(uint8_t *)&g_14aa41220 == 1) {
                    v22 = *(float_u *)&local_268[368];
                    v23 = v22 * *(float_u *)&g_14aa41218;
                    v24 = v22 * *(float_u *)&g_14aa4121c;
                    v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22 * v22), 0, 4, 2, 3), v9);
                    v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23 * v22), 0, 4, 2, 3), v10);
                    v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24 * v22), 0, 4, 2, 3), v11);
                }
                if (*(uint8_t *)&g_14aa41230 == 1) {
                    v25 = *(float_u *)&local_268[372];
                    v26 = v25 * *(float_u *)&g_14aa41228;
                    v27 = v25 * *(float_u *)&g_14aa4122c;
                    v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25 * v25), 0, 4, 2, 3), v9);
                    v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26 * v25), 0, 4, 2, 3), v10);
                    v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27 * v25), 0, 4, 2, 3), v11);
                }
                if (*(uint8_t *)&g_14aa41240 == 1) {
                    v28 = *(float_u *)&local_268[376];
                    v29 = v28 * *(float_u *)&g_14aa41238;
                    v30 = v28 * *(float_u *)&g_14aa4123c;
                    v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28 * v28), 0, 4, 2, 3), v9);
                    v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29 * v28), 0, 4, 2, 3), v10);
                    v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30 * v28), 0, 4, 2, 3), v11);
                }
                if (*(uint8_t *)&g_14aa41250 != 1) goto continue_b35;
                v31 = *(uint32_u *)&local_268[380];
                goto L_b34;
            }
            if (v12 == 0) {
                v9 = 0;
                v10 = 0;
                v11 = 0;
                goto L_b22;
            }
        }
        v32 = *(float_u *)&g_14aa407e0;
        v33 = v32 * *(float_u *)&g_14aa411e8;
        v34 = v32 * *(float_u *)&g_14aa411ec;
        v9 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32 * v32), 0, 4, 2, 3);
        v10 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33 * v32), 0, 4, 2, 3);
        v11 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34 * v32), 0, 4, 2, 3);
    L_b22:
        if (*(uint8_t *)&g_14aa41200 == 1) {
            v35 = *(float_u *)&g_14aa407e4;
            v36 = v35 * *(float_u *)&g_14aa411fc;
            v37 = v35 * *(float_u *)&g_14aa411f8;
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35 * v35), 0, 4, 2, 3), v9);
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37 * v35), 0, 4, 2, 3), v10);
            v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36 * v35), 0, 4, 2, 3), v11);
        }
        if (*(uint8_t *)&g_14aa41210 == 1) {
            v38 = *(float_u *)&g_14aa407e8;
            v39 = v38 * *(float_u *)&g_14aa41208;
            v40 = v38 * *(float_u *)&g_14aa4120c;
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38 * v38), 0, 4, 2, 3), v9);
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39 * v38), 0, 4, 2, 3), v10);
            v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40 * v38), 0, 4, 2, 3), v11);
        }
        if (*(uint8_t *)&g_14aa41220 == 1) {
            v41 = *(float_u *)&g_14aa407ec;
            v42 = v41 * *(float_u *)&g_14aa41218;
            v43 = v41 * *(float_u *)&g_14aa4121c;
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41 * v41), 0, 4, 2, 3), v9);
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42 * v41), 0, 4, 2, 3), v10);
            v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43 * v41), 0, 4, 2, 3), v11);
        }
        if (*(uint8_t *)&g_14aa41230 == 1) {
            v44 = *(float_u *)&g_14aa407f0;
            v45 = v44 * *(float_u *)&g_14aa41228;
            v46 = v44 * *(float_u *)&g_14aa4122c;
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44 * v44), 0, 4, 2, 3), v9);
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45 * v44), 0, 4, 2, 3), v10);
            v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46 * v44), 0, 4, 2, 3), v11);
        }
        if (*(uint8_t *)&g_14aa41240 == 1) {
            v47 = *(float_u *)&g_14aa407f4;
            v48 = v47 * *(float_u *)&g_14aa41238;
            v49 = v47 * *(float_u *)&g_14aa4123c;
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47 * v47), 0, 4, 2, 3), v9);
            v10 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48 * v47), 0, 4, 2, 3), v10);
            v11 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49 * v47), 0, 4, 2, 3), v11);
        }
        if (*(uint8_t *)&g_14aa41250 != 1) goto continue_b35;
        v31 = *(uint32_u *)&g_14aa407f8;
    L_b34:
        v50 = as_f32((uint32_t)v31) * *(float_u *)&g_14aa41248;
        v51 = as_f32((uint32_t)v31) * *(float_u *)&g_14aa4124c;
        v9 = v_fadd32x4(v_shuffle32x4(v31, insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v31)), 0, 32), 0, 4, 2, 3), v9);
        v10 = v_fadd32x4(v_shuffle32x4(insert128(v31, as_u32(v50), 0, 32), insert128(v31, as_u32(v50 * as_f32((uint32_t)v31)), 0, 32), 0, 4, 2, 3), v10);
        v11 = v_fadd32x4(v_shuffle32x4(insert128(v31, as_u32(v51), 0, 32), insert128(v31, as_u32(v51 * as_f32((uint32_t)v31)), 0, 32), 0, 4, 2, 3), v11);
    continue_b35:
        v52 = *(uint64_u *)&g_14aa41254;
        local_278 = v9;
        v53 = v6 == 0;
        v54 = v_shl32x4(v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
        v2 = v_select32x4(v54, v9, v2);
        v55 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
        v56 = v_fmul32x4(v10, v55);
        v57 = v_fmul32x4(v11, v55);
        v58 = v_fmuladd32x4(v_fneg32x4(v2), v55, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_fmuladd32x4(v58, v58, v52);
        v60 = v_fsqrt32x4(v_fmuladd32x4(v57, v57, v_fmul32x4(v56, v56)));
        v61 = ((fn_t)v1)(v8, v_shuffle32x4(v56, v56, 1, 1, 3, 3), v58, v54);
        v62 = ((fn_t)v1)(v57, v56);
        v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
        v64 = v_fmuladd32x4(v63, v63, (uint128_t)*(uint64_u *)&g_14aa4125c);
        *(uint128_u *)&g_14aa41254 = insert128(v59, (uint64_t)v64, 64, 64);
        v65 = *(uint32_u *)local_288;
        v66 = v_fsub32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v62, v61, 0, 4, 2, 3));
        v67 = v_select32x4(v_fcmp_olt32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v66, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v66);
        v68 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v67), v_fadd32x4(v67, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v67);
        v69 = v_fmuladd32x4(v68, v68, (uint128_t)*(uint64_u *)&g_14aa41264);
        v70 = (float)(int32_t)v6 * 0.017453292f;
        *(uint64_u *)&g_14aa41264 = v69;
        v5 = sinf(v70);
        v4 = cosf(v70);
        v71 = v_shuffle32x4(v60, local_278, 1, 0, 4, 5);
        *(float_u *)(((char *)(v7)) - 12) = v70;
        *(uint32_u *)(((char *)(v7)) - 8) = v61;
        *(uint32_u *)(((char *)(v7)) - 4) = v62;
        *(uint128_t *)local_288 = (uint128_t)as_u32(v70);
        *(uint128_u *)v7 = v71;
        if (__builtin_expect(!!(v6 < 356), 0)) {
            v6 = v6 + 4;
            v7 = ((char *)(v7)) + 28;
        } else {
            break;
        }
    }
    *(uint128_u *)&g_14aa41254 = insert128(v_fsqrt32x4(v_fmul32x4(v59, u128(0x3c360b613c360b61, 0x3c360b613c360b61))), (uint64_t)v_fmul32x4(v_fsqrt32x4(v_fmul32x4(v64, u128(0x3c360b613c360b61, 0x3c360b613c360b61))), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)), 64, 64);
    *(uint64_u *)&g_14aa41264 = v_fsqrt32x4(v_fmul32x4(v69, u128(0x3c360b613c360b61, 0x3c360b613c360b61)));
    return;
}

void sub_1425a6100(void)
{
    float v1, v8;
    bool v2, v3, v4, v5, v6, v7;

    *(uint64_u *)&g_14aa412a4 = 0x551184e7;
    sub_1458b6540(&g_14aa401a0);
    sub_1425a7560(0, 0);
    sub_1425a7560(0, 1);
    sub_1425a7560(1, 0);
    sub_1425a7560(1, 1);
    sub_1425a7560(2, 0);
    sub_1425a7560(2, 1);
    sub_1425a7560(3, 0);
    sub_1425a7560(3, 1);
    sub_1425a7560(4, 0);
    sub_1425a7560(4, 1);
    sub_1425a7560(5, 0);
    sub_1425a7560(5, 1);
    sub_1425a7560(6, 0);
    sub_1425a7560(6, 1);
    v1 = *(float_u *)&g_14aa412a8;
    v2 = f32_unordered(v1, 1.0f);
    if (!f32_lessgreater(v1, 1.0f) && !v2) {
        *(uint32_u *)(g_14aa282e0 + (uint64_t)*(uint32_u *)&g_14aa41288 * 44 + ((uint64_t)*(uint32_u *)&g_14aa4128c << 2) + 0x17c58) = *(uint32_u *)&g_14aa41298;
        v1 = *(float_u *)&g_14aa412a8;
    }
    v3 = f32_unordered(v1, -1.0f);
    if (!f32_lessgreater(v1, -1.0f) && !v3) {
        *(uint32_u *)(g_14aa282e0 + (uint64_t)*(uint32_u *)&g_14aa41288 * 44 + ((uint64_t)*(uint32_u *)&g_14aa4128c << 2) + 0x17b24) = *(uint32_u *)&g_14aa41298;
        v1 = *(float_u *)&g_14aa412a8;
    }
    v4 = f32_unordered(v1, 2.0f);
    if (!f32_lessgreater(v1, 2.0f) && !v4) {
        *(uint32_u *)(g_14aa282e0 + (uint64_t)*(uint32_u *)&g_14aa41288 * 44 + ((uint64_t)*(uint32_u *)&g_14aa4128c << 2) + 0x17c6c) = *(uint32_u *)&g_14aa41298;
        v1 = *(float_u *)&g_14aa412a8;
    }
    v5 = f32_unordered(v1, -2.0f);
    if (!f32_lessgreater(v1, -2.0f) && !v5) {
        *(uint32_u *)(g_14aa282e0 + (uint64_t)*(uint32_u *)&g_14aa41288 * 44 + ((uint64_t)*(uint32_u *)&g_14aa4128c << 2) + 0x17b38) = *(uint32_u *)&g_14aa41298;
        v1 = *(float_u *)&g_14aa412a8;
    }
    v6 = f32_unordered(v1, 4.0f);
    if (!f32_lessgreater(v1, 4.0f) && !v6) {
        *(uint32_u *)(g_14aa3ff60 + (uint64_t)*(uint32_u *)&g_14aa41288 * 44) = *(uint32_u *)&g_14aa41298;
    }
    v7 = f32_unordered(v1, -4.0f);
    if (!f32_lessgreater(v1, -4.0f) && !v7) {
        *(uint32_u *)(g_14aa3fe2c + (uint64_t)*(uint32_u *)&g_14aa41288 * 44) = *(uint32_u *)&g_14aa41298;
    }
    sub_1425a64c0(&g_14aa4067c, &g_14aa401a0);
    v8 = *(float_u *)&g_14aa412a4;
    if (*(float_u *)&g_14aa412a0 > v8) {
        *(float_u *)&g_14aa412a0 = v8;
        sub_1425a64c0(&g_14aa3fcd0, &g_14aa401a0);
        *(uint32_u *)&g_14aa4129c = 0;
    }
    return;
}

void sub_1425a6370(void)
{
    uint32_t v1, v2, v5;
    float v3, v4;

    v1 = *(uint32_u *)&g_14aa412ac;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (*(uint8_t *)&g_14aa412d8 != 1 || *(uint32_u *)&g_14aa4129c > 1999) {
            *(uint8_t *)&g_14aa412d9 = 0;
            *(uint32_u *)&g_14aa4129c = 0;
            v2 = *(uint32_u *)&g_14aa41290;
            if (v2 >= *(uint32_u *)&g_14aa412d4) {
                *(uint32_u *)&g_14aa41290 = 1;
                sub_1425a64c0(&g_14aa4067c, &g_14aa3fcd0);
                sub_1425a6560(); return;
            }
            *(uint32_u *)&g_14aa41290 = v2 + 1;
            sub_1425a64c0(&g_14aa4067c, &g_14aa3fcd0);
            sub_1425a6540(); return;
        }
    } else {
        if (v1 != 0) {
            return;
        }
        v3 = *(float_u *)&g_14aa412a0;
        if (!(*(float_u *)&g_14aa412cc > v3)) {
            v4 = *(float_u *)&g_14aa412c4;
            v5 = *(uint32_u *)&g_14aa4129c;
            if (((v5 > 2000) & (v4 > v3)) != 1) {
                if (__builtin_expect(!!(((v5 > 1000) & (v3 >= v4)) != 1), 0)) {
                    return;
                }
            }
            sub_1425a64d0();
            sub_141bcdea0();
            *(uint32_u *)&g_14aa412a0 = (uint32_t)sub_1425a64e0();
            sub_1425a6540(); return;
        }
        if (*(uint32_u *)&g_14aa4129c >= 3001) {
            *(uint32_u *)&g_14aa4126c = 0x3a83126f;
            *(uint32_u *)&g_14aa4129c = 0;
            *(uint32_u *)&g_14aa412ac = 1;
            sub_1425a64c0(&g_14aa4067c, &g_14aa3fcd0); return;
        }
    }
    return;
}

void sub_1425a64c0(void *a1, void *a2)
{
    memcpy(a1, a2, 308); return;
}

void sub_1425a64d0(void)
{
    sub_1425a7370(); return;
}

float sub_1425a64e0(void)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14aa41270, (uint128_t)*(uint32_u *)&g_14aa4127c, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa41274, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa41280, 0, 1, 2, 4), *(uint128_u *)&g_14aa41254);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_fma(*(float_u *)&g_14aa41284, *(float_u *)&g_14aa41268, f32_fma(*(float_u *)&g_14aa41278, *(float_u *)&g_14aa41264, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))));
}

void sub_1425a6540(void)
{
    sub_1458b66d0();
    *(uint32_u *)&g_14aa41294 = 1;
    *(uint8_t *)&g_14aa412d9 = 1;
    return;
}

void sub_1425a6560(void)
{
    uint8_t local_228[256];
    uint8_t local_128[256];

    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    sub_1425a7300(local_128, ((void *)("{{")));
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4067c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40690);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40680);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40694);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40684);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40698);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40688);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4069c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4068c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406a0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //FL")), (double)*(float_u *)&g_14aa406a4);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406a8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406bc);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406ac);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406c0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406b0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406c4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406b4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406c8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406b8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406cc);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //FR")), (double)*(float_u *)&g_14aa406d0);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406d4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406e8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406d8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406ec);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406dc);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406f0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406e0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406f4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406e4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa406f8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //CENTER")), (double)*(float_u *)&g_14aa406fc);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40700);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40714);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40704);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40718);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40708);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4071c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4070c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40720);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40710);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40724);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //BL")), (double)*(float_u *)&g_14aa40728);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4072c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40740);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40730);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40744);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40734);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40748);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40738);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4074c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4073c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40750);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //BR")), (double)*(float_u *)&g_14aa40754);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40758);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4076c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4075c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40770);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40760);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40774);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40764);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40778);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40768);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4077c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}, //XL")), (double)*(float_u *)&g_14aa40780);
    sub_1419f4000(local_128, local_228, 256);
    *(uint8_t *)local_128 = 0;
    sub_1419f4000(local_128, ((void *)(&g_1467783cf)), 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40784);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40798);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40788);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4079c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa4078c);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa407a0);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40790);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa407a4);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa40794);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff, ")), (double)*(float_u *)&g_14aa407a8);
    sub_1419f4000(local_128, local_228, 256);
    sub_144e4cc20(local_228, ((void *)("%.3ff}}; //XR")), (double)*(float_u *)&g_14aa407ac);
    sub_1419f4000(local_128, local_228, 256);
    return;
}

void *sub_1425a7300(void *a1, void *a2)
{
    uint64_t v1, v5, v6, v7;
    uint8_t v2, v3, v8;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = *(uint8_t *)a2;
    v3 = v2;
    v4 = ((char *)(a1)) + v1;
    if (__builtin_expect(!!(v2 == 0 || v1 == 255), 0)) {
        *(uint8_t *)v4 = 0;
        return a1;
    }
    v5 = 254 - v1;
    v6 = 0;
    for (;;) {
        *(uint8_t *)(((char *)(v4)) + v6) = v3;
        v7 = v6 + 1;
        v8 = *(uint8_t *)(((char *)(a2)) + v6 + 1);
        v3 = v8;
        if (v8 == 0 || v5 == v6) {
            break;
        } else {
            v6 = v7;
        }
    }
    v4 = ((char *)(v4)) + v7;
    *(uint8_t *)v4 = 0;
    return a1;
}

void sub_1425a7370(void)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v5, v6, v8, v9, v12, v13, v15, v16;
    float v10, v11, v14, v17, v18, v19;

    sub_1458b6540(&g_14aa4067c);
    v1 = (void *)&g_14aa411f0;
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = (void *)&g_14aa4067c;
    v4 = 0;
    do {
        if (*(uint8_t *)v1 != 1) goto continue_b12;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(float_u *)v3 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v5 & 0x7fffff), -1.0f);
        v7 = ((char *)(v3)) + 20;
        *(float_u *)v7 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v6 & 0x7fffff), -1.0f);
        if ((uint32_t)v4 <= 4) {
            switch ((uint64_t)(uint32_t)v4) {
            case 0:
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v9 = (uint32_t)v8;
                v10 = (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f;
                *(float_u *)v3 = v10;
                v6 = v9 * 0x5cdcfaa7 + (v8 >> 32);
                v11 = (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
                *(float_u *)v7 = v11;
                goto L_b11;
            case 1:
                v12 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v13 = (uint32_t)v12;
                v14 = (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f;
                break;
            case 2:
                goto L_b11;
            case 3:
                v15 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v16 = (uint32_t)v15;
                v17 = f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v15 & 0x7fffff), -1.0f);
                *(float_u *)v3 = v17;
                v6 = v16 * 0x5cdcfaa7 + (v15 >> 32);
                v18 = (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
                *(float_u *)v7 = v18;
                goto L_b11;
            case 4:
                v12 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v12;
                v13 = (uint32_t)v12;
                v14 = f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v12 & 0x7fffff), -1.0f);
                break;
            default:
                __unreachable();
            }
            *(float_u *)v3 = v14;
            v6 = v13 * 0x5cdcfaa7 + (v12 >> 32);
            v19 = f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v6 & 0x7fffff), -1.0f);
            *(float_u *)v7 = v19;
        }
    L_b11:
        *(uint32_u *)&g_14aa406e8 = 0;
        v2 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v2;
        *(float_u *)(((char *)(v3)) + 40) = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f;
    continue_b12:
        v1 = ((char *)(v1)) + 16;
        v3 = ((char *)(v3)) + 44;
        v4 = v4 + 1;
    } while (v4 != 7);
    return;
}

void sub_1425a7560(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v62, v63, v66, v70, v75, v77;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v10, *v13, *v14, *v15, *v18, *v21, *v24, *v25, *v29, *v30, *v33, *v35, *v37,
        *v40, *v44, *v49, *v51;
    float v8, v11, v12, v19, v22, v23, v27, v28, v31, v32, v34, v36, v38, v42, v43, v45, v46, v47, v48,
        v50, v52, v55, v56, v57, v58, v59, v60, v61, v64, v68, v69, v71, v72, v73, v74, v76, v78, v81,
        v82, v83, v84, v85, v86;
    bool v9, v17, v20, v39, v53, v65, v79;
    uint128_t v16, v26, v41, v54, v67, v80;
    uint64_t local_c0;

    v1 = a1;
    if (*(uint8_t *)(g_14aa411f0 + (v1 << 4)) != 1) {
        return;
    }
    if (a1 == 1 || a1 == 4) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa41290;
    local_c0 = v1;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = ((char *)((void *)&g_14aa3ff38)) + v1 * 44;
        v4 = 0;
        v5 = v3;
        do {
            sub_1425a8040(a1, (uint32_t)v4);
            if (a2 == 0) {
                v6 = ((char *)(v3)) + (v4 << 2);
                v7 = ((char *)(v6)) - 308;
                v8 = *(float_u *)v7;
                v9 = f32_unordered(v8, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v8, 0.0f) && !v9), 0)) {
                    v10 = ((char *)(v6)) + 1860;
                    v11 = *(float_u *)v10;
                    v12 = *(float_u *)&g_14aa412b4;
                    if (v11 >= v12) {
                        *(float_u *)v10 = v12;
                        *(uint32_u *)v7 = *(uint32_u *)&g_14aa41298;
                        *(uint32_u *)v6 = 0;
                        *(uint32_u *)(((char *)(v6)) + 308) = 0;
                        v13 = ((char *)(v3)) + (v4 << 2);
                        goto L_b24;
                    }
                    *(float_u *)v10 = v11 + *(float_u *)&g_14aa4126c;
                    *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0x3f800000;
                    v13 = ((char *)(v3)) + (v4 << 2);
                    goto L_b24;
                }
            }
            if (a2 == 0) {
                v14 = ((char *)(v3)) + (v4 << 2);
                v15 = ((char *)(v14)) + 1860;
                *(float_u *)v15 = *(float_u *)v15 + *(float_u *)&g_14aa4126c;
                sub_1425a80a0();
                sub_141bcdea0();
                v16 = sub_1425a64e0();
                if (__builtin_expect(!!(!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v16))), 1)) {
                    *(uint32_u *)(((char *)(v14)) + 308) = 0;
                    *(float_u *)v15 = *(float_u *)v15 - *(float_u *)&g_14aa4126c;
                    v13 = ((char *)(v3)) + (v4 << 2);
                } else {
                    *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0x3f800000;
                    v13 = ((char *)(v3)) + (v4 << 2);
                }
            } else {
                v17 = a2 != 1;
                if (!v17) {
                    v18 = ((char *)(v3)) + (v4 << 2);
                    v19 = *(float_u *)v18;
                    v20 = f32_unordered(v19, 0.0f);
                    if (!f32_lessgreater(v19, 0.0f) && !v20) {
                        v21 = ((char *)(v18)) + 1860;
                        v22 = *(float_u *)v21;
                        v23 = *(float_u *)&g_14aa412b8;
                        if (v23 >= v22) {
                            *(float_u *)v21 = v23;
                            *(uint32_u *)v18 = *(uint32_u *)&g_14aa41298;
                            *(uint32_u *)(((char *)(v18)) - 308) = 0;
                            v13 = v5;
                            *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0;
                            goto L_b29;
                        }
                        *(float_u *)v21 = v22 - *(float_u *)&g_14aa4126c;
                        *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0xbf800000;
                        v13 = v5;
                        goto L_b24;
                    }
                }
                if (v17) {
                    v13 = v5;
                } else {
                    v24 = ((char *)(v3)) + (v4 << 2);
                    v25 = ((char *)(v24)) + 1860;
                    *(float_u *)v25 = *(float_u *)v25 - *(float_u *)&g_14aa4126c;
                    sub_1425a80a0();
                    sub_141bcdea0();
                    v26 = sub_1425a64e0();
                    if (!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v26))) {
                        *(uint32_u *)(((char *)(v24)) + 308) = 0;
                        *(float_u *)v25 = *(float_u *)v25 + *(float_u *)&g_14aa4126c;
                        v13 = v5;
                    } else {
                        *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0xbf800000;
                        v13 = v5;
                    }
                }
            }
        L_b24:
            v27 = *(float_u *)(((char *)(v3)) + (v4 << 2) - 308);
            if (v27 != 0.0f) {
                v28 = *(float_u *)v13;
                if (f32_lessgreater(v28, 0.0f)) {
                    *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0;
                } else if (f32_unordered(v28, 0.0f)) {
                    *(uint32_u *)(((char *)(v3)) + (v4 << 2) + 308) = 0;
                }
            }
        L_b29:
            v29 = ((char *)(v3)) + (v4 << 2);
            v30 = ((char *)(v29)) + 308;
            v31 = *(float_u *)v30;
            if (!f32_lessgreater(v31, 0.0f)) {
                if (!f32_unordered(v31, 0.0f)) {
                    v32 = 1000000000000.0f;
                    goto L_b32;
                }
            }
            sub_1425a80a0();
            sub_141bcdea0();
            v32 = as_f32((uint32_t)sub_1425a64e0());
            v31 = *(float_u *)v30;
        L_b32:
            if (*(float_u *)&g_14aa412a4 > v32) {
                *(float_u *)&g_14aa412a8 = v31;
                *(uint32_u *)&g_14aa41288 = a1;
                *(uint32_u *)&g_14aa4128c = v4;
                sub_1425a64c0(&g_14aa401a0, &g_14aa4067c);
                *(float_u *)&g_14aa412a4 = v32;
                v31 = *(float_u *)v30;
            }
            v33 = ((char *)(v29)) + 1860;
            *(float_u *)v33 = f32_fma(-v31, *(float_u *)&g_14aa4126c, *(float_u *)v33);
            v34 = *(float_u *)v13;
            if (v34 != 0.0f) {
                *(float_u *)v13 = -1.0f + v34;
            }
            v35 = ((char *)(v29)) - 308;
            v36 = *(float_u *)v35;
            if (v36 != 0.0f) {
                *(float_u *)v35 = -1.0f + v36;
            }
            v37 = ((char *)(v29)) - 288;
            v38 = *(float_u *)v37;
            v39 = f32_unordered(v38, 0.0f);
            if (f32_lessgreater(v38, 0.0f) || v39) {
                v40 = ((char *)(v29)) + 1880;
                *(float_u *)v40 = *(float_u *)v40 + *(float_u *)&g_14aa4126c;
                sub_1425a80a0();
                sub_141bcdea0();
                v41 = sub_1425a64e0();
                if (!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v41))) {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    *(float_u *)v40 = *(float_u *)v40 - *(float_u *)&g_14aa4126c;
                    v42 = 0.0f;
                    v43 = *(float_u *)v37;
                } else {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0x40000000;
                    v42 = 2.0f;
                    v43 = *(float_u *)v37;
                }
            } else {
                v44 = ((char *)(v29)) + 1880;
                v45 = *(float_u *)v44;
                v46 = *(float_u *)&g_14aa412bc;
                if (__builtin_expect(!!(v45 >= v46), 1)) {
                    *(float_u *)v44 = v46;
                    v43 = *(float_u *)&g_14aa41298;
                    *(float_u *)v37 = v43;
                    *(uint32_u *)(((char *)(v29)) + 20) = 0;
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    v42 = 0.0f;
                } else {
                    *(float_u *)v44 = v45 + *(float_u *)&g_14aa4126c;
                    *(uint32_u *)(((char *)(v29)) + 328) = 0x40000000;
                    v42 = 2.0f;
                    v43 = *(float_u *)v37;
                }
            }
            if (v43 != 0.0f) {
                v47 = *(float_u *)(((char *)(v29)) + 20);
                if (v47 != 0.0f) {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    v48 = 1000000000000.0f;
                    v42 = 0.0f;
                    goto L_b57;
                }
            }
            if (!f32_lessgreater(v42, 0.0f)) {
                if (!f32_unordered(v42, 0.0f)) {
                    v48 = 1000000000000.0f;
                    goto L_b57;
                }
            }
            sub_1425a80a0();
            sub_141bcdea0();
            v48 = as_f32((uint32_t)sub_1425a64e0());
            v42 = *(float_u *)(((char *)(v29)) + 328);
        L_b57:
            if (*(float_u *)&g_14aa412a4 > v48) {
                *(float_u *)&g_14aa412a8 = v42;
                *(uint32_u *)&g_14aa41288 = a1;
                *(uint32_u *)&g_14aa4128c = v4;
                sub_1425a64c0(&g_14aa401a0, &g_14aa4067c);
                *(float_u *)&g_14aa412a4 = v48;
                v42 = *(float_u *)(((char *)(v29)) + 328);
            }
            v49 = ((char *)(v29)) + 1880;
            v50 = f32_fma(v42, -0.5f * *(float_u *)&g_14aa4126c, *(float_u *)v49);
            *(float_u *)v49 = v50;
            v51 = ((char *)(v29)) + 20;
            v52 = *(float_u *)v51;
            v53 = f32_unordered(v52, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v52, 0.0f) || v53), 1)) {
                *(float_u *)v49 = v50 - *(float_u *)&g_14aa4126c;
                sub_1425a80a0();
                sub_141bcdea0();
                v54 = sub_1425a64e0();
                if (__builtin_expect(!!(!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v54))), 1)) {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    *(float_u *)v49 = *(float_u *)v49 + *(float_u *)&g_14aa4126c;
                    v55 = 0.0f;
                } else {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0xc0000000;
                    v55 = -2.0f;
                }
            } else {
                v56 = *(float_u *)&g_14aa412c0;
                if (v56 >= v50) {
                    *(float_u *)v49 = v56;
                    *(uint32_u *)v51 = *(uint32_u *)&g_14aa41298;
                    *(uint32_u *)v37 = 0;
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    v57 = 1000000000000.0f;
                    v55 = 0.0f;
                    goto L_b76;
                }
                *(float_u *)v49 = v50 - *(float_u *)&g_14aa4126c;
                *(uint32_u *)(((char *)(v29)) + 328) = 0xc0000000;
                v55 = -2.0f;
            }
            v58 = *(float_u *)v37;
            if (v58 != 0.0f) {
                v59 = *(float_u *)v51;
                if (v59 != 0.0f) {
                    *(uint32_u *)(((char *)(v29)) + 328) = 0;
                    v57 = 1000000000000.0f;
                    v55 = 0.0f;
                    goto L_b76;
                }
            }
            if (!f32_lessgreater(v55, 0.0f)) {
                if (!f32_unordered(v55, 0.0f)) {
                    v57 = 1000000000000.0f;
                    goto L_b76;
                }
            }
            sub_1425a80a0();
            sub_141bcdea0();
            v57 = as_f32((uint32_t)sub_1425a64e0());
            v55 = *(float_u *)(((char *)(v29)) + 328);
        L_b76:
            if (*(float_u *)&g_14aa412a4 > v57) {
                *(float_u *)&g_14aa412a8 = v55;
                *(uint32_u *)&g_14aa41288 = a1;
                *(uint32_u *)&g_14aa4128c = v4;
                sub_1425a64c0(&g_14aa401a0, &g_14aa4067c);
                *(float_u *)&g_14aa412a4 = v57;
                v55 = *(float_u *)(((char *)(v29)) + 328);
            }
            *(float_u *)v49 = f32_fma(v55, -0.5f * *(float_u *)&g_14aa4126c, *(float_u *)v49);
            v60 = *(float_u *)v51;
            if (v60 != 0.0f) {
                *(float_u *)v51 = -1.0f + v60;
            }
            v61 = *(float_u *)v37;
            if (v61 != 0.0f) {
                *(float_u *)v37 = -1.0f + v61;
            }
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 4;
        } while (v4 < *(uint32_u *)&g_14aa41290);
    }
    v62 = v1 * 44;
    v63 = v62 + (uint64_t)g_14aa3fe2c;
    v64 = *(float_u *)v63;
    v65 = f32_unordered(v64, 0.0f);
    if (f32_lessgreater(v64, 0.0f) || v65) {
        v66 = v62 + (uint64_t)g_14aa406a4;
        *(float_u *)v66 = *(float_u *)v66 + *(float_u *)&g_14aa4126c;
        ((void (*)(FD_ANYARGS))sub_1425a80a0)(224);
        ((void (*)(FD_ANYARGS))sub_141bcdea0)(224);
        v67 = sub_1425a64e0();
        if (!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v67))) {
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            *(float_u *)v66 = *(float_u *)v66 - *(float_u *)&g_14aa4126c;
            v68 = 0.0f;
            v69 = *(float_u *)v63;
        } else {
            *(uint32_u *)(g_14aa40094 + v62) = 0x40800000;
            v68 = 4.0f;
            v69 = *(float_u *)v63;
        }
    } else {
        v70 = v62 + (uint64_t)g_14aa406a4;
        v71 = *(float_u *)v70;
        if (__builtin_expect(!!(v71 >= 1.0f), 1)) {
            *(uint32_u *)v70 = 0x3f800000;
            v69 = *(float_u *)&g_14aa41298;
            *(float_u *)v63 = v69;
            *(uint32_u *)(g_14aa3ff60 + v62) = 0;
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            v68 = 0.0f;
        } else {
            *(float_u *)v70 = v71 + *(float_u *)&g_14aa4126c;
            *(uint32_u *)(g_14aa40094 + v62) = 0x40800000;
            v68 = 4.0f;
            v69 = *(float_u *)v63;
        }
    }
    if (v69 != 0.0f) {
        v72 = *(float_u *)(g_14aa3ff60 + v62);
        if (v72 != 0.0f) {
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            v73 = 1000000000000.0f;
            v68 = 0.0f;
            goto L_b107;
        }
    }
    if (v68 != 0.0f) {
        sub_141bcdea0();
        v73 = as_f32((uint32_t)sub_1425a64e0());
        v68 = *(float_u *)(g_14aa40094 + v62);
    } else {
        v73 = 1000000000000.0f;
    }
L_b107:
    if (*(float_u *)&g_14aa412a4 > v73) {
        *(float_u *)&g_14aa412a8 = v68;
        *(uint32_u *)&g_14aa41288 = a1;
        sub_1425a64c0(&g_14aa401a0, &g_14aa4067c);
        *(float_u *)&g_14aa412a4 = v73;
        v68 = *(float_u *)(g_14aa40094 + v62);
    }
    v74 = *(float_u *)&g_14aa4126c;
    v75 = v62 + (uint64_t)g_14aa3ff60;
    v76 = *(float_u *)v75;
    v77 = v62 + (uint64_t)g_14aa406a4;
    v78 = f32_fma(v68, v74 * -0.25f, *(float_u *)v77);
    v79 = f32_unordered(v76, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v76, 0.0f) || v79), 1)) {
        *(float_u *)v77 = v78 - v74;
        sub_1425a80a0();
        sub_141bcdea0();
        v80 = sub_1425a64e0();
        if (!(*(float_u *)&g_14aa412a0 > as_f32((uint32_t)v80))) {
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            *(float_u *)v77 = *(float_u *)v77 + *(float_u *)&g_14aa4126c;
            v81 = 0.0f;
        } else {
            *(uint32_u *)(g_14aa40094 + v62) = 0xc0800000;
            v81 = -4.0f;
        }
    } else {
        if (0.0f >= v78) {
            *(uint32_u *)v77 = 0;
            *(uint32_u *)v75 = *(uint32_u *)&g_14aa41298;
            *(uint32_u *)v63 = 0;
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            v82 = 1000000000000.0f;
            v81 = 0.0f;
            goto L_b127;
        }
        *(float_u *)v77 = v78 - v74;
        *(uint32_u *)(g_14aa40094 + v62) = 0xc0800000;
        v81 = -4.0f;
    }
    v83 = *(float_u *)v63;
    if (v83 != 0.0f) {
        v84 = *(float_u *)v75;
        if (v84 != 0.0f) {
            *(uint32_u *)(g_14aa40094 + v62) = 0;
            v82 = 1000000000000.0f;
            v81 = 0.0f;
            goto L_b127;
        }
    }
    if (v81 != 0.0f) {
        sub_141bcdea0();
        v82 = as_f32((uint32_t)sub_1425a64e0());
        v81 = *(float_u *)(g_14aa40094 + v62);
    } else {
        v82 = 1000000000000.0f;
    }
L_b127:
    if (*(float_u *)&g_14aa412a4 > v82) {
        *(float_u *)&g_14aa412a8 = v81;
        *(uint32_u *)&g_14aa41288 = a1;
        sub_1425a64c0(&g_14aa401a0, &g_14aa4067c);
        *(float_u *)&g_14aa412a4 = v82;
        v81 = *(float_u *)(g_14aa40094 + v62);
    }
    *(float_u *)v77 = f32_fma(v81, *(float_u *)&g_14aa4126c * -0.25f, *(float_u *)v77);
    v85 = *(float_u *)v75;
    if (v85 != 0.0f) {
        *(float_u *)v75 = v85 + -1.0f;
    }
    v86 = *(float_u *)v63;
    if (v86 != 0.0f) {
        *(float_u *)v63 = v86 + -1.0f;
    }
    return;
}

void sub_1425a8040(uint32_t a1, uint64_t a2)
{
    uint128_t v1;

    if ((uint32_t)(a2 - 1) > 3) {
        if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
            return;
        }
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v1 = u128(0x3f800000, 0x3f800000);
        } else if (a1 == 3) {
            v1 = u128(0x3f800000, 0xbf80000000000000);
        } else {
            if (a1 != 2) {
                return;
            }
            v1 = 0x3f800000;
        }
    } else if (a1 == 0 || a1 == 3) {
        v1 = u128(0xbf0000003f000000, 0xbf0000003f000000);
    } else {
        if (a1 != 2) {
            return;
        }
        v1 = 0xbf0000003f000000;
    }
    *(uint128_u *)&g_14aa412b4 = v1;
    return;
}

void sub_1425a80a0(void)
{
    *(uint128_u *)&g_14aa406a8 = *(uint128_u *)&g_14aa4067c;
    *(uint128_u *)&g_14aa406bc = *(uint128_u *)&g_14aa40690 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_u *)&g_14aa4072c = *(uint128_t *)&g_14aa40700;
    *(uint128_t *)&g_14aa40740 = *(uint128_u *)&g_14aa40714 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&g_14aa406b8 = *(uint32_u *)&g_14aa4068c;
    *(uint32_u *)&g_14aa406cc = *(uint32_u *)&g_14aa406a0 ^ 0x80000000;
    *(uint32_u *)&g_14aa4073c = *(uint32_u *)&g_14aa40710;
    *(uint32_u *)&g_14aa40750 = (uint128_t)*(uint32_u *)&g_14aa40724 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1425a8140(void)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v13, v14, v16, v18, v19, v21;
    struct s_14180e380_0 *v2;
    struct s_1425a8140_32 *v6;
    struct s_14180e380_0 *v10;
    struct s_14180e2b0_0 *v12;
    struct s_14180e380_0 *v15;
    struct s_14180e2b0_0 *v17;
    struct s_14180e380_0 *v20;
    struct s_14180e2b0_0 *v22;
    uint8_t local_50[16];

    v1 = 0;
    do {
        v2 = ((struct class_1465f4800 *)(*(ptr_u *)&g_14a924088));
        v3 = (uint32_t)v1;
        sub_1453c8340(((struct s_140008d40_0 *)(local_50)), ((void *)("Radio_M_%d")), v3);
        v4 = *(uint64_u *)local_50;
        v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v6 = (struct s_1425a8140_32 *)((struct class_1465f4800 *)(v2))->sub_14180e380(((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 1, v5, 0, 0xffffffff);
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        v7 = sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v6);
        v8 = v1 << 1;
        v9 = v8 + (uint64_t)g_14aa341c8;
        *(uint16_u *)v9 = v7;
        sub_14083fcd0(v6->f0x7d4_32, 1, 1);
        sub_14180e2b0(v6, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v6, (uint32_t)*(int16_u *)&g_14aa36928, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v6, (uint32_t)*(int16_u *)&g_14aa3460c, 1, 1, 0xffff, 0xffff);
        v10 = ((struct class_1465f4800 *)(*(ptr_u *)&g_14a924088));
        ((struct class_1465f4800 *)(v10))->sub_1458fbaa0(v6);
        sub_1453c8340(((struct s_140008d40_0 *)(local_50)), ((void *)("Radio_S_%d")), v3);
        v11 = *(uint64_u *)local_50;
        v12 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(v10))->sub_14180e380(((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11))), 2, v5, 0, 0xffffffff);
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        v13 = sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v12);
        v14 = v8 + (uint64_t)g_14aa341d8;
        *(uint16_u *)v14 = v13;
        sub_14180e2b0(v12, (uint32_t)*(int16_u *)v9, 1, 1, 0xffff, 0xffff);
        v15 = ((struct class_1465f4800 *)(*(ptr_u *)&g_14a924088));
        sub_1453c8340(((struct s_140008d40_0 *)(local_50)), ((void *)("RadioDjSc_%d")), v3);
        v16 = *(uint64_u *)local_50;
        v17 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(v15))->sub_14180e380(((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16))), 3, v5, 0, 0xffffffff);
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        v18 = sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v17);
        v19 = v8 + (uint64_t)g_14aa341a8;
        *(uint16_u *)v19 = v18;
        sub_14180e2b0(v17, (uint32_t)*(int16_u *)v14, 1, 1, 1, 1);
        sub_14180e2b0(v17, (uint32_t)*(int16_u *)v14, 1, 1, 2, 2);
        v20 = ((struct class_1465f4800 *)(*(ptr_u *)&g_14a924088));
        sub_1453c8340(((struct s_140008d40_0 *)(local_50)), ((void *)("RadioDSP_%d")), v3);
        v21 = *(uint64_u *)local_50;
        v22 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(v20))->sub_14180e380(((void *)(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21))), 6, v5, 0, 0xffffffff);
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        *(uint16_u *)(g_14aa341b8 + v8) = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v22);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 1, 1);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 2, 2);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 4, 1);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 8, 2);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 16, 1);
        sub_14180e2b0(v22, (uint32_t)*(int16_u *)v19, 1, 1, 32, 2);
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

uint64_t sub_1425a8520(uint32_t a1)
{
    struct s_1425a85c0_0 *v1;

    v1 = (struct s_1425a85c0_0 *)sub_144ddb100(1);
    return sub_1425a85c0(v1, ((void *)((uint64_t)a1 * 248 + *(uint64_u *)(((char *)(sub_144ddb100(3))) + 88))));
}

uint64_t sub_1425a8560(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_1461feea0;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_1461fee70;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_1461fee60;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_1461fee80;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_1461fee90;
        }
    }
    return 0;
}

uint64_t sub_1425a85c0(struct s_1425a85c0_0 *a1, void *a2)
{
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    uint32_t local_24;

    sub_141352730(&local_24, a1->f0xac_32);
    v1 = a1->f0x60_16;
    if (v1 == 0) {
        return sub_141352710(local_24);
    }
    v2 = *(uint32_u *)a2;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x58_64 + v3;
        if ((*(uint32_u *)v6 ^ v2) == 0x560a49f7) {
            *(uint8_t *)(v6 + 241) = 0;
            sub_145503bf0(a1);
            v5 = a1->f0x60_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 248;
    } while (v4 < v5);
    return sub_141352710(local_24);
}

int32_t sub_1425a8640(struct s_1425a8640_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1425a8640_32 *v3;
    uint64_t v4, v5;
    uint8_t local_18[5];

    sub_1400554e0(((struct s_1400554e0_0 *)(local_18)), a1->f0xac_32);
    v1 = a1->f0x60_16;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        v2 = 0;
        sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
        return v2;
    }
    v3 = (struct s_1425a8640_32 *)a1->f0x58_64;
    v4 = (uint64_t)v1 * 248;
    do {
        v5 = v3->f0x10_64;
        if (((v5 > a2) | (v5 == 0)) != 0) goto continue_b4;
        if (v5 + v3->f0x18_32 > a2) {
            v2 = (a2 & 0xffffffffffffff00) | (v3->f0xf1_8 ^ 1);
            sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
            return v2;
        }
    continue_b4:
        v3 = ((struct s_1425a8640_32 *)(((char *)((void *)v3)) + 248));
        v4 = v4 - 248;
    } while (v4 != 0);
    v2 = 0;
    sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
    return v2;
}

int32_t sub_1425a86e0(struct s_1425a86e0_0 *a1, struct s_1425a86e0_1 *a2)
{
    return ((uint32_t)(a1->f0x8_32 < a2->f0x8_32) - 1) | 1;
}

float sub_1425a86f0(float a1)
{
    float v1;

    v1 = f32_fma(-1.0186573f, as_f32((uint32_t)as_u128(expf(a1 * -4.0f))), 1.0186573f);
    return v1;
}

float sub_1425a8720(float a1)
{
    bool v1;

    v1 = f32_unordered(a1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a1, 0.0f) || v1), 0)) {
        return exp2f(f32_fma(a1, 10.0f, -10.0f));
    }
    return 0.0f;
}

int32_t sub_1425a8750(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140075140() != 0 ? (uint32_t)255 : 455;
    return v1;
}

void sub_1425a8770(void)
{
    sub_1425a8790();
    sub_14461a500(); return;
}

void sub_1425a8790(void)
{
    sub_1425a1ea0(0);
    sub_1425a8810(0);
    ((void (*)(FD_ANYARGS))sub_1425a8820)(0);
    sub_1443af500();
    sub_1425a88d0();
    sub_1425a8940();
    sub_1443af510();
    *(uint64_u *)&g_14aa31c10 = 0;
    sub_1425a8950();
    sub_1443d01f0();
    sub_1425a8970();
    sub_1425a3930();
    sub_1425a89b0();
    sub_1425a3950();
    sub_1425a1330();
    sub_144acf5c0();
    sub_1443b1be0();
    sub_1443b1ff0();
    sub_1443b38a0();
    *(uint32_u *)&g_14aa31c48 = 0xffffffff;
    return;
}

void sub_1425a8810(uint8_t a1)
{
    *(uint8_t *)&g_149e580ee = a1;
    *(uint8_t *)&g_149e580ed = a1;
    return;
}

void sub_1425a8820(void)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v9;
    void *v4, *v5, *v8;

    v1 = *(uint32_u *)&g_14aa367fc;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(*(uint64_u *)&g_14aa36800 + v3 - 8);
            if (v4 == NULL) goto continue_b7;
            VCALL(v4, 2)(v4);
            v5 = *(ptr_u *)(*(uint64_u *)&g_14aa36800 + v3 - 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v6 = *(uint32_u *)&g_14aa367fc;
            if (v2 == v6) {
                v7 = v6;
            } else {
                v8 = *(ptr_u *)&g_14aa36800;
                *(uint64_u *)(((char *)(v8)) + v3 - 8) = *(uint64_u *)(((char *)(v8)) + ((uint64_t)(v6 - 1) << 3));
                v7 = *(uint32_u *)&g_14aa367fc;
            }
            *(uint32_u *)&g_14aa367fc = v7 - 1;
        continue_b7:
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    *(uint32_u *)&g_14aa367fc = 0;
    v9 = *(uint64_u *)&g_14aa36800;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_14aa36800 = 0;
    *(uint32_u *)&g_14aa367f8 = 0;
    return;
}

void sub_1425a88d0(void)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;
    uint8_t local_38[32];

    v1 = *(uint32_u *)&g_14ab73a90;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            sub_1455af040(((struct s_1455af040_0 *)(local_38)), v2);
            v4 = ((uint64_t)(sub_1455af090(((struct s_1455af090_0 *)(local_38)))));
            if (v4 == 0) goto continue_b5;
            do {
                VCALL(v4, 10)(v4, 1);
                v4 = ((uint64_t)(sub_1455af090(((struct s_1455af090_0 *)(local_38)))));
            } while (v4 != 0);
            v3 = *(uint32_u *)&g_14ab73a90;
        continue_b5:
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v3);
    }
    sub_1425a8a60();
    sub_1443b26c0();
    return;
}

void sub_1425a8940(void)
{
    sub_1443d2410(); return;
}

void sub_1425a8950(void)
{
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(3)))); return;
}

void sub_1425a8970(void)
{
    sub_1425a8a10();
    *(uint32_u *)&g_14aa32070 = 0;
    *(uint32_u *)&g_14aa32238 = 0;
    *(uint32_u *)&g_14aa32400 = 0;
    *(uint32_u *)&g_14aa325c8 = 0;
    *(uint32_u *)&g_14aa32790 = 0;
    *(uint32_u *)&g_14aa32958 = 0;
    return;
}

void sub_1425a89b0(void)
{
    sub_140536fa0();
    sub_1425a89d0(); return;
}

void sub_1425a89d0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce1da0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        *(uint64_u *)&g_149ce1da0 = 0;
    }
    return;
}

void sub_1425a8a10(void)
{
    sub_1425a49b0(((struct s_140840aa0_0 *)(&g_14aa36808)));
    sub_1425a49b0(((struct s_140840aa0_0 *)(&g_14aa36840)));
    sub_1425a49b0(((struct s_140840aa0_0 *)(&g_14aa36878)));
    sub_1425a49b0(((struct s_140840aa0_0 *)(&g_14aa368b0)));
    sub_1425a49b0(((struct s_140840aa0_0 *)(&g_14aa368e8))); return;
}

void sub_1425a8a60(void)
{
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(1)))); return;
}

void sub_1425a8a80(void)
{
    *(uint8_t *)&g_14aa31c19 = 0;
    while ((*(uint8_t *)&g_14aa31c18 & 1) != 0) {
        Sleep(10);
    }
    sub_145b32780(((void *)(*(uint64_u *)&g_14aa31c20)));
    CloseHandle(((void *)(*(uint64_u *)&g_14aa414f8)));
    CloseHandle(((void *)(*(uint64_u *)&g_14aa41500)));
    sub_1443b13c0(); return;
}
