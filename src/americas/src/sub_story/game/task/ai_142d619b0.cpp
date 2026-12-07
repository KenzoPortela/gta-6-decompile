#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/physics/physics_140067850.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403024b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403b2d90.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/stats/stats_1404e21f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2270.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8af10.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/scene/scene_140eca180.h"
#include "americas/src/sub_story/game/task/ai_140fa4410.h"
#include "americas/src/sub_story/game/task/ai_140fa44d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc1670.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a14e0.h"
#include "americas/src/sub_story/game/network/network_1411cc8d0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/peds/peds_141206ab0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/scene/scene_141287060.h"
#include "americas/src/sub_story/game/task/ai_1412aa880.h"
#include "americas/src/sub_story/game/task/ai_1414f4a50.h"
#include "americas/src/sub_story/game/peds/peds_1415157a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/task/ai_14172d530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/task/ai_141fd7010.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/task/ai_14205cde0.h"
#include "americas/src/sub_story/game/task/ai_142093420.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143bb91b0.h"
#include "americas/src/sub_story/game/task/ai_143bb9420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451c6330.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/peds/peds_14526ae20.h"
#include "americas/src/sub_story/game/network/network_1452d71e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f9690.h"
#include "americas/src/sub_story/game/task/ai_145310f90.h"
#include "americas/src/sub_story/game/task/ai_14535b7c0.h"
#include "americas/src/sub_story/game/task/ai_14537a860.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"
#include "americas/src/sub_story/game/scene/scene_1454848b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548be0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/task/ai_145570330.h"
#include "americas/src/sub_story/game/task/ai_1455703e0.h"
#include "americas/src/sub_story/game/peds/peds_1455b72d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1458ad1a0.h"
#include "americas/src/sub_story/game/peds/peds_145ecab80.h"

void sub_142d619b0(struct s_142d619b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v8, v9, v12, v13, v21, v25, v27, v29, v31;
    struct s_142d619b0_32 *v3;
    uint64_t v4, v6, v7, v16, v17, v18, v19, v22, v26;
    int32_t v5;
    bool v10, v20, v28, v33, v37;
    uint16_t v11;
    struct s_14256f930_0 *v14;
    struct s_142d619b0_33 *v15;
    void *v23;
    struct s_145560970_0 *v24;
    uint64_t v30, v32, v34, v35, v36;
    uint64_t local_c8;
    uint8_t local_c0[48];
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x330_32;
    local_c8 = a2;
    if ((uint32_t)sub_144dc06d0(v2, v1) <= 499) {
        if (a1->f0x348_8 == 0) {
            if ((uint8_t)sub_140fc1890(((struct s_1400668b0_32 *)(a1->f0x2c8_64)), a1->f0x2d0_16) == 0) {
                return;
            }
        }
    }
    a1->f0x330_32 = v1;
    a1->f0x348_8 = 0;
    v3 = (struct s_142d619b0_32 *)a1->f0x298_64;
    if (v3 == NULL) {
        v4 = 68;
        do {
            *(uint64_u *)(a1->f0x2a0_64 + v4 - 4) = 0;
            v4 = v4 + 272;
        } while (v4 != 0x6644);
    } else {
        v5 = v3->f0x9000_32;
        if (v5 >= 1) {
            v6 = ((int64_t)v5 << 5) + ((int64_t)v5 << 8);
            v7 = 0;
            do {
                *(uint64_u *)(((char *)((void *)v3)) + v7 + 64) = 0;
                v7 = v7 + 288;
            } while (v6 != v7);
        }
    }
    v8 = a1->f0x10_32;
    for (;;) {
        if ((v8 & 0x10000ff) == 0) {
            v9 = atomic_cas32((uint64_t)&a1->f0x10_32, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            local_58 = *(uint128_u *)&a1->f0x298_64;
            sub_1403b2d90(((struct s_1400ff2c0_1 *)(((char *)((void *)a1)) + 688)), &local_58);
            *(ptr_u *)local_88 = a1;
            *(ptr_u *)&local_88[8] = a3;
            *(ptr_u *)&local_c0[40] = a1;
            v11 = a1->f0x30_16;
            *(uint32_u *)a3 = 1;
            v12 = v11 < 9 ? (v11 < 2 ? 0 : (uint32_t)((uint64_t)v11 - 1)) : 7;
            v13 = 0;
            while (v13 != v12) {
                v14 = ((struct s_14256f930_0 *)(*(ptr_u *)local_c8));
                if (v14 != NULL) goto continue_b29;
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 != 0x1fffe) goto continue_142d61c4e;
                    __trap("bp");
                continue_142d61c4e:
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 != v19) {
                        v16 = v20 ? v16 : v19;
                    } else {
                        break;
                    }
                }
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    __trap("bp");
                }
                v14 = ((struct s_14256f930_0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v14);
                }
                sub_14256f930(v14, 2, 1);
                *(ptr_u *)local_c8 = v14;
            continue_b29:
                v24 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(uint64_u *)&local_c0[8] = 12;
                *(uint32_u *)&local_c0[24] = 4;
                *(uint64_u *)&local_c0[32] = 0;
                *(uint64_u *)&local_c0[16] = 0x500000010;
                *(ptr_u *)local_78 = local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_142d61d00;
                *(ptr_u *)local_c0 = v14;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v24, local_8c, ((struct s_1400548c0_2 *)(local_78)), ((struct s_1400548c0_3 *)(local_c0)));
                v25 = v13 + 1;
                v13 = v25;
            }
            sub_140067750(((struct s_140067750_0 *)(*(uint64_u *)&local_c0[40])), 0);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
            return;
        }
        v26 = v8;
        v27 = atomic_cas32((uint64_t)&a1->f0x10_32, v8, v8 + 0x10000);
        v28 = v8 == v27;
        if (v8 != v27) {
            v8 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x20_64;
            v31 = v29;
            for (;;) {
                if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                    pause();
                    v30 = a1->f0x20_64;
                } else {
                    v32 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v33 = v30 == v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b26;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x20_64;
        do {
            *(uint64_u *)local_c0 = v35;
            for (; v35 <= 4294967295; v35 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, local_c0) != 0) goto L_b26;
            }
            v36 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (*(uint64_u *)local_c0 != (uint64_t)v35);
    L_b26:
        v8 = v26;
    }
}

int16_t sub_142d61d00(struct s_142d61d00_0 *a1)
{
    void *v1, *v8;
    struct s_142d61d00_32 *v2;
    uint32_t v3, v4, v9, v10;
    uint16_t v5, v6, v11;
    uint64_t v7;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_142d61d00_32 *)a1->f0x0_64;
    v3 = atomic_add32((uint64_t)v1, 1);
    v4 = v3 + 1;
    v5 = v2->f0x30_16;
    if (v4 >= v5) {
        v6 = v5;
    } else {
        v7 = v4;
        do {
            sub_140067750(((struct s_140067750_0 *)(v2)), v7);
            v8 = (void *)a1->f0x8_64;
            v9 = atomic_add32((uint64_t)v8, 1);
            v10 = v9 + 1;
            v11 = v2->f0x30_16;
            v7 = v10;
        } while (v10 < v11);
        v6 = v11;
    }
    return v6;
}

struct class_146370c50 *class_146370c50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int32_t class_146370c50::vf3(struct s_140005030_32 *a2, uint64_t x1, uint64_t x2)
{
    uint32_t v1, v2, v3, v4, v9, v10, v11;
    void *v5, *v7, *v13;
    uint64_t v6, v8;
    v256_t v12;

    v1 = this->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x4_32;
    } else {
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        if (v4 != v3) {
            v5 = ((char *)((void *)a2)) + 16;
            v6 = v4;
            v7 = ((char *)((void *)this)) + 112;
            v8 = 0;
            v9 = v1;
            v2 = v4;
            for (;;) {
                if ((uint32_t)v6 == v3) {
                    v10 = v3;
                } else {
                    v11 = v6 + 1;
                    a2->f0x4_32 = v11;
                    v12 = *(v256_u *)v7;
                    v13 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 48;
                    *(v256_u *)(((char *)(v13)) + 16) = *(v256_u *)(((char *)(v7)) + 16);
                    *(v256_u *)v13 = v12;
                    v9 = this->f0x64_32;
                    v10 = v11;
                    v2 = v11;
                }
                v8 = v8 + 1;
                if (v8 >= v9) {
                    this->f0x50_32 = 0;
                    return v2;
                }
                v6 = v10;
                v7 = ((char *)(v7)) + 48;
            }
        }
        v2 = v3;
    }
    this->f0x50_32 = 0;
    return v2;
}

void sub_142d61e10(struct class_146370c50 *a1)
{
    int32_t v1, v2, v6, v7, v10, v13, v17, v18;
    v256_t v3, v4, v5;
    void *v8, *v19;
    uint64_t v9, v11, v12, v15;
    uint128_t v14;
    uint8_t v16;
    uint8_t local_958[32];
    uint8_t local_938[2320];

    v1 = a1->f0xc70_32;
    if (v1 == 0) {
        a1->f0x50_32 = 0;
    } else {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 2) {
            a1->f0x50_32 = 0;
            a1->f0xc70_32 = 0;
        } else {
            if (__builtin_expect(!!(v2 != 1), 0)) {
                return;
            }
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            a1->f0x64_32 = 0;
            *(v256_u *)&local_938[1088] = v3;
            *(v256_u *)&local_938[1056] = v4;
            *(v256_u *)&local_938[1024] = v5;
            *(v256_u *)&local_938[1184] = v3;
            *(v256_u *)&local_938[1152] = v4;
            *(v256_u *)&local_938[1120] = v5;
            *(v256_u *)&local_938[1280] = v3;
            *(v256_u *)&local_938[1248] = v4;
            *(v256_u *)&local_938[1216] = v5;
            *(v256_u *)&local_938[1376] = v3;
            *(v256_u *)&local_938[1344] = v4;
            *(v256_u *)&local_938[1312] = v5;
            *(v256_u *)&local_938[1472] = v3;
            *(v256_u *)&local_938[1440] = v4;
            *(v256_u *)&local_938[1408] = v5;
            *(v256_u *)&local_938[1568] = v3;
            *(v256_u *)&local_938[1536] = v4;
            *(v256_u *)&local_938[1504] = v5;
            *(v256_u *)&local_938[1664] = v3;
            *(v256_u *)&local_938[1632] = v4;
            *(v256_u *)&local_938[1600] = v5;
            *(v256_u *)&local_938[1760] = v3;
            *(v256_u *)&local_938[1728] = v4;
            *(v256_u *)&local_938[1696] = v5;
            *(uint128_t *)&local_938[2304] = 0;
            if ((uint32_t)sub_143a903a0(a1->f0xc70_32, ((struct s_1414f4cc0_1 *)(local_938))) == 0) {
                v6 = *(uint32_u *)&local_938[2304];
                if (v6 != 0) {
                    v7 = a1->f0x60_32;
                    v8 = ((char *)((void *)a1)) + 112;
                    v9 = (uint64_t)v6 << 2;
                    v10 = a1->f0x64_32;
                    v11 = 0;
                    v12 = 1024;
                    do {
                        if (v10 == v7) {
                            v13 = v7;
                        } else {
                            v14 = *(uint128_t *)(local_958 + (v11 << 2) + 32);
                            v15 = (uint64_t)local_958 + v11;
                            v16 = *(uint32_u *)(v15 + 2080);
                            v17 = *(uint32_u *)(v15 + 1824);
                            v18 = v10 + 1;
                            a1->f0x64_32 = v18;
                            v19 = ((char *)(v8)) + (uint64_t)v10 * 48;
                            *(uint128_t *)v19 = v14;
                            *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(local_958 + v12 + 32);
                            *(uint32_u *)(((char *)(v19)) + 24) = 0;
                            *(uint32_u *)(((char *)(v19)) + 28) = v17;
                            *(uint8_t *)(((char *)(v19)) + 32) = v16 & 1;
                            *(uint8_t *)(((char *)(v19)) + 33) = (v16 & 0x18) != 0;
                            *(uint8_t *)(((char *)(v19)) + 34) = (v16 >> 5) & 1;
                            v13 = v18;
                        }
                        v11 = v11 + 4;
                        v10 = v13;
                        v12 = v12 + 12;
                    } while (v9 != v11);
                }
            }
            a1->f0xc70_32 = 0;
            a1->f0x50_32 = 2;
        }
    }
    return;
}

struct class_146661690 *class_146661690::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146661690_vtbl *)((void *)&g_146661690));
    v1 = (struct s_1452e2b10_0 *)this->f0xd8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xd0_16);
    }
    this->f0xd8_64 = 0;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146661690::vf3()
{
    this->f0x54_8 = this->f0x54_8 & 0xfe;
    return;
}

void *class_146661690::vf5(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 240);
    return a2;
}

uint64_t sub_142d620c0(struct s_142d620c0_0 *a1)
{
    return a1->f0xd8_64;
}

void class_146661690::vf14(uint8_t a2)
{
    this->f0x100_8 = a2;
    return;
}

struct class_1463708a0 *class_1463708a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t sub_142d62110(struct s_142d62110_0 *a1, struct s_142d62110_1 *a2)
{
    float v1;
    struct s_142d62110_32 *v2, *v4;
    uint128_t v3, v6, v7, v8, v9;
    uint64_t v5;
    uint8_t v10;
    uint32_t v11, v12, v13, v14, v16, v19, v20;
    struct s_142d62110_33 *v15;
    void *v17, *v18, *v21;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[25];

    v1 = a2->f0x34_f32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x350_64, 11))(((char *)((void *)a1)) + 848)   == 0) {
        v2 = ((struct class_146661740 *)(((char *)((void *)a1)) + 848));
    } else {
        v3 = (uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & (uint128_t)as_u32(v1 * v1));
        v4 = ((struct class_146661740 *)(((char *)((void *)a1)) + 848));
        v5 = 0;
        for (;;) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4, a2->f0x10_64)   == 0) {
                if (v5 > 94) {
                    return 0;
                }
            } else {
                v6 = *(uint128_t *)a2;
                VCALL(v4, 4)(v4, &local_c8);
                v7 = v_fsub32x4(local_c8, v6);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
                if (v5 >= 95) {
                    return 0;
                }
            }
            v5 = v5 + 1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(&v4->f0x110_64, 11))(((char *)((void *)v4)) + 272)   != 0) {
                v4 = ((struct class_146661740 *)(((char *)((void *)v4)) + 272));
            } else {
                v2 = ((struct class_146661740 *)(((char *)((void *)v4)) + 272));
                break;
            }
        }
    }
    v10 = a2->f0x38_8;
    v11 = a2->f0x20_32;
    if (v11 == -1) {
        v12 = 0;
        v13 = 0;
        v14 = 0xbf800000;
    } else if (a2->f0x24_32 == 0xffff) {
        v12 = 0;
        v13 = 0;
        v14 = 0xbf800000;
    } else {
        v15 = (struct s_142d62110_33 *)sub_144f0eb80(v11, 0);
        if (v15 == NULL) {
            v12 = 0;
            v13 = 0;
            v14 = 0xbf800000;
        } else {
            v16 = a2->f0x24_32;
            if (v16 >= v15->f0xc4_32) {
                v12 = 0;
                v13 = 0;
                v14 = 0xbf800000;
            } else {
                v17 = *(ptr_u *)(*(uint64_u *)(v15->f0x98_64 + 16) + ((v16 / 372) << 4));
                if (v17 == NULL) {
                    v12 = 0;
                    v13 = 0;
                    v14 = 0xbf800000;
                } else {
                    v18 = ((char *)(v17)) + (uint64_t)(v16 % 372) * 44;
                    v19 = *(uint32_u *)(((char *)(v18)) + 4);
                    local_b8 = *(uint128_t *)a2;
                    v14 = (uint32_t)sub_145548be0(v15, v19, &local_b8);
                    v12 = (*(uint32_u *)(((char *)(v18)) + 8) << 8) & 0x8000;
                    v13 = (*(uint32_u *)(((char *)(v18)) + 24) << 6) & 0x10000;
                }
            }
        }
    }
    v20 = v12 | v13;
    sub_1409eb150(((struct s_140068600_0 *)(a1->f0x340_64 + 0x29ed0)), v2, 0);
    local_a8 = *(uint128_t *)a2;
    sub_140fa44d0(v2, &local_a8, v10);
    sub_144ff6cb0(v2, a2->f0x2c_32, a2->f0x30_32, 0);
    v21 = ((char *)((void *)a1)) + 688;
    v2->f0xe8_32 = a2->f0x28_32;
    v2->f0xe0_64 = a2->f0x20_64;
    v2->f0xec_32 = v14;
    v2->f0x54_32 = (v2->f0x54_32 & 0xfffe7fff) | v20;
    sub_1454511d0(((struct s_140068220_32 *)(v21)), ((struct s_140068730_0 *)(*(uint64_u *)(a1->f0x340_64 + 0x2a070))));
    *(uint64_u *)local_98 = a1->f0x340_64;
    *(ptr_u *)&local_98[8] = v21;
    *(uint64_u *)&local_98[16] = 0;
    *(uint8_t *)&local_98[24] = 1;
    sub_140a3dd50(((struct s_140a3dd50_0 *)(a1)), ((struct s_1404e2000_1 *)(local_98)), v2);
    sub_142d623e0(((struct s_140a3dd50_0 *)(a1)), ((struct s_1404e2000_1 *)(local_98)), v2);
    sub_140be0260(((struct s_140068600_0 *)(a1->f0x340_64 + 0x29ed0)), v2, 0);
    return (uint64_t)v2;
}

void sub_142d623e0(struct s_142d623e0_0 *a1, struct s_142d623e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v4, v5, v6, v8;
    void *v7;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x30_16 != 0) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = a1->f0x28_64 + v4;
                    a2->f0x10_64 = v6;
                    a2->f0x18_8 = 1;
                    v7 = *(ptr_u *)v6;
                    VCALL(v7, 6)(v7, a3, a2);
                    v5 = v5 + 1;
                    v4 = v4 + 64;
                } while (v5 < a1->f0x30_16);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x48_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0x48_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x48_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_142d62520(struct s_142d62520_0 *a1, struct s_142d62520_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4;
    struct s_142d62520_32 *v5;

    if (a1->f0x30_16 == 0) {
        sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)a1)) + 56)), 0); return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x28_64 + v1;
        v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)v4));
        a2->f0x10_64 = v4;
        a2->f0x18_8 = 1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5, a2, *(uint64_u *)a3 + v2)   == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5, a2, a4)   != 0) {
            sub_1404e1f70(((struct class_146370990 *)(v5)), a4);
            VCALL(v5, 1)(v5, a2, a4);
        }
    continue_b5:
        v3 = v3 + 1;
        v1 = v1 + 64;
        v2 = v2 + 1196;
    } while (v3 < a1->f0x30_16);
    sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)a1)) + 56)), 0); return;
}

void sub_142d625e0(void *a1, int64_t a2, uint64_t a3, struct s_142d625e0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5, v11, v15;
    void *v7, *v8, *v12, *v14, *v18, *v21, *v23;
    int32_t v9, v10, v19, v20;
    v256_t v13, v16, v22, v24;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            v6 = v5 + 2;
            v7 = ((char *)(a1)) + v3 * 80;
            v8 = ((char *)(a1)) + v6 * 80;
            v9 = *(uint32_u *)(((char *)(v8)) + 72);
            v10 = *(uint32_u *)(((char *)(v7)) + 72);
            if ((uint8_t)(v9 == v10 ? (uint32_t)(*(float_u *)(((char *)(v7)) + 64) > *(float_u *)(((char *)(v8)) + 64)) : (uint32_t)(v9 < v10)) == 0) {
                v3 = v6;
            }
            v11 = v3 * 80 + (uint64_t)a1;
            v12 = ((char *)(a1)) + v4 * 80;
            if (v4 != v3) {
                sub_140a41210(((struct s_14012f280_0 *)(v12)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v11 + 8))));
                sub_140a410b0(((char *)(v12)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(v11 + 16))));
            }
            v13 = *(v256_u *)(v11 + 32);
            *(v256_u *)(((char *)(v12)) + 45) = *(v256_u *)(v11 + 45);
            *(v256_u *)(((char *)(v12)) + 32) = v13;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v14 = ((char *)(a1)) + v2 * 80;
        v15 = v1 * 80 + (uint64_t)a1;
        if (v2 != v1) {
            sub_140a41210(((struct s_14012f280_0 *)(v14)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v15 + 8))));
            sub_140a410b0(((char *)(v14)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(v15 + 16))));
        }
        v16 = *(v256_u *)(v15 + 32);
        *(v256_u *)(((char *)(v14)) + 45) = *(v256_u *)(v15 + 45);
        *(v256_u *)(((char *)(v14)) + 32) = v16;
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = ((char *)(a1)) + v17 * 80;
            v19 = *(uint32_u *)(((char *)(v18)) + 72);
            v20 = a4->f0x48_32;
            if ((uint8_t)(v19 == v20 ? (uint32_t)(a4->f0x40_f32 > *(float_u *)(((char *)(v18)) + 64)) : (uint32_t)(v19 < v20)) == 0) break;
            v21 = ((char *)(a1)) + v3 * 80;
            if (v3 != v17) {
                sub_140a41210(((struct s_14012f280_0 *)(v21)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v18)) + 8))));
                sub_140a410b0(((char *)(v21)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v18)) + 16))));
            }
            v22 = *(v256_u *)(((char *)(v18)) + 32);
            *(v256_u *)(((char *)(v21)) + 45) = *(v256_u *)(((char *)(v18)) + 45);
            *(v256_u *)(((char *)(v21)) + 32) = v22;
            if (v17 <= a2) goto L_b19;
            v3 = v17;
        }
    }
    v17 = v3;
L_b19:
    v23 = ((char *)(a1)) + v17 * 80;
    if (v23 != a4) {
        sub_140a41210(((struct s_14012f280_0 *)(v23)), ((struct s_1400016d0_33 *)(a4->f0x8_64)));
        sub_140a410b0(((char *)(v23)) + 16, ((struct s_1400016d0_33 *)(a4->f0x10_64)));
    }
    v24 = *(v256_u *)(((char *)((void *)a4)) + 32);
    *(v256_u *)(((char *)(v23)) + 45) = *(v256_u *)(((char *)((void *)a4)) + 45);
    *(v256_u *)(((char *)(v23)) + 32) = v24;
    return;
}

void sub_142d62810(struct s_142d62810_0 *a1, struct s_142d62810_1 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    void *v3, *v5, *v6, *v8;
    v256_t v4, v7, v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1452e2b10_0 *v11;
    uint16_t local_78;
    uint64_t local_70;
    uint8_t local_68[61];

    v1 = (struct s_1450caf90_0 *)a1->f0x8_64;
    local_70 = (uint64_t)v1;
    if (v1 != NULL) {
        local_78 = (uint16_t)sub_1450caf90(v1, &local_70);
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    *(ptr_u *)local_68 = v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, local_68);
    }
    v3 = ((char *)((void *)a1)) + 32;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 45;
    *(v256_u *)&local_68[29] = *(v256_u *)v5;
    *(v256_u *)&local_68[16] = v4;
    if ((void *)a1 != a2) {
        sub_140a41210(((struct s_14012f280_0 *)(a1)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
        sub_140a410b0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
    }
    v6 = ((char *)((void *)a2)) + 32;
    v7 = *(v256_u *)v6;
    v8 = ((char *)((void *)a2)) + 45;
    *(v256_u *)v5 = *(v256_u *)v8;
    *(v256_u *)v3 = v7;
    if ((void *)&local_78 != a2) {
        sub_140a41210(((struct s_14012f280_0 *)(a2)), ((struct s_1400016d0_33 *)(local_70)));
        sub_140a410b0(((char *)((void *)a2)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)local_68)));
    }
    v9 = *(v256_u *)&local_68[16];
    *(v256_u *)v8 = *(v256_u *)&local_68[29];
    *(v256_u *)v6 = v9;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_68);
    }
    *(uint64_u *)local_68 = 0;
    v11 = (struct s_1452e2b10_0 *)local_70;
    if (v11 != NULL) {
        sub_1452e2b10(v11, local_78);
    }
    return;
}

int32_t sub_142d62940(struct s_142d62940_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v9, v10, v11, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v4, *v8, *v16, *v19;
    uint64_t v5, v13, v17, v18, v21;
    float v6, v12, v15;
    uint16_t v14;
    struct s_142d62940_32 *v20;
    uint64_t v25, v27, v29, v30, v31;
    uint64_t local_90;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((char *)((void *)a1)) + 848;
            v5 = 0;
            v6 = 3.4028235e38f;
            v7 = 0xffffffff;
            do {
                v8 = ((char *)(v4)) + v5 * 272;
                if ((*(uint8_t *)(((char *)(v8)) + 84) & 2) != 0) goto continue_b33;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 11))(v8)   != 0) goto continue_b33;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   == 0) {
                    if (a1->f0x69a0_8 != 1 || v5 != a1->f0x69c8_32) {
                        v7 = v5;
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                        return v7;
                    }
                } else {
                    v9 = *(uint32_u *)(((char *)(v8)) + 116);
                    v10 = (uint32_t)sub_144dc06c0(v9);
                    if (v10 < a2) goto continue_b33;
                    v11 = *(uint32_u *)(((char *)(v8)) + 40);
                    v12 = (float)(int64_t)(uint64_t)v10;
                    v13 = sub_144dc06c0(v9 > v11 ? v9 : v11);
                    v14 = a1->f0x30_16;
                    v15 = f32_fma(-0.0001f, v12, (float)(int64_t)(uint64_t)(uint32_t)v13 * -0.0001f);
                    if (v14 != 0) {
                        v16 = (void *)a1->f0x28_64;
                        v17 = (uint32_t)v14 << 6;
                        v18 = 0;
                        do {
                            v19 = ((char *)(v16)) + v18;
                            v20 = ((struct s_1401a3360_32 *)(*(ptr_u *)v19));
                            if (v20 == NULL) goto continue_b29;
                            if ((*(uint32_u *)(((char *)(v8)) + 64) & v20->f0x8_32) == 0) {
                                if ((*(uint32_u *)(((char *)(v8)) + 68) & v20->f0xc_32) == 0) goto continue_b29;
                            }
                            if (*(uint32_u *)(((char *)(v19)) + 28) != 0) {
                                v15 = 1.0f + v15 + *(float_u *)(((char *)(v19)) + 8);
                            }
                        continue_b29:
                            v18 = v18 + 64;
                        } while (v17 != v18);
                    }
                    v7 = v6 > v15 ? (uint32_t)v5 : v7;
                    v6 = f32_min_x86(v15, v6);
                }
            continue_b33:
                v5 = v5 + 1;
            } while (v5 != 96);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return v7;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = a1->f0x40_64;
            v26 = v24;
            for (;;) {
                if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                    pause();
                    v25 = a1->f0x40_64;
                } else {
                    v27 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = a1->f0x40_64;
        do {
            local_90 = v30;
            for (; v30 <= 4294967295; v30 = local_90) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_90) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_90 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}

int32_t sub_142d62b80(struct s_142d62b80_0 *a1, struct s_142d62b80_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v13, v23, v24, v25, v26, v34;
    uint32_t v4, v5, v36, v38, v40;
    bool v6, v37, v42, v46;
    uint16_t v7;
    struct s_142d62b80_32 *v8;
    float v9, v14, v15, v17, v18, v29;
    uint64_t v10, v11, v19, v20, v22, v27, v28, v31, v32, v35;
    struct s_142d62b80_33 *v12;
    void *v16, *v21;
    uint8_t v30;
    struct s_142d62b80_34 *v33;
    int64_t v39, v41, v43, v44, v45;
    uint8_t local_140[40];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    VCALL(a2, 4)(a2, &local_b8);
    if ((a2->f0x44_32 | a2->f0x40_32) != 0) {
        v1 = local_b8;
        *(ptr_u *)&local_140[8] = a2;
        v2 = v_fsub32x4(v1, *(uint128_u *)a3);
        v3 = v_fmul32x4(v2, v2);
        v4 = a1->f0x38_32;
        for (;;) {
            if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
                v5 = atomic_cas32((uint64_t)&a1->f0x38_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                v7 = a1->f0x30_16;
                *(ptr_u *)&local_140[24] = ((char *)((void *)a1)) + 56;
                v8 = ((struct s_142d62b80_32 *)(*(ptr_u *)&local_140[8]));
                if (v7 == 0) {
                    v9 = 0.0f;
                } else {
                    v10 = 0;
                    v9 = 0.0f;
                    v11 = 0;
                    do {
                        v12 = ((struct s_140045f20_0 *)(*(ptr_u *)(a1->f0x28_64 + v10)));
                        v13 = v12->f0x8_64;
                        local_f8 = v8->f0x40_64;
                        local_e8 = v13;
                        if ((uint8_t)sub_144eae420(&local_e8, &local_f8) == 0) goto continue_b24;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12, v8, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))   != 0) {
                            v9 = f32_max_x86(*(float_u *)(a1->f0x28_64 + v10 + 8), v9);
                        }
                    continue_b24:
                        v11 = v11 + 1;
                        v10 = v10 + 64;
                    } while (v11 < a1->f0x30_16);
                }
                v14 = v8->f0x68_f32;
                v15 = *(float_u *)&g_1492dcfc8;
                v16 = ((char *)((void *)a1)) + 848;
                *(ptr_u *)&local_140[32] = v16;
                v17 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), (uint128_t)as_u32(v15), (uint128_t)as_u32(v14))), v15);
                v18 = v17 * v17;
                v19 = 0;
                v20 = 0;
                for (;;) {
                    v21 = ((char *)(v16)) + v19 * 272;
                    v22 = VCALL(v21, 2)(v21);
                    if (v21 == v8) goto continue_b44;
                    if ((uint8_t)v22 == 0) goto continue_b44;
                    VCALL(v21, 4)(v21, &local_c8);
                    VCALL(v8, 4)(v8, &local_d8);
                    v23 = v_fsub32x4(local_d8, local_c8);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if ((int8_t)v8->f0x54_8 >= 0 && (v8->f0x40_8 & 0x10) == 0 && v18 > as_f32((uint32_t)v26)) {
                        v27 = VCALL(v21, 7)(v21);
                        if ((uint8_t)v27 == ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8)) {
                            if ((*(uint8_t *)(((char *)(v21)) + 84) & 0x20) != 0) {
                                v8->f0x54_8 = v8->f0x54_8 | 0x20;
                            }
                        }
                    }
                    if (a1->f0x30_16 == 0) goto continue_b44;
                    *(uint64_u *)&local_140[16] = v20;
                    v28 = 8;
                    v29 = -1.0f;
                    v30 = 0;
                    v31 = 0;
                    do {
                        v32 = a1->f0x28_64 + v28;
                        v33 = ((struct s_140045f20_0 *)(*(ptr_u *)(v32 - 8)));
                        if (v33 == NULL) goto continue_b40;
                        v34 = v33->f0x8_64;
                        local_118 = *(uint64_u *)(((char *)(v21)) + 64);
                        local_108 = v34;
                        if ((uint8_t)sub_144eae420(&local_108, &local_118) == 0) goto continue_b40;
                        v29 = f32_max_x86(v29, *(float_u *)v32);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 14))(v33, *(uint64_u *)&local_140[8], v21, v26)   != 0) goto continue_b40;
                        if (*(float_u *)(a1->f0x28_64 + v28) >= v9) {
                            v20 = *(uint64_u *)&local_140[16];
                            sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)&local_140[24])));
                            return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
                        }
                        v30 = 1;
                    continue_b40:
                        v31 = v31 + 1;
                        v28 = v28 + 64;
                    } while (v31 < a1->f0x30_16);
                    v8 = ((struct s_142d62b80_32 *)(*(ptr_u *)&local_140[8]));
                    v20 = *(uint64_u *)&local_140[16];
                    v16 = *(ptr_u *)&local_140[32];
                    if ((v30 & (v9 > v29)) != 1) goto continue_b44;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 11))(v21)   == 0) {
                        sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(v21)));
                        goto continue_b44;
                    }
                    sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)&local_140[24])));
                    return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
                continue_b44:
                    v20 = (v20 & 0xffffffffffffff00) | (uint8_t)(v19 > 94);
                    if (v19 == 95) {
                        sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)&local_140[24])));
                        return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
                    }
                    v19 = v19 + 1;
                }
            } else {
                v35 = v4;
                v36 = atomic_cas32((uint64_t)&a1->f0x38_32, v4, v4 + 256);
                v37 = v4 == v36;
                if (v4 != v36) {
                    v4 = v37 ? v35 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
                if (v38 != 0) {
                    v39 = a1->f0x40_64;
                    v40 = v38;
                    for (;;) {
                        if (__builtin_expect(!!(v39 < 4294967296), 0)) {
                            pause();
                            v39 = a1->f0x40_64;
                        } else {
                            v41 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v42 = v39 == v41;
                            v43 = v42 ? v39 : v41;
                            if (v39 == v43) goto L_b19;
                            v39 = v43;
                        }
                        if (v40 == 1) break;
                        v40 = v40 - 1;
                    }
                }
                v44 = a1->f0x40_64;
                do {
                    *(uint64_u *)local_140 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_140) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_140) != 0) goto L_b19;
                    }
                    v45 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v46 = v44 == v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_140 != (uint64_t)v44);
            L_b19:
                v4 = v35;
            }
        }
    }
    v20 = 0;
    return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
}

uint64_t sub_142d62fa0(struct s_142d62fa0_0 *a1, void *a2, float a3)
{
    float v1;
    void *v2, *v11, *v12;
    uint128_t v3, v7, v8, v9;
    struct s_142d62fa0_32 *v4;
    uint64_t v5, v6;
    int32_t v10;
    bool v13;
    uint8_t v14;
    uint128_t local_88;

    v1 = *(float_u *)&g_147c32268;
    v2 = ((char *)((void *)a1)) + 0x6950;
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = ((struct s_142d62fa0_32 *)(((char *)((void *)a1)) + 848));
    v5 = 0;
    do {
        v6 = VCALL(v4, 2)(v4);
        if ((uint8_t)v6 == 0) goto continue_b6;
        v6 = VCALL(v4, 4)(v4, &local_88);
        v7 = v_fsub32x4(*(uint128_t *)a2, local_88);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b6;
        v4->f0x58_f32 = a3 + v4->f0x58_f32;
        v10 = a1->f0x6990_32;
        v11 = ((char *)(v2)) + v10;
        v12 = (void *)memchr(v2, (uint32_t)v5, (int64_t)v10);
        v13 = v12 != NULL;
        v14 = v12 != v11;
        v6 = ((uint64_t)v12 & 0xffffffffffffff00) | v14;
        if (v10 != 64 && (v13 & v14) == 0) {
            a1->f0x6990_32 = v10 + 1;
            *(uint8_t *)v11 = v5;
        }
    continue_b6:
        v4 = ((struct s_142d62fa0_32 *)(((char *)((void *)v4)) + 272));
        v5 = v5 + 1;
    } while (v5 != 96);
    return v6;
}

int32_t sub_142d630c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_144e3f250(*(uint32_u *)&g_147c322a0 + a1, a1);
    }
    return v1;
}

void sub_142d630f0(struct s_142d630f0_0 *a1)
{
    struct class_146370c50 *v1;
    uint32_t v2, v3, v6, v8, v10, v21, v31, v39, v41, v42, v44, v46, v53, v56, v57;
    bool v4, v7, v12, v16, v45;
    uint64_t v5, v19, v20, v23, v24, v27, v28, v29, v32, v33, v34, v35, v43, v54;
    uint64_t v9, v11, v13, v14, v15;
    uint16_t v17;
    struct s_142d630f0_33 *v18;
    void *v22, *v25, *v26, *v36, *v37, *v40, *v47, *v58, *v59;
    struct s_142d630f0_34 *v30;
    int32_t v38;
    struct s_142d630f0_36 *v48;
    uint128_t v49, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_142d630f0_39 *v50;
    struct s_142d630f0_40 *v51;
    struct s_142d630f0_42 *v52;
    struct s_142d630f0_43 *v55;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[80];

    sub_142d63680(a1);
    sub_142d64450(a1);
    v1 = ((struct class_146370c50 *)(((char *)((void *)a1)) + 0x69d0));
    if (a1->f0x6a20_32 == 0) {
        v2 = a1->f0x38_32;
        for (;;) {
        continue_b2:
            if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
                v3 = atomic_cas32((uint64_t)&a1->f0x38_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&a1->f0x38_32, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
                v9 = a1->f0x40_64;
                v10 = v8;
                while (v10 != 0) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x40_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) {
                            v2 = v5;
                            goto continue_b2;
                        }
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = a1->f0x40_64;
                do {
                    *(uint64_u *)local_a8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_a8) != 0) {
                            v2 = v5;
                            goto continue_b2;
                        }
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_a8 != (uint64_t)v14);
                v2 = v5;
            }
        }
        v17 = a1->f0x30_16;
        *(ptr_u *)&local_a8[72] = ((char *)((void *)a1)) + 56;
        local_d8 = (uint64_t)a1;
        if (v17 != 0) {
            local_c8 = (uint64_t)v1;
            v18 = (struct s_142d630f0_33 *)local_d8;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            v22 = NULL;
            do {
                v23 = v19 << 6;
                v24 = v18->f0x28_64 + v23;
                if (*(uint32_u *)(v24 + 28) == 0) goto continue_b40;
                if (*(uint8_t *)(v24 + 56) != 1) goto continue_b40;
                v25 = *(ptr_u *)v24;
                if (v25 == NULL) goto continue_b40;
                v26 = *(ptr_u *)v25;
                local_d0 = v23;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VTCALL(v26, 28))(v25, v20, v23)   != 0), 1)) {
                    v27 = v18->f0x28_64;
                    v28 = local_d0;
                    v29 = v27 + v28;
                    if (*(uint16_u *)(v29 + 48) == 0) goto continue_b40;
                    local_c0 = v19;
                    v30 = (struct s_142d630f0_34 *)(v29 + 32);
                    v31 = 0;
                    do {
                        v32 = v30->f0x8_64 + ((uint64_t)v31 << 6);
                        if (__builtin_expect(!!(*(uint32_u *)(v32 + 48) < *(uint32_u *)(v32 + 40)), 1)) {
                            v33 = *(uint64_u *)(v27 + v28);
                            v34 = v21;
                            if (v21 == (uint32_t)v20) {
                                local_b8 = v33;
                                v35 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                                local_b0 = v35;
                                v36 = (void *)sub_144d9c140(8, v35 << 4);
                                local_dc = v21;
                                if (v21 != 0) {
                                    memcpy(v36, v22, v34 << 4);
                                }
                                if (v22 != NULL) {
                                    sub_144d9c130(((uint64_t)(v22)));
                                }
                                v21 = local_dc;
                                v22 = v36;
                                v33 = local_b8;
                                v28 = local_d0;
                                v20 = local_b0;
                                v19 = local_c0;
                            }
                            v37 = ((char *)(v22)) + (v34 << 4);
                            *(uint64_u *)v37 = v32 + 16;
                            *(uint64_u *)(((char *)(v37)) + 8) = v33;
                            v18 = (struct s_142d630f0_33 *)local_d8;
                            v27 = v18->f0x28_64;
                            v21 = v21 + 1;
                        }
                        v38 = v31 + 1;
                        if (v38 < v30->f0x10_16) {
                            v31 = v38;
                        } else {
                            v31 = 0;
                            v30 = NULL;
                        }
                    } while (v31 != 0 || v30 != NULL);
                }
            continue_b40:
                v19 = v19 + 1;
            } while (v19 < v18->f0x30_16);
            if (v21 == 0) {
                v1 = (struct class_146370c50 *)local_c8;
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            } else {
                v39 = *(uint32_u *)&g_14abbef40;
                v1 = (struct class_146370c50 *)local_c8;
                v40 = v22;
                v41 = 0;
                v42 = 0xffffffff;
                v43 = 0;
                do {
                    v44 = (uint32_t)sub_144dc06d0(*(uint32_u *)(*(uint64_u *)v40 + 40), v39);
                    v45 = v44 > v41;
                    v46 = v45 ? (uint32_t)v43 : v42;
                    v43 = v43 + 1;
                    v40 = ((char *)(v40)) + 16;
                    v41 = v45 ? v44 : v41;
                    v42 = v46;
                } while (v21 != v43);
                if (__builtin_expect(!!(v46 == -1), 1)) {
                    sub_144d9c130(((uint64_t)(v22)));
                } else {
                    v47 = ((char *)(v22)) + ((uint64_t)v46 << 4);
                    v48 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v47));
                    v49 = *(uint128_t *)v48;
                    v48->f0x28_32 = v39;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v49, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v49, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                        sub_144d9c130(((uint64_t)(v22)));
                    } else {
                        *(uint32_u *)&local_a8[16] = 0x1ffff;
                        *(uint32_u *)&local_a8[32] = 0xffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint64_u *)&local_a8[44] = 0;
                        }
                        *(uint128_t *)local_a8 = v49;
                        v50 = ((struct s_14005c700_43 *)(*(ptr_u *)v47));
                        *(uint32_u *)&local_a8[20] = v50->f0x14_32;
                        v51 = ((struct s_142d630f0_40 *)(*(ptr_u *)(((char *)(v47)) + 8)));
                        *(uint8_t *)&local_a8[40] = v51->f0x40_8;
                        *(uint8_t *)&local_a8[41] = v51->f0x41_8;
                        *(uint32_u *)&local_a8[24] = v51->f0x3c_32;
                        *(uint32_u *)&local_a8[28] = v50->f0x18_32;
                        *(uint64_u *)&local_a8[44] = v51->f0x8_64;
                        *(uint32_u *)&local_a8[36] = ((uint32_t (*)(FD_ANYARGS))VCALL(v51, 29))(v51);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v51, 26))(v51)   != 0) {
                            v52 = ((struct s_142d630f0_42 *)(*(ptr_u *)(local_d8 + 832)));
                            *(uint32_u *)&local_a8[32] = v52->f0x2a060_32;
                            v53 = v52->f0x2a064_32;
                            v54 = (uint64_t)v53 & 0x1ffff;
                            if (v54 != 0x1ffff) {
                                v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                                if (v55 != NULL) {
                                    v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                                    if (((v56 >> 17) & 0x3ff) == v53 >> 22) {
                                        v57 = v55->f0x30_32;
                                        if ((v56 & v57) == v57) {
                                            v58 = (void *)v55->f0x0_64;
                                            if (v58 != NULL) {
                                                v59 = ((char *)(v58)) + (uint32_t)v54 * v55->f0x8_32;
                                                v60 = *(uint128_t *)(((char *)(v59)) + 112);
                                                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v62 = v_fadd32x4(v49, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v61, v61, 1, 3)), 0x4200000042000000, v_fneg32x4(v60)));
                                                v63 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)(v59)) + 64)), 0, 0, 1, 2, 7);
                                                v64 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)(v59)) + 80)), 0, 0, 1, 2, 7);
                                                v65 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)(v59)) + 96)), 0, 0, 1, 2, 7);
                                                v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
                                                v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
                                                *(uint128_t *)local_a8 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
                                            }
                                        }
                                    }
                                }
                            }
                            *(uint32_u *)&local_a8[16] = v53;
                        }
                        ((struct class_146370c50 *)(v1))->vf1(((struct s_14172d530_1 *)(local_a8)));
                        sub_144d9c130(((uint64_t)(v22)));
                    }
                }
            }
        }
        sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)&local_a8[72])));
        a1 = (struct s_142d630f0_0 *)local_d8;
        if (a1->f0x6a20_32 == 0) {
            return;
        }
    }
    ((struct class_146370c50 *)(v1))->vf2();
    if (a1->f0x6a20_32 != 2) {
        return;
    }
    sub_142d649f0(a1); return;
}

void sub_142d63680(struct s_142d63680_0 *a1)
{
    uint32_t v1, v3, v22, v37, v38, v41, v43, v45, v54, v60, v61, v78, v94, v96, v97, v100, v102, v104,
        v114, v116, v119, v121, v123, v144, v146, v159, v163, v165, v167;
    void *v2, *v11, *v20, *v34, *v55, *v56, *v62, *v64, *v74, *v76, *v79, *v81, *v83, *v85, *v87, *v89,
        *v90, *v91, *v92, *v95, *v113, *v136, *v150, *v153, *v154, *v155, *v158;
    bool v4, v39, v42, v47, v51, v98, v101, v106, v110, v117, v120, v125, v130, v164, v169, v174;
    struct s_142d63680_32 *v5;
    int16_t v6, v8, v21, v82, v132, v149;
    struct s_1455b72d0_0 *v7;
    uint64_t v9, v10, v12, v19, v23, v25, v26, v27, v29, v30, v31, v32, v33, v40, v57, v84, v88, v99,
        v118, v128, v133, v134, v135, v147, v148, v151, v152, v160, v161, v162, v172;
    float v13, v14, v15, v141;
    uint128_t v16, v17, v53, v58, v63, v65, v66, v67, v68, v69, v70, v71, v72, v75, v77, v137, v142, v143,
        v145, v156, v157;
    struct s_142d63680_33 *v18;
    v256_t v24;
    struct s_142d63680_34 *v28;
    struct s_140b8fdf0_0 *v35;
    struct s_142d63680_35 *v36;
    int64_t v44, v46, v48, v49, v50, v103, v105, v107, v108, v109, v122, v124, v126, v127, v129, v166,
        v168, v170, v171, v173;
    struct s_142d63680_36 *v52;
    struct s_142d63680_37 *v59;
    struct s_142d63680_38 *v73;
    struct s_1454511d0_0 *v80;
    struct s_142d63680_42 *v86;
    struct s_142d63680_43 *v93;
    struct s_142d63680_44 *v111;
    int32_t v112;
    struct s_142d63680_45 *v115;
    struct s_142d63680_46 *v131;
    struct s_142d63680_47 *v138, *v139;
    struct s_142d63680_48 *v140;
    uint64_t local_2b00;
    uint8_t local_2af4[12];
    uint8_t local_2ae8[32];
    uint8_t local_2ac8[16];
    uint8_t local_2ab0[40];
    uint128_t local_2a88;
    uint8_t local_2a78[16];
    uint128_t local_2a68;
    uint8_t local_2a58[16];
    uint128_t local_2a48;
    uint8_t local_2a38[16];
    uint128_t local_2a28;
    uint8_t local_2a18[12];
    uint8_t local_2a08[988];
    uint8_t local_25f8[16];
    uint8_t local_25e8[9568];

    __chkstk();
    v1 = a1->f0x38_32;
    local_2b00 = (uint64_t)a1;
    *(ptr_u *)&local_2af4[4] = ((char *)((void *)a1)) + 56;
    v2 = ((char *)((void *)a1)) + 56;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)v2, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (__builtin_expect(!!(v1 != v3), 0)) {
                v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_142d63680_32 *)local_2b00;
            v6 = v5->f0x30_16;
            v7 = (struct s_1455b72d0_0 *)v5->f0x28_64;
            if (v6 == 0) {
                v8 = 0;
            } else {
                v9 = (uint32_t)v6 << 6;
                v10 = 0;
                do {
                    v11 = ((char *)((void *)v7)) + v10;
                    v12 = sub_144dc06c0(*(uint32_u *)(((char *)(v11)) + 24));
                    if (*(uint8_t *)(((char *)(v11)) + 56) != 0) {
                        v13 = 1.0f;
                    } else {
                        v13 = 0.0f;
                    }
                    v14 = f32_fma(0.010000001f, (float)(int64_t)(uint64_t)(uint32_t)v12, *(float_u *)(((char *)(v11)) + 8));
                    if (*(uint32_u *)(((char *)(v11)) + 28) == 0) {
                        v15 = 0.0f;
                    } else {
                        v15 = 1.0f;
                    }
                    *(float_u *)(((char *)(v11)) + 12) = v13 * v14 * v15;
                    v10 = v10 + 64;
                } while (v9 != v10);
                v8 = v6;
            }
            sub_1455b72d0(v7, ((char *)((void *)v7)) + ((uint32_t)v8 << 6), v8, ((uint64_t)(sub_145ecab80)));
            ((void * (*)(FD_ANYARGS))sub_140465670)(*(uint64_u *)&local_2af4[4],   &v16,   &v17);
            v18 = (struct s_142d63680_33 *)local_2b00;
            v19 = v18->f0x340_64;
            v20 = ((char *)((void *)v18)) + 688;
            *(ptr_u *)&local_2ae8[24] = v20;
            *(uint64_u *)local_2ab0 = v19;
            *(ptr_u *)&local_2ab0[8] = v20;
            *(uint64_u *)&local_2ab0[16] = 0;
            *(uint8_t *)&local_2ab0[24] = 1;
            v21 = v18->f0x30_16;
            *(ptr_u *)&local_25f8[8] = local_25e8;
            *(uint64_u *)local_25f8 = 8;
            if (v21 < 9) {
                v22 = 0;
                v23 = (uint64_t)local_25e8;
            } else {
                v23 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v21 * 1196,   &v16,   &v17);
                *(uint64_u *)&local_25f8[8] = v23;
                *(uint32_u *)local_25f8 = v21;
                v22 = *(uint32_u *)&local_25f8[4];
            }
            if (v22 != v21) {
                v24 = concat256_128(v16, v17);
                v25 = (uint64_t)v22 * 1196;
                v26 = v23 + v25;
                v27 = (uint64_t)v21 * 1196 - v25;
                do {
                    if (v26 != 0) {
                        *(v256_u *)v26 = v_eq32x8(v24, v24);
                        *(uint16_u *)(v26 + 32) = 0;
                        *(uint8_t *)(v26 + 34) = 0;
                        *(uint64_u *)(v26 + 36) = 32;
                    }
                    v26 = v26 + 1196;
                    v27 = v27 - 1196;
                } while (v27 != 0);
            }
            v28 = (struct s_142d63680_34 *)local_2b00;
            *(uint32_u *)&local_25f8[4] = v21;
            if (v28->f0x30_16 != 0) {
                v29 = 0;
                v30 = 0;
                v31 = 0;
                do {
                    v32 = v28->f0x28_64 + v29;
                    v33 = *(uint64_u *)&local_25f8[8] + v30;
                    *(uint64_u *)&local_2ab0[16] = v32;
                    *(uint8_t *)&local_2ab0[24] = 0;
                    v34 = *(ptr_u *)v32;
                    VCALL(v34, 24)(v34, local_2ab0, v33);
                    v31 = v31 + 1;
                    v29 = v29 + 64;
                    v30 = v30 + 1196;
                } while (v31 < v28->f0x30_16);
            }
            if (v28->f0x69a0_8 == 0) {
                v35 = ((struct s_1401013c0_1 *)(((char *)((void *)v28)) + 0x69a0));
            } else {
                *(uint32_u *)local_2a08 = 0x1ffff;
                *(uint64_u *)&local_2a08[16] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[24] = 0;
                *(uint64_u *)&local_2a08[80] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[88] = 0;
                *(uint64_u *)&local_2a08[144] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[152] = 0;
                *(uint64_u *)&local_2a08[208] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[216] = 0;
                *(uint64_u *)&local_2a08[272] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[280] = 0;
                *(uint64_u *)&local_2a08[336] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[344] = 0;
                *(uint64_u *)&local_2a08[400] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[408] = 0;
                *(uint64_u *)&local_2a08[464] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[472] = 0;
                *(uint64_u *)&local_2a08[528] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[536] = 0;
                *(uint64_u *)&local_2a08[592] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[600] = 0;
                *(uint64_u *)&local_2a08[656] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[664] = 0;
                *(uint64_u *)&local_2a08[720] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[728] = 0;
                *(uint64_u *)&local_2a08[784] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[792] = 0;
                *(uint64_u *)&local_2a08[848] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[856] = 0;
                *(uint64_u *)&local_2a08[912] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[920] = 0;
                *(uint64_u *)&local_2a08[976] = 0xffffffffffff;
                *(uint32_u *)&local_2a08[984] = 0;
                if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)v28)) + 0x69a0)), local_2af4, ((struct s_140005030_32 *)(local_2a08))) == 0) goto L_b144;
                if (*(uint32_u *)local_2af4 != 1 || *(int32_u *)&local_2a08[4] < 1) {
                    v35 = ((struct s_1401013c0_1 *)(((char *)((void *)v28)) + 0x69a0));
                    v28 = (struct s_142d63680_34 *)local_2b00;
                } else {
                    v36 = (struct s_142d63680_35 *)local_2b00;
                    *(ptr_u *)&local_2ab0[32] = ((char *)((void *)v28)) + 0x69a0;
                    v37 = v36->f0x10_32;
                    for (;;) {
                        if (__builtin_expect(!!((v37 & 0x10000ff) == 0), 1)) {
                            v38 = atomic_cas32((uint64_t)&v36->f0x10_32, v37, v37 | 0x1000000);
                            v39 = v37 == v38;
                            if (v37 == v38) break;
                            v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                        } else {
                            v40 = v37;
                            v41 = atomic_cas32((uint64_t)&v36->f0x10_32, v37, v37 + 0x10000);
                            v42 = v37 == v41;
                            if (v37 != v41) {
                                v37 = v42 ? v40 : (uint64_t)v41;
                                continue;
                            }
                            v43 = ((uint32_t)v36->f0x20_64 >> 7) & 0xffffff;
                            v44 = v36->f0x20_64;
                            v45 = v43;
                            while (v45 != 0) {
                                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                                    pause();
                                    v44 = v36->f0x20_64;
                                } else {
                                    v46 = atomic_cas64((uint64_t)&v36->f0x20_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                                    v47 = v44 == v46;
                                    v48 = v47 ? v44 : v46;
                                    if (v44 == v48) goto L_b57;
                                    v44 = v48;
                                }
                                v45 = v45 - 1;
                            }
                            v49 = v36->f0x20_64;
                            do {
                                *(uint64_u *)local_2ae8 = v49;
                                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_2ae8) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v36)) + 32, 1, local_2ae8) != 0) goto L_b57;
                                }
                                v50 = atomic_cas64((uint64_t)&v36->f0x20_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                v51 = v49 == v50;
                                v49 = v51 ? v49 : v50;
                            } while (*(uint64_u *)local_2ae8 != (uint64_t)v49);
                        L_b57:
                            v37 = v40;
                        }
                    }
                    v52 = (struct s_142d63680_36 *)local_2b00;
                    v53 = *(uint128_t *)&local_2a08[32];
                    v54 = *(uint32_u *)local_2a08;
                    v55 = ((char *)((void *)v52)) + (int64_t)(int32_t)v52->f0x69c8_32 * 272;
                    v56 = ((char *)(v55)) + 848;
                    v57 = (uint64_t)v54 & 0x1ffff;
                    if (v57 == 0x1ffff) {
                        v58 = v53;
                    } else {
                        v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
                        if (v59 == NULL) {
                            v58 = v53;
                        } else {
                            v60 = *(uint32_u *)(v59->f0x28_64 + (v57 << 2));
                            if (((v60 >> 17) & 0x3ff) != v54 >> 22 || (v61 = v59->f0x30_32, (v60 & v61) != v61)) {
                                v58 = v53;
                            } else {
                                v62 = (void *)v59->f0x0_64;
                                if (v62 == NULL) {
                                    v58 = v53;
                                } else {
                                    v63 = (uint32_t)v53;
                                    v64 = ((char *)(v62)) + (uint32_t)v57 * v59->f0x8_32;
                                    v65 = *(uint128_t *)(((char *)(v64)) + 112);
                                    v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v67 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), *(uint128_u *)(((char *)(v64)) + 96), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), *(uint128_u *)(((char *)(v64)) + 80), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(((char *)(v64)) + 64), v65)));
                                    v68 = v_shuffle32x4(v67, v65, 0, 1, 2, 7);
                                    v69 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66), v68));
                                    v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                                    v71 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v65), 0, 1, 2, 7);
                                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v58 = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71);
                                }
                            }
                        }
                    }
                    v73 = (struct s_142d63680_38 *)local_2b00;
                    v74 = ((char *)((void *)v73)) + 0x69b0;
                    v75 = *(uint128_t *)v74;
                    v76 = ((char *)(v55)) + 933;
                    *(uint8_t *)v76 = *(uint8_t *)v76 & 0xdf;
                    sub_1409eb150(((struct s_140068600_0 *)(v73->f0x340_64 + 0x29ed0)), ((struct class_146661740 *)(v56)), 0);
                    local_2a28 = v58;
                    v77 = *(uint128_t *)v74;
                    VCALL(v56, 6)(v56, &local_2a28);
                    VCALL(v56, 14)(v56, ((uint32_t)*(uint16_u *)&local_2a08[64] & 0x40) >> 6);
                    *(uint32_u *)(((char *)(v55)) + 1080) = *(uint32_u *)&local_2a08[24];
                    *(uint64_u *)(((char *)(v55)) + 1072) = *(uint64_u *)&local_2a08[16];
                    *(uint32_u *)(((char *)(v55)) + 1084) = (uint32_t)(v53 >> 96);
                    v78 = *(uint16_u *)&local_2a08[64];
                    v79 = ((char *)(v55)) + 932;
                    v80 = ((struct s_140068220_32 *)(*(ptr_u *)&local_2ae8[24]));
                    *(uint32_u *)v79 = ((v78 << 8) & 0x8000) | ((*(uint32_u *)v79 & 0xfffe7fff) | ((v78 & 8) << 13));
                    sub_1454511d0(v80, ((struct s_140068730_0 *)(*(uint64_u *)(v73->f0x340_64 + 0x2a070))));
                    v81 = (void *)v73->f0x69c0_64;
                    if (v81 != NULL) {
                        v82 = *(uint16_u *)(local_2b00 + 720);
                        if (v82 != 0) {
                            v83 = *(ptr_u *)(local_2b00 + 712);
                            v84 = v82;
                            do {
                                v85 = ((char *)(v83)) + 16;
                                v86 = ((struct s_142d63680_42 *)(*(ptr_u *)v85));
                                if (v86 == v81) {
                                    local_2a88 = v58;
                                    v87 = (void *)v86->f0x18_64;
                                    if (__builtin_expect(!!(v87 != NULL), 1)) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v87, 8))(v87, &local_2a88)   != 0) goto L_b79;
                                    }
                                    if (!(*(float_u *)(*(uint64_u *)v85 + 168) > as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)))) goto L_b79;
                                    v88 = (uint64_t)local_2a38;
                                } else {
                                    v89 = ((char *)(v83)) + 8;
                                    v90 = *(ptr_u *)v89;
                                    if (v90 != v81) goto continue_142d63deb;
                                    local_2a48 = v58;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v90, 22))(v90, &local_2a48)   != 0) goto L_b79;
                                    v91 = *(ptr_u *)v89;
                                    VCALL(v91, 12)(v91, local_2ae8, local_2ac8);
                                    if (!(*(float_u *)&local_2ac8[8] > as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)))) goto L_b79;
                                    v88 = (uint64_t)local_2a58;
                                }
                                *(uint128_t *)v88 = v77;
                                VCALL(v56, 6)(v56, v88);
                                goto L_b79;
                            continue_142d63deb:
                                v83 = ((char *)(v83)) + 80;
                                v84 = v84 - 1;
                            } while (v84 != 0);
                        }
                    }
                L_b79:
                    v92 = ((char *)(v55)) + 912;
                    *(uint64_u *)v92 = 0;
                    v93 = (struct s_142d63680_43 *)local_2b00;
                    *(uint64_u *)local_2a18 = *(uint64_u *)&local_25f8[8];
                    v94 = *(uint32_u *)&local_25f8[4];
                    *(uint32_u *)&local_2a18[8] = v94;
                    sub_142d64f80(v93, ((uint64_t)(local_2ab0)), ((struct s_14001b020_1 *)(local_2a18)), v56);
                    local_2a68 = v75;
                    if ((uint8_t)sub_142d62b80(v93, ((struct s_142d62b80_1 *)(v56)), &local_2a68) == 0) {
                        sub_1409eb090(((void *)(v93->f0x340_64)), ((struct class_146661740 *)(v56)));
                    } else {
                        sub_142d623e0(v93, ((struct s_1404e2000_1 *)(local_2ab0)), v56);
                        v95 = ((char *)(v55)) + 1040;
                        *(uint32_u *)local_2ac8 = *(uint32_u *)v79;
                        *(uint64_u *)local_2ae8 = *(uint64_u *)v92;
                        VCALL(v56, 4)(v56, local_2a78);
                        sub_140fa4410(v93, ((struct class_146661740 *)(v56)), local_2a78, local_2ac8, ((uint64_t)(local_2ae8)), ((uint64_t)(v95)));
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v36)) + 16)));
                    v28 = (struct s_142d63680_34 *)local_2b00;
                    v35 = ((struct s_1401013c0_1 *)(*(ptr_u *)&local_2ab0[32]));
                }
            }
            v96 = v28->f0x10_32;
            for (;;) {
                if ((v96 & 0x10000ff) == 0) {
                    v97 = atomic_cas32((uint64_t)&v28->f0x10_32, v96, v96 | 0x1000000);
                    v98 = v96 == v97;
                    if (v96 == v97) break;
                    v96 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                } else {
                    v99 = v96;
                    v100 = atomic_cas32((uint64_t)&v28->f0x10_32, v96, v96 + 0x10000);
                    v101 = v96 == v100;
                    if (v96 != v100) {
                        v96 = v101 ? v99 : (uint64_t)v100;
                        continue;
                    }
                    v102 = ((uint32_t)v28->f0x20_64 >> 7) & 0xffffff;
                    if (v102 != 0) {
                        v103 = v28->f0x20_64;
                        v104 = v102;
                        for (;;) {
                            if (__builtin_expect(!!(v103 < 4294967296), 0)) {
                                pause();
                                v103 = v28->f0x20_64;
                            } else {
                                v105 = atomic_cas64((uint64_t)&v28->f0x20_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                                v106 = v103 == v105;
                                v107 = v106 ? v103 : v105;
                                if (v103 == v107) goto L_b100;
                                v103 = v107;
                            }
                            if (v104 == 1) break;
                            v104 = v104 - 1;
                        }
                    }
                    v108 = v28->f0x20_64;
                    do {
                        *(uint64_u *)local_2a08 = v108;
                        for (; v108 <= 4294967295; v108 = *(uint64_u *)local_2a08) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v28)) + 32, 1, local_2a08) != 0) goto L_b100;
                        }
                        v109 = atomic_cas64((uint64_t)&v28->f0x20_64, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                        v110 = v108 == v109;
                        v108 = v110 ? v108 : v109;
                    } while (*(uint64_u *)local_2a08 != (uint64_t)v108);
                L_b100:
                    v96 = v99;
                }
            }
            v111 = (struct s_142d63680_44 *)local_2b00;
            v112 = (uint32_t)sub_142d62940(v111, 0);
            if (v112 >= 0) {
                *(uint32_u *)&local_2ae8[24] = v112;
                v113 = ((char *)((void *)v111)) + (uint64_t)(uint32_t)v112 * 272 + 848;
                sub_1409eb090(((void *)(v111->f0x340_64)), ((struct class_146661740 *)(v113)));
                v114 = v111->f0x38_32;
                v115 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_2af4[4]));
                for (;;) {
                    if ((v114 & 0x10000ff) == 0) {
                        v116 = atomic_cas32((uint64_t)v115, v114, v114 | 0x1000000);
                        v117 = v114 == v116;
                        if (v114 == v116) break;
                        v114 = v117 ? (uint64_t)v114 : (uint64_t)v116;
                    } else {
                        v118 = v114;
                        v119 = atomic_cas32((uint64_t)v115, v114, v114 + 0x10000);
                        v120 = v114 == v119;
                        if (v114 != v119) {
                            v114 = v120 ? v118 : (uint64_t)v119;
                            continue;
                        }
                        v121 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
                        if (v121 != 0) {
                            v122 = a1->f0x48_64;
                            v123 = v121;
                            for (;;) {
                                if (__builtin_expect(!!(v122 < 4294967296), 0)) {
                                    pause();
                                    v122 = a1->f0x48_64;
                                } else {
                                    v124 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v122, (uint64_t)(v122 + -4294967296));
                                    v125 = v122 == v124;
                                    v126 = v125 ? v122 : v124;
                                    if (v122 == v126) goto L_b118;
                                    v122 = v126;
                                }
                                if (v123 == 1) break;
                                v123 = v123 - 1;
                            }
                        }
                        v127 = a1->f0x48_64;
                        do {
                            *(uint64_u *)local_2a08 = v127;
                            for (; v127 <= 4294967295; v127 = *(uint64_u *)local_2a08) {
                                v128 = sub_140006180(((char *)((void *)a1)) + 72, 1, local_2a08);
                                v115 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_2af4[4]));
                                if ((uint8_t)v128 != 0) goto L_b118;
                            }
                            v129 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v127, (uint64_t)(v127 + -4294967296));
                            v130 = v127 == v129;
                            v127 = v130 ? v127 : v129;
                        } while (*(uint64_u *)local_2a08 != (uint64_t)v127);
                    L_b118:
                        v114 = v118;
                    }
                }
                v131 = (struct s_142d63680_46 *)local_2b00;
                v132 = v131->f0x30_16;
                if (v132 != 0) {
                    v133 = (uint32_t)v132 << 6;
                    v134 = 0;
                    do {
                        v135 = v131->f0x28_64 + v134;
                        if (*(uint32_u *)(v135 + 28) == 0 || *(uint8_t *)(v135 + 56) != 1) goto continue_b124;
                        *(uint32_u *)(v135 + 24) = *(uint32_u *)&g_14abbef40;
                        v136 = *(ptr_u *)v135;
                        *(uint64_u *)&local_2ab0[16] = v135;
                        *(uint32_u *)local_2af4 = 0x34001;
                        *(uint8_t *)&local_2ab0[24] = 0;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v136, 7))(v136, v113, local_2af4, local_2ab0)   != 0) {
                            VCALL(v113, 4)(v113, local_2a08);
                            v137 = *(uint128_t *)local_2a08;
                            v138 = (struct s_142d63680_47 *)VCALL(v113, 18)(v113);
                            if (v138 == NULL) {
                                v139 = NULL;
                            } else {
                                v139 = (uint8_t)sub_144ff6c80(v138->f0x30_8, v138->f0x9c_32) != 0 ? v138 : NULL;
                            }
                            v140 = (struct s_142d63680_48 *)local_2b00;
                            v141 = v140->f0x7654_f32;
                            v142 = cosf(v141);
                            v143 = (uint32_t)-(int32_t)(0.0f < v141);
                            *(uint64_u *)&local_2a08[36] = 0xbf800000bf800000;
                            v144 = *(uint32_u *)&g_1492dcfb4;
                            *(uint128_t *)local_2a08 = v137;
                            *(ptr_u *)&local_2a08[16] = v139;
                            *(uint32_u *)&local_2a08[24] = v144;
                            *(uint32_u *)&local_2a08[28] = v_select32x4(v143, v142, u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v145 = VCALL(v136, 22)(v136, v143, v144);
                            v146 = *(uint32_u *)local_2af4;
                            *(uint32_u *)&local_2a08[32] = v145;
                            *(uint32_u *)&local_2a08[44] = v146;
                            v147 = VCALL(v136, 23)(v136, local_2ab0);
                            v140->f0x69c0_64 = v147;
                            if (v147 == 0) {
                                v148 = *(uint32_u *)&local_2ae8[24];
                            } else {
                                v148 = *(uint32_u *)&local_2ae8[24];
                                *(uint128_t *)local_2ae8 = 0;
                                *(uint128_t *)local_2ac8 = 0;
                                v149 = v140->f0x2d0_16;
                                if (v149 != 0) {
                                    v150 = (void *)v140->f0x2c8_64;
                                    v151 = (uint64_t)((uint32_t)v149 << 4) * 5;
                                    v152 = 0;
                                    for (;;) {
                                        v153 = ((char *)(v150)) + v152;
                                        v154 = *(ptr_u *)(((char *)(v153)) + 16);
                                        if ((uint64_t)v154 == v147) break;
                                        v155 = *(ptr_u *)(((char *)(v153)) + 8);
                                        if ((uint64_t)v155 == v147) {
                                            VCALL(v155, 12)(v155, local_2ae8, local_2ac8, v151);
                                            v148 = *(uint32_u *)&local_2ae8[24];
                                            goto L_b139;
                                        }
                                        v152 = v152 + 80;
                                        if (v151 == v152) goto L_b139;
                                    }
                                    *(uint128_t *)local_2ae8 = *(uint128_t *)(((char *)(v154)) + 144);
                                    *(uint128_t *)local_2ac8 = *(uint128_t *)(((char *)(v154)) + 160);
                                }
                            L_b139:
                                v156 = *(uint128_t *)local_2ae8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v156, 0)) & 7) != 0) {
                                    v157 = v_fsub32x4(v137, v156);
                                    *(float_u *)&local_2a08[40] = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v157, v157, 1, 2)) + 1.0f, *(float_u *)&local_2ac8[8] - as_f32((uint32_t)v_shuffle64x2(v137, v137, 1, 2)));
                                }
                            }
                            sub_141fd7010(((struct s_1400ca9a0_35 *)(v35)), ((struct s_141fd7010_1 *)(local_2a08)), v148);
                            v115 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_2af4[4]));
                            goto L_b142;
                        }
                        v131 = (struct s_142d63680_46 *)local_2b00;
                        v115 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_2af4[4]));
                    continue_b124:
                        v134 = v134 + 64;
                    } while (v133 != v134);
                }
            L_b142:
                sub_140465670(v115);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v28)) + 16)));
        L_b144:
            v158 = *(ptr_u *)&local_25f8[8];
            v159 = *(uint32_u *)&local_25f8[4];
            if (v159 != 0) {
                v160 = (uint64_t)v159 * 1196;
                v161 = 0;
                do {
                    *(uint64_u *)(((char *)(v158)) + v161 + 36) = 32;
                    v161 = v161 + 1196;
                } while (v160 != v161);
            }
            *(uint32_u *)&local_25f8[4] = 0;
            if (((v158 == NULL) | ((void *)local_25e8 == v158)) == 0) {
                sub_144d9c130(((uint64_t)(v158)));
            }
            return;
        }
        v162 = v1;
        v163 = atomic_cas32((uint64_t)v2, v1, v1 + 0x10000);
        v164 = v1 == v163;
        if (v1 != v163) {
            v1 = v164 ? v162 : (uint64_t)v163;
            continue;
        }
        v165 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v165 != 0) {
            v166 = a1->f0x48_64;
            v167 = v165;
            for (;;) {
                if (__builtin_expect(!!(v166 < 4294967296), 0)) {
                    pause();
                    v166 = a1->f0x48_64;
                } else {
                    v168 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v166, (uint64_t)(v166 + -4294967296));
                    v169 = v166 == v168;
                    v170 = v169 ? v166 : v168;
                    if (v166 == v170) goto L_b17;
                    v166 = v170;
                }
                if (v167 == 1) break;
                v167 = v167 - 1;
            }
        }
        v171 = a1->f0x48_64;
        do {
            *(uint64_u *)local_25f8 = v171;
            for (; v171 <= 4294967295; v171 = *(uint64_u *)local_25f8) {
                v172 = sub_140006180(((char *)((void *)a1)) + 72, 1, local_25f8);
                v2 = *(ptr_u *)&local_2af4[4];
                if ((uint8_t)v172 != 0) goto L_b17;
            }
            v173 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v171, (uint64_t)(v171 + -4294967296));
            v174 = v171 == v173;
            v171 = v174 ? v171 : v173;
        } while (*(uint64_u *)local_25f8 != (uint64_t)v171);
    L_b17:
        v1 = v162;
    }
}

void sub_142d64450(struct s_142d64450_0 *a1)
{
    void *v1, *v12, *v27, *v28, *v32, *v34, *v37;
    uint64_t v2, v9, v10, v11, v17, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v36, v39, v40, v41,
        v53;
    uint32_t v3, v4, v6, v7, v16, v35, v38, v42, v44, v46, v54, v56, v58;
    bool v5, v8, v43, v48, v52, v55, v60, v64;
    uint128_t v13, v14, v33;
    uint16_t v15;
    v256_t v18;
    int32_t v31;
    uint64_t v45, v47, v49, v50, v51, v57, v59, v61, v62, v63;
    uint32_t local_324c;
    uint8_t local_3248[40];
    uint64_t local_3220;
    uint8_t local_3218[12];
    uint128_t local_3208;
    uint128_t local_31f8;
    uint128_t local_31e8;
    uint8_t local_31d8[8];
    uint8_t local_31a6[3038];
    uint8_t local_25c8[16];
    uint8_t local_25b8[9568];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 688;
    v2 = a1->f0x340_64;
    *(ptr_u *)&local_3248[32] = v1;
    *(uint64_u *)local_3248 = v2;
    *(ptr_u *)&local_3248[8] = v1;
    *(uint64_u *)&local_3248[16] = 0;
    *(uint8_t *)&local_3248[24] = 1;
    v3 = a1->f0x10_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            *(uint64_u *)local_31d8 = 64;
            v6 = a1->f0x38_32;
            for (;;) {
                if ((v6 & 0x10000ff) == 0) {
                    v7 = atomic_cas32((uint64_t)&a1->f0x38_32, v6, v6 | 0x1000000);
                    v8 = v6 == v7;
                    if (v6 != v7) {
                        v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        continue;
                    }
                    if (a1->f0x30_16 != 0) {
                        v9 = 0;
                        v10 = 0;
                        do {
                            v11 = a1->f0x28_64 + v9;
                            if (*(uint32_u *)(v11 + 28) != 0 && *(uint8_t *)(v11 + 56) == 1) {
                                v12 = *(ptr_u *)v11;
                                if (v12 != NULL) {
                                    *(uint64_u *)&local_3248[16] = v11;
                                    *(uint8_t *)&local_3248[24] = 0;
                                    VCALL(v12, 8)(v12, local_31d8, local_3248);
                                }
                            }
                            if (*(uint32_u *)&local_31d8[4] == *(uint32_u *)local_31d8) break;
                            v10 = v10 + 1;
                            v9 = v9 + 64;
                        } while (v10 < a1->f0x30_16);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                    if (*(uint32_u *)&local_31d8[4] == 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
                        return;
                    }
                    ((void (*)(FD_ANYARGS))sub_1454511d0)(*(uint64_u *)&local_3248[32], *(uint64_u *)(a1->f0x340_64 + 0x2a070),   &v13,   &v14);
                    v15 = a1->f0x30_16;
                    *(ptr_u *)&local_25c8[8] = local_25b8;
                    *(uint64_u *)local_25c8 = 8;
                    if (v15 < 9) {
                        v16 = 0;
                        v17 = (uint64_t)local_25b8;
                    } else {
                        v17 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v15 * 1196,   &v13,   &v14);
                        *(uint64_u *)&local_25c8[8] = v17;
                        *(uint32_u *)local_25c8 = v15;
                        v16 = *(uint32_u *)&local_25c8[4];
                    }
                    if (v16 != v15) {
                        v18 = concat256_128(v13, v14);
                        v19 = (uint64_t)v16 * 1196;
                        v20 = v17 + v19;
                        v21 = (uint64_t)v15 * 1196 - v19;
                        do {
                            if (v20 != 0) {
                                *(v256_u *)v20 = v_eq32x8(v18, v18);
                                *(uint16_u *)(v20 + 32) = 0;
                                *(uint8_t *)(v20 + 34) = 0;
                                *(uint64_u *)(v20 + 36) = 32;
                            }
                            v20 = v20 + 1196;
                            v21 = v21 - 1196;
                        } while (v21 != 0);
                    }
                    *(uint32_u *)&local_25c8[4] = v15;
                    if (a1->f0x30_16 != 0) {
                        v22 = 0;
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = a1->f0x28_64 + v22;
                            v26 = *(uint64_u *)&local_25c8[8] + v23;
                            *(uint64_u *)&local_3248[16] = v25;
                            *(uint8_t *)&local_3248[24] = 0;
                            v27 = *(ptr_u *)v25;
                            VCALL(v27, 24)(v27, local_3248, v26);
                            v24 = v24 + 1;
                            v22 = v22 + 64;
                            v23 = v23 + 1196;
                        } while (v24 < a1->f0x30_16);
                    }
                    if (*(uint32_u *)&local_31d8[4] != 0) {
                        v28 = ((char *)((void *)a1)) + 848;
                        v29 = (uint64_t)local_31a6;
                        v30 = 0;
                        do {
                            v31 = (uint32_t)sub_142d62940(a1, 5000);
                            if (v31 < 0) break;
                            v32 = ((char *)(v28)) + (uint64_t)(uint32_t)v31 * 272;
                            sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(v32)));
                            v33 = *(uint128_t *)(v29 - 34);
                            local_31e8 = v33;
                            VCALL(v32, 6)(v32, &local_31e8);
                            VCALL(v32, 14)(v32, *(uint8_t *)(v29 - 2));
                            *(uint32_u *)(((char *)(v32)) + 232) = *(uint32_u *)(v29 - 10);
                            *(uint64_u *)(((char *)(v32)) + 224) = *(uint64_u *)(v29 - 18);
                            *(uint32_u *)(((char *)(v32)) + 236) = *(uint32_u *)(v29 - 6);
                            v34 = ((char *)(v32)) + 84;
                            *(uint32_u *)v34 = ((uint32_t)*(uint8_t *)(v29 - 1) << 15) | ((*(uint32_u *)v34 & 0xfffe7fff) | ((uint32_t)*(uint8_t *)v29 << 16));
                            v35 = *(uint32_u *)&local_25c8[4];
                            *(uint64_u *)local_3218 = *(uint64_u *)&local_25c8[8];
                            *(uint32_u *)&local_3218[8] = v35;
                            sub_142d64f80(a1, ((uint64_t)(local_3248)), ((struct s_14001b020_1 *)(local_3218)), v32);
                            local_31f8 = v33;
                            if ((uint8_t)sub_142d62b80(a1, ((struct s_142d62b80_1 *)(v32)), &local_31f8) == 0) {
                                sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(v32)));
                            } else {
                                local_324c = *(uint32_u *)v34;
                                v36 = *(uint64_u *)(((char *)(v32)) + 64);
                                local_3208 = v33;
                                local_3220 = v36;
                                sub_140fa4410(a1, ((struct class_146661740 *)(v32)), &local_3208, &local_324c, ((uint64_t)(&local_3220)), ((uint64_t)(((char *)(v32)) + 192)));
                                sub_142d623e0(a1, ((struct s_1404e2000_1 *)(local_3248)), v32);
                            }
                            v30 = v30 + 1;
                            v29 = v29 + 48;
                        } while (v30 < *(uint32_u *)&local_31d8[4]);
                    }
                    v37 = *(ptr_u *)&local_25c8[8];
                    v38 = *(uint32_u *)&local_25c8[4];
                    if (v38 != 0) {
                        v39 = (uint64_t)v38 * 1196;
                        v40 = 0;
                        do {
                            *(uint64_u *)(((char *)(v37)) + v40 + 36) = 32;
                            v40 = v40 + 1196;
                        } while (v39 != v40);
                    }
                    *(uint32_u *)&local_25c8[4] = 0;
                    if (((v37 == NULL) | ((void *)local_25b8 == v37)) == 0) {
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
                    return;
                }
                v41 = v6;
                v42 = atomic_cas32((uint64_t)&a1->f0x38_32, v6, v6 + 0x10000);
                v43 = v6 == v42;
                if (v6 != v42) {
                    v6 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
                if (v44 != 0) {
                    v45 = a1->f0x48_64;
                    v46 = v44;
                    for (;;) {
                        if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                            pause();
                            v45 = a1->f0x48_64;
                        } else {
                            v47 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v48 = v45 == v47;
                            v49 = v48 ? v45 : v47;
                            if (v45 == v49) goto L_b34;
                            v45 = v49;
                        }
                        if (v46 == 1) break;
                        v46 = v46 - 1;
                    }
                }
                v50 = a1->f0x48_64;
                do {
                    *(uint64_u *)local_25c8 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_25c8) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_25c8) != 0) goto L_b34;
                    }
                    v51 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_25c8 != (uint64_t)v50);
            L_b34:
                v6 = v41;
            }
        } else {
            v53 = v3;
            v54 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 + 0x10000);
            v55 = v3 == v54;
            if (v3 != v54) {
                v3 = v55 ? v53 : (uint64_t)v54;
                continue;
            }
            v56 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
            if (v56 != 0) {
                v57 = a1->f0x20_64;
                v58 = v56;
                for (;;) {
                    if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                        pause();
                        v57 = a1->f0x20_64;
                    } else {
                        v59 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                        v60 = v57 == v59;
                        v61 = v60 ? v57 : v59;
                        if (v57 == v61) goto L_b17;
                        v57 = v61;
                    }
                    if (v58 == 1) break;
                    v58 = v58 - 1;
                }
            }
            v62 = a1->f0x20_64;
            do {
                *(uint64_u *)local_25c8 = v62;
                for (; v62 <= 4294967295; v62 = *(uint64_u *)local_25c8) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, local_25c8) != 0) goto L_b17;
                }
                v63 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                v64 = v62 == v63;
                v62 = v64 ? v62 : v63;
            } while (*(uint64_u *)local_25c8 != (uint64_t)v62);
        L_b17:
            v3 = v53;
        }
    }
}

void sub_142d649f0(struct s_142d649f0_0 *a1)
{
    struct s_142d649f0_33 *v1;
    void *v2, *v7, *v9, *v33, *v40, *v42, *v43;
    uint32_t v3, v4, v6, v11, v12, v18, v41, v44, v47, v51, v53, v55;
    bool v5, v52, v57, v61;
    uint64_t v8, v13, v14, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v39, v45,
        v46, v48, v49, v50;
    struct s_142d649f0_35 *v10;
    uint128_t v15, v16, v35, v36, v37, v38;
    int16_t v17;
    v256_t v20;
    int32_t v32;
    uint64_t v54, v56, v58, v59, v60;
    uint8_t local_3298[52];
    uint8_t local_3264[20];
    uint64_t local_3250;
    uint8_t local_3248[25];
    uint8_t local_3228[12];
    uint128_t local_3218;
    uint128_t local_3208;
    uint128_t local_31f8;
    uint64_t local_31e8;
    uint8_t local_31b6[3038];
    uint8_t local_25d8[16];
    uint8_t local_25c8[9568];

    __chkstk();
    v1 = (struct s_142d649f0_33 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 688;
    *(ptr_u *)local_3248 = v1;
    *(ptr_u *)&local_3248[8] = v2;
    *(uint64_u *)&local_3248[16] = 0;
    *(uint8_t *)&local_3248[24] = 1;
    sub_1454511d0(((struct s_140068220_32 *)(v2)), ((struct s_140068730_0 *)(v1->f0x2a070_64)));
    v3 = a1->f0x10_32;
    for (;;) {
    continue_b2:
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = a1->f0x69f0_32;
            v7 = ((char *)((void *)a1)) + 0x69d0;
            v8 = (uint64_t)v6 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    v9 = (void *)((((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
                }
            }
            v13 = a1->f0x6a0c_64;
            local_31e8 = 64;
            *(uint64_u *)&local_3264[4] = v13;
            v14 = ((struct class_146370c50 *)((struct class_146370c50 *)v7))->vf3(((struct s_140005030_32 *)(&local_31e8)), (uint64_t)(&v15), (uint64_t)(&v16));
            v17 = a1->f0x30_16;
            *(ptr_u *)&local_25d8[8] = local_25c8;
            *(uint64_u *)local_25d8 = 8;
            if (v17 < 9) {
                v18 = 0;
                v19 = (uint64_t)local_25c8;
            } else {
                v19 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v17 * 1196,   &v15,   &v16);
                *(uint64_u *)&local_25d8[8] = v19;
                *(uint32_u *)local_25d8 = v17;
                v18 = *(uint32_u *)&local_25d8[4];
            }
            if (v18 != v17) {
                v20 = concat256_128(v15, v16);
                v21 = (uint64_t)v18 * 1196;
                v22 = v19 + v21;
                v23 = (uint64_t)v17 * 1196 - v21;
                do {
                    if (v22 != 0) {
                        *(v256_u *)v22 = v_eq32x8(v20, v20);
                        *(uint16_u *)(v22 + 32) = 0;
                        *(uint8_t *)(v22 + 34) = 0;
                        *(uint64_u *)(v22 + 36) = 32;
                    }
                    v22 = v22 + 1196;
                    v23 = v23 - 1196;
                } while (v23 != 0);
            }
            *(uint32_u *)&local_25d8[4] = v17;
            if (a1->f0x30_16 != 0) {
                v24 = 0;
                v25 = 0;
                v26 = 0;
                do {
                    v27 = *(uint64_u *)&local_25d8[8] + v25;
                    *(uint64_u *)&local_3248[16] = a1->f0x28_64 + v24;
                    *(uint8_t *)&local_3248[24] = 0;
                    sub_140067850(((struct s_1400065c0_32 *)(local_3248)), v27);
                    v26 = v26 + 1;
                    v24 = v24 + 64;
                    v25 = v25 + 1196;
                } while (v26 < a1->f0x30_16);
            }
            if ((int32_t)v14 >= 1) {
                v28 = *(uint64_u *)&local_3264[4];
                *(ptr_u *)&local_3264[12] = ((char *)((void *)a1)) + 848;
                v29 = (uint32_t)v14;
                v30 = (v29 << 4) + (v29 << 5);
                v31 = 0;
                do {
                    v32 = (uint32_t)sub_142d62940(a1, 5000);
                    if (v32 < 0) break;
                    v33 = (void *)((uint64_t)(uint32_t)v32 * 272 + *(uint64_u *)&local_3264[12]);
                    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(v33)));
                    v34 = (uint64_t)local_3298 + v31;
                    v35 = *(uint128_t *)(v34 + 192);
                    if (v9 != NULL) {
                        v36 = *(uint128_t *)(((char *)(v9)) + 112);
                        v37 = (uint32_t)v35;
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v35 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v36))));
                    }
                    VCALL(v33, 17)(v33, v9);
                    local_31f8 = v35;
                    VCALL(v33, 6)(v33, &local_31f8);
                    VCALL(v33, 14)(v33, *(uint8_t *)(v34 + 224));
                    v39 = (uint64_t)local_31b6 + v31;
                    *(uint32_u *)(((char *)(v33)) + 232) = *(uint32_u *)(v39 - 10);
                    *(uint64_u *)(((char *)(v33)) + 224) = *(uint64_u *)(v39 - 18);
                    *(uint32_u *)(((char *)(v33)) + 236) = *(uint32_u *)(v34 + 220);
                    v40 = ((char *)(v33)) + 84;
                    v41 = *(uint64_u *)&local_3264[4];
                    *(uint32_u *)v40 = ((uint32_t)*(uint8_t *)(v34 + 226) << 16) | ((*(uint32_u *)v40 & 0xfffe7fff) | ((uint32_t)*(uint8_t *)(v34 + 225) << 15));
                    v42 = ((char *)(v33)) + 72;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | v41;
                    v43 = ((char *)(v33)) + 76;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | (uint32_t)(v28 >> 32);
                    *(uint64_u *)local_3228 = *(uint64_u *)&local_25d8[8];
                    v44 = *(uint32_u *)&local_25d8[4];
                    *(uint32_u *)&local_3228[8] = v44;
                    sub_142d64f80(a1, ((uint64_t)(local_3248)), ((struct s_14001b020_1 *)(local_3228)), v33);
                    local_3208 = v35;
                    if ((uint8_t)sub_142d62b80(a1, ((struct s_142d62b80_1 *)(v33)), &local_3208) == 0) {
                        sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(v33)));
                    } else {
                        *(uint32_u *)local_3264 = *(uint32_u *)v40;
                        v45 = *(uint64_u *)(((char *)(v33)) + 64);
                        local_3218 = v35;
                        local_3250 = v45;
                        sub_140fa4410(a1, ((struct class_146661740 *)(v33)), &local_3218, local_3264, ((uint64_t)(&local_3250)), ((uint64_t)(((char *)(v33)) + 192)));
                        sub_142d623e0(a1, ((struct s_1404e2000_1 *)(local_3248)), v33);
                    }
                    v31 = v31 + 48;
                } while (v30 != v31);
            }
            v46 = *(uint64_u *)&local_25d8[8];
            v47 = *(uint32_u *)&local_25d8[4];
            if (v47 != 0) {
                v48 = (uint64_t)v47 * 1196;
                v49 = 0;
                do {
                    *(uint64_u *)(v46 + v49 + 36) = 32;
                    v49 = v49 + 1196;
                } while (v48 != v49);
            }
            *(uint32_u *)&local_25d8[4] = 0;
            if (((v46 == 0) | ((uint64_t)local_25c8 == v46)) == 0) {
                sub_144d9c130(v46);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
            return;
        }
        v50 = v3;
        v51 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 + 0x10000);
        v52 = v3 == v51;
        if (v3 != v51) {
            v3 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        v54 = a1->f0x20_64;
        v55 = v53;
        while (v55 != 0) {
            if (__builtin_expect(!!(v54 < 4294967296), 0)) {
                pause();
                v54 = a1->f0x20_64;
            } else {
                v56 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                v57 = v54 == v56;
                v58 = v57 ? v54 : v56;
                if (v54 == v58) {
                    v3 = v50;
                    goto continue_b2;
                }
                v54 = v58;
            }
            v55 = v55 - 1;
        }
        v59 = a1->f0x20_64;
        do {
            *(uint64_u *)local_25d8 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_25d8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, local_25d8) != 0) {
                    v3 = v50;
                    goto continue_b2;
                }
            }
            v60 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_25d8 != (uint64_t)v59);
        v3 = v50;
    }
}

void sub_142d64f80(struct s_142d64f80_0 *a1, uint64_t a2, struct s_142d64f80_2 *a3, void *a4)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_142d62520_1 *v5;
    void *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_68[24];
    uint8_t local_50[12];

    *(ptr_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[8] = a2;
    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = a3->f0x8_32;
                v5 = ((struct s_1404e2000_1 *)(*(ptr_u *)&local_68[8]));
                v6 = *(ptr_u *)&local_68[16];
                *(uint64_u *)local_50 = a3->f0x0_64;
                *(uint32_u *)&local_50[8] = v4;
                sub_142d62520(a1, v5, local_50, v6);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v7 = v1;
            v8 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
            v9 = v1 == v8;
            if (__builtin_expect(!!(v1 != v8), 1)) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
            v11 = a1->f0x48_64;
            v12 = v10;
            while (v12 != 0) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = a1->f0x48_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b16;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = a1->f0x48_64;
            do {
                *(uint64_u *)local_68 = v16;
                for (; v16 <= 4294967295; v16 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_68) != 0) goto L_b16;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (*(uint64_u *)local_68 != (uint64_t)v16);
        L_b16:
            v1 = v7;
        }
    }
}

struct class_146372070 *class_146372070::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146372070_vtbl *)((void *)&g_146372070));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_146372060 *class_146372060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146372060_vtbl *)((void *)&g_146372060));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1466c8688 *class_1466c8688::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1466c8688_vtbl *)((void *)&g_1466c8688));
    sub_144ff6b90(((struct class_1466c8690 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_146370ba0 *class_1466617f0::vf0(uint32_t a2)
{
    struct class_146370ba0 *v1;

    v1 = ((struct class_146370ba0 *)(((char *)((void *)this)) - 208));
    this->vt = ((struct class_1466617f0_vtbl *)((void *)&g_1466c8688));
    sub_144ff6b90(((struct class_1466c8690 *)(this)));
    ((struct class_146370ba0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}

struct class_146661740 *class_146661740::deleting_dtor(uint32_t a2)
{
    this->f0xd0_64 = (uint64_t)&g_1466c8688;
    sub_144ff6b90(((struct class_1466c8690 *)(((char *)((void *)this)) + 208)));
    ((struct class_146370ba0 *)((struct class_146370ba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *class_146661740::vf5(void *a2)
{
    sub_142d65300(((struct s_14013ca70_0 *)(((char *)((void *)this)) + 208)), a2);
    return a2;
}

uint64_t class_146661740::vf9()
{
    return sub_142d65270(((struct s_14013ca70_0 *)(((char *)((void *)this)) + 208)));
}

float sub_142d65260(struct s_142d65260_0 *a1)
{
    return as_f32(a1->f0x11c_32);
}

uint64_t sub_142d65270(struct s_142d65270_0 *a1)
{
    struct s_142d65270_33 *v1;
    struct s_142d65270_32 *v2;
    uint64_t v3;

    if (a1->f0x40_64 == 0) {
        if (a1->f0x38_64 == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
        v1 = (struct s_142d65270_33 *)sub_14523d920(*(uint16_u *)(a1->f0x38_64 + 304));
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
        v2 = (struct s_142d65270_32 *)a1->f0x40_64;
        v1 = (struct s_142d65270_33 *)sub_1451c6b80(((struct s_1400854e0_32 *)(v2->f0x0_64)), v2->f0x10_32);
    }
    if (v1 == NULL || v1->f0x1fc_32 == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x178_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    return v3;
}

void sub_142d65300(struct s_142d65300_0 *a1, void *a2)
{
    void *v1, *v9, *v10;
    struct s_142d65300_32 *v2;
    uint128_t v3, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_142d65300_33 *v6;
    uint128_t local_28;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_142d65300_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        local_28 = 0;
        sub_14057b8e0(v2, ((struct s_140005a50_0 *)(&local_28)));
        v4 = *(uint32_u *)a1->f0x38_64;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                v11 = *(uint128_t *)(((char *)(v10)) + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_28);
                v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 64)), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 80)), 0, 0, 1, 2, 7);
                v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)(v10)) + 96)), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
                return;
            }
        }
        v3 = 0;
    } else {
        v3 = *(uint128_u *)(*(uint64_u *)v1 + 56);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_142d65430(struct s_142d65430_0 *a1)
{
    struct s_142d65430_33 *v1;
    struct s_142d65430_34 *v2;
    uint128_t v3, v4;
    uint16_t v5;
    uint8_t v6, v31;
    uint32_t v7, v20, v32, v34, v36, v38, v40, v41, v42, v44, v45, v52, v57;
    uint64_t v8, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22, v26, v29, v33, v35, v37, v39, v43,
        v50, v53, v58, v59;
    v256_t v9;
    int32_t v17, v24, v30, v46, v47, v48, v51, v54, v55;
    int64_t v18;
    struct s_142d65430_35 *v23;
    void *v25, *v27, *v49, *v56;
    struct s_1400854e0_1 *v28;
    uint8_t local_2ad5;
    uint32_t local_2ad4;
    uint64_t local_2ad0;
    uint64_t local_2ac8;
    uint64_t local_2ac0;
    uint64_t local_2ab8;
    uint8_t local_2ab0[25];
    uint8_t local_2a90[13];
    uint8_t local_2a80[89];
    uint8_t local_2a20[12];
    uint8_t local_2a10[13];
    uint8_t local_2a00[60];
    uint8_t local_29c0[13];
    uint8_t local_29b0[60];
    uint8_t local_2970[13];
    uint8_t local_2960[56];
    uint8_t local_2928[84];
    uint8_t local_2858[13];
    uint8_t local_2848[64];
    uint8_t local_2808[544];
    uint8_t local_25e8[9568];

    __chkstk();
    v1 = (struct s_142d65430_33 *)a1->f0x174e0_64;
    v2 = (struct s_142d65430_34 *)a1->f0x17510_64;
    *(uint64_u *)local_2808 = 16;
    *(ptr_u *)local_2ab0 = v2;
    *(ptr_u *)&local_2ab0[8] = ((char *)((void *)v1)) + 688;
    *(uint64_u *)&local_2ab0[16] = 0;
    *(uint8_t *)&local_2ab0[24] = 1;
    ((int32_t (*)(FD_ANYARGS))sub_1403024b0)(((char *)((void *)v2)) + 0x7680, local_2808,   &v3,   &v4);
    v5 = v1->f0x30_16;
    v6 = *(uint8_t *)(a1->f0x17510_64 + 0x2a096);
    *(ptr_u *)&local_2808[536] = local_25e8;
    *(uint64_u *)&local_2808[528] = 8;
    if (v5 < 9) {
        v7 = 0;
        v8 = (uint64_t)local_25e8;
    } else {
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v5 * 1196,   &v3,   &v4);
        *(uint64_u *)&local_2808[536] = v8;
        *(uint32_u *)&local_2808[528] = v5;
        v7 = *(uint32_u *)&local_2808[532];
    }
    if (v7 != v5) {
        v9 = concat256_128(v3, v4);
        v10 = (uint64_t)v7 * 1196;
        v11 = v8 + v10;
        v12 = (uint64_t)v5 * 1196 - v10;
        do {
            if (v11 != 0) {
                *(v256_u *)v11 = v_eq32x8(v9, v9);
                *(uint16_u *)(v11 + 32) = 0;
                *(uint8_t *)(v11 + 34) = 0;
                *(uint64_u *)(v11 + 36) = 32;
            }
            v11 = v11 + 1196;
            v12 = v12 - 1196;
        } while (v12 != 0);
    }
    *(uint32_u *)&local_2808[532] = v5;
    if (__builtin_expect(!!(v1->f0x30_16 != 0), 0)) {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint64_u *)&local_2808[536] + v14;
            *(uint64_u *)&local_2ab0[16] = v1->f0x28_64 + v13;
            *(uint8_t *)&local_2ab0[24] = 0;
            sub_140067850(((struct s_1400065c0_32 *)(local_2ab0)), v16);
            v15 = v15 + 1;
            v13 = v13 + 64;
            v14 = v14 + 1196;
        } while (v15 < v1->f0x30_16);
    }
    local_2ab8 = (uint64_t)&v1->f0x28_64;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_2928))->ctor();
    *(uint32_u *)&local_2858[8] = 0;
    *(uint8_t *)&local_2858[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2848)));
    *(uint128_u *)&local_2848[40] = 0;
    *(ptr_u *)local_2928 = (void *)&g_146661740;
    *(ptr_u *)local_2858 = (void *)&g_1466617f0;
    *(uint64_u *)&local_2848[56] = 0x4cbebc20;
    sub_144ff6b90(((struct class_1466c8690 *)(local_2858)));
    sub_144ff6990(((struct class_1466c8690 *)(local_2858)), 0);
    v17 = a1->f0x1751c_32;
    v18 = (uint32_t)(~(v17 >> 31) & v17);
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_2ad5 = (v6 & 0x10) >> 4;
    local_2ac0 = v19 + 5192;
    v20 = 0;
    v22 = v18 * 272;
    v21 = (v18 << 5) + (v18 << 8);
    for (;;) {
        v23 = (struct s_142d65430_35 *)v1->f0x298_64;
        if (v23 == NULL) {
            v24 = 96;
        } else {
            v24 = v23->f0x9000_32;
        }
        if (v18 >= v24) {
            a1->f0x17518_64 = 0xffffffff00000003;
            break;
        }
        a1->f0x1751c_32 = v18;
        if (v20 == 64) break;
        v25 = (void *)(v23 != NULL ? (uint64_t)v23 + v21 : v1->f0x2a0_64 + v22);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 2))(v25)   == 0) goto continue_b38;
        local_2ad4 = v20;
        v26 = ((uint64_t)(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)(v25)) + 208)))));
        v27 = ((char *)(v25)) + 272;
        v28 = ((struct s_1400854e0_0 *)(*(ptr_u *)v27));
        v29 = sub_145310f90(((void *)(*(uint64_u *)(((char *)(v25)) + 264))), v28);
        if (v26 == 0) {
            v30 = a1->f0x16c10_32;
            v20 = local_2ad4;
            a1->f0x16c10_32 = v30 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v30 << 3) + 0x16810) = v29;
        } else {
            local_2ad0 = v29;
            local_2ac8 = v22;
            *(ptr_u *)local_2a10 = (void *)&g_1466c8688;
            *(uint32_u *)&local_2a10[8] = 0;
            *(uint8_t *)&local_2a10[12] = 0;
            sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2a00)));
            sub_144efb600(((struct s_14013ca70_0 *)(local_2a10)), v28);
            v31 = local_2ad5;
            *(ptr_u *)local_2a10 = (void *)&g_146372090;
            *(uint32_u *)&local_2a00[56] = 0;
            sub_14526ae20(((struct s_1400854e0_0 *)(*(uint64_u *)v27)), v31);
            v32 = *(uint32_u *)&local_2808[532];
            v33 = local_2ab8;
            *(uint64_u *)local_2a20 = *(uint64_u *)&local_2808[536];
            *(uint32_u *)&local_2a20[8] = v32;
            v34 = (uint32_t)sub_1452d71e0(a1, ((struct class_1466c8688 *)(local_2a10)), ((struct class_146661740 *)(local_2928)), ((struct s_140067d10_1 *)(local_2ab0)), v33, ((uint64_t)(local_2a20)), ((uint64_t)(local_2808)), ((uint64_t)(((char *)(v25)) + 80)));
            if (v34 == 0) {
                *(uint32_u *)&local_2a90[8] = 0;
                *(uint8_t *)&local_2a90[12] = 0;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2a80)));
                *(uint128_u *)&local_2a80[40] = 0;
                *(ptr_u *)local_2a90 = (void *)&g_146372098;
                *(uint64_u *)&local_2a80[56] = 0xffffffffffffffff;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v22 = local_2ac8;
                v35 = *(uint64_u *)local_2ac0;
                if (__builtin_expect(!!(v35 == 0), 0)) {
                    *(uint64_u *)&local_2a80[64] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = *(uint64_u *)local_2ac0;
                }
                if (v35 == 0) {
                    *(uint32_u *)&local_2a80[72] = 0;
                }
                *(uint32_u *)&local_2a80[76] = 0;
                *(ptr_u *)local_29c0 = (void *)&g_1466c8688;
                *(uint32_u *)&local_29c0[8] = 0;
                *(uint64_u *)&local_2a80[80] = 0x3f800000;
                *(uint8_t *)&local_29c0[12] = 0;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_29b0)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_29c0)), ((struct s_14013ca70_0 *)(local_2a10)));
                *(ptr_u *)local_29c0 = (void *)&g_146372090;
                v36 = *(uint32_u *)&local_2a00[56];
                *(uint32_u *)&local_29b0[56] = v36;
                sub_144ff6b90(((struct class_1466c8690 *)(local_2a90)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_2a90)), ((struct s_14013ca70_0 *)(local_29c0)));
                *(ptr_u *)local_29c0 = (void *)&g_1466c8688;
                sub_144ff6b90(((struct class_1466c8690 *)(local_29c0)));
                v37 = *(uint64_u *)&local_2928[64];
                v38 = *(uint32_u *)&local_2928[80];
                *(uint64_u *)&local_2a80[56] = local_2ad0;
                *(uint32_u *)&local_2a80[76] = 0;
                *(uint64_u *)&local_2a80[64] = v37;
                *(uint32_u *)&local_2a80[72] = v38;
                *(uint32_u *)&local_2a80[84] = ((uint32_t (*)(FD_ANYARGS))VCALL(v25, 16))(v25, v37);
                v39 = VCALL(v25, 11)(v25);
                *(uint8_t *)&local_2a80[88] = (*(uint8_t *)&local_2a80[88] & 0xfe) | (uint8_t)v39;
                v40 = *(uint32_u *)(((char *)(v25)) + 32);
                if (!(v40 != 1)) {
                    v42 = *(uint32_u *)(((char *)(v25)) + 40);
                    v43 = sub_144dc06d0(v42, *(uint32_u *)&g_14abbef40);
                    if (v42 == 0) {
                        v44 = 0x3f000000;
                        *(uint32_u *)&local_2a80[80] = v44;
                    } else if ((uint32_t)v43 >= 3001) {
                        v45 = 0x3f000000;
                        *(uint32_u *)&local_2a80[80] = v45;
                    }
                } else {
                    if ((v40 & 0xfffffffe) == 2) {
                        v41 = 0x3fa00000;
                        *(uint32_u *)&local_2a80[80] = v41;
                    }
                }
                v46 = a1->f0x17220_32;
                a1->f0x17220_32 = v46 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v46 << 3) + 0x16e20) = local_2ad0;
                v47 = a1->f0x17428_32;
                a1->f0x17428_32 = v47 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v47 << 2) + 0x17228) = v18;
                v48 = a1->f0x15000_32;
                a1->f0x15000_32 = v48 + 1;
                *(ptr_u *)local_2970 = (void *)&g_1466c8688;
                *(uint32_u *)&local_2970[8] = 0;
                *(uint8_t *)&local_2970[12] = 0;
                v49 = ((char *)((void *)a1)) + (int64_t)v48 * 112;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2960)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_2970)), ((struct s_14013ca70_0 *)(local_2a90)));
                sub_144ff6b90(((struct class_1466c8690 *)(v49)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(v49)), ((struct s_14013ca70_0 *)(local_2970)));
                *(uint128_u *)(((char *)(v49)) + 72) = *(uint128_u *)&local_2a80[56];
                *(uint32_u *)(((char *)(v49)) + 88) = *(uint32_u *)&local_2a80[72];
                v50 = *(uint64_u *)&local_2a80[81];
                *(uint64_u *)(((char *)(v49)) + 92) = *(uint64_u *)&local_2a80[76];
                *(uint64_u *)(((char *)(v49)) + 97) = v50;
                v20 = local_2ad4 + 1;
                goto continue_b38;
            }
            if (v34 != 6) {
                v51 = a1->f0x16c10_32;
                v52 = v51 + 1;
                v53 = v51;
                v22 = local_2ac8;
                v20 = local_2ad4;
            } else {
                v54 = a1->f0x16c10_32;
                v52 = v54 + 1;
                v53 = v54;
                v22 = local_2ac8;
                v20 = local_2ad4 + 1;
            }
            a1->f0x16c10_32 = v52;
            *(uint64_u *)(((char *)((void *)a1)) + (v53 << 3) + 0x16810) = local_2ad0;
        }
        v55 = a1->f0x16e18_32;
        a1->f0x16e18_32 = v55 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v55 << 2) + 0x16c18) = v18;
    continue_b38:
        v18 = v18 + 1;
        v21 = v21 + 288;
        v22 = v22 + 272;
    }
    *(ptr_u *)local_2858 = (void *)&g_1466c8688;
    sub_144ff6b90(((struct class_1466c8690 *)(local_2858)));
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_2928))->dtor();
    v56 = *(ptr_u *)&local_2808[536];
    v57 = *(uint32_u *)&local_2808[532];
    if (v57 != 0) {
        v58 = (uint64_t)v57 * 1196;
        v59 = 0;
        do {
            *(uint64_u *)(((char *)(v56)) + v59 + 36) = 32;
            v59 = v59 + 1196;
        } while (v58 != v59);
    }
    *(uint32_u *)&local_2808[532] = 0;
    if (((v56 == NULL) | ((void *)local_25e8 == v56)) == 0) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    return;
}

struct class_1466c8688 *class_1466c8688::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_1466c8688_vtbl *)((void *)&g_1466c8688));
    sub_144ff6b90(((struct class_1466c8690 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_142d65cb0(struct s_142d65cb0_0 *a1)
{
    struct s_142d65cb0_32 *v1;
    int32_t v2, v5;
    uint8_t v3;
    uint32_t v4, v7, v13, v14;
    uint128_t v6, v9, v16;
    uint64_t v8, v10, v12;
    struct s_1411a14e0_0 *v11;
    void *v15;
    uint32_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_142d65cb0_32 *)a1->f0x174e0_64;
    sub_142d65dc0(a1);
    v2 = a1->f0x15000_32;
    v3 = (v2 == 768) | (a1->f0x174d0_32 == -1);
    if (v3 != 1) {
        return;
    }
    if (v2 <= 128) {
        if (v2 <= (int32_t)a1->f0x17500_32) {
            v4 = 6;
            a1->f0x17518_32 = v4;
            return;
        }
    }
    v5 = a1->f0x17520_32;
    if (v5 >= v1->f0x30_16) {
        v7 = *(uint32_u *)&g_147c32458;
        v8 = *(uint32_u *)&g_147c32454;
        v6 = a1->f0x17508_32;
        local_58 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 0x174f0);
        local_78 = v7;
        v10 = (uint64_t)local_68;
        v11 = ((struct s_14013cf80_0 *)(((char *)((void *)a1)) + 0x17450));
        v12 = (uint64_t)&local_58;
    } else {
        v13 = *(uint32_u *)&g_147c32458;
        v14 = *(uint32_u *)&g_147c32454;
        v11 = ((struct s_14013cf80_0 *)(((char *)((void *)a1)) + 0x17450));
        v15 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)(uint32_t)v5 << 6));
        v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 16))(v15, v3);
        local_38 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 0x174f0);
        local_78 = v13;
        v10 = (uint64_t)local_48;
        v12 = (uint64_t)&local_38;
        v8 = v14;
    }
    *(uint128_t *)v10 = v9;
    sub_1411a14e0(v11, ((void *)(v10)), ((void *)(v12)), v8, local_78);
    a1->f0x1751c_32 = 0;
    v4 = 4;
    a1->f0x17518_32 = v4;
    return;
}

void sub_142d65dc0(struct s_142d65dc0_0 *a1)
{
    struct s_142d65dc0_34 *v1;
    uint128_t v2, v3;
    uint64_t v4, v8, v10, v11, v12, v13, v14, v15, v16, v23, v25, v26, v28, v29, v31, v32, v33, v36, v42,
        v45, v49, v50, v52;
    uint16_t v5;
    uint8_t v6, v21;
    uint32_t v7, v20, v34, v35, v37, v38, v44, v46, v48, v51;
    v256_t v9;
    struct s_142d65dc0_35 *v17, *v53;
    struct s_142d65dc0_36 *v18;
    void *v19, *v22, *v41, *v47;
    int32_t v24, v27, v30, v39, v40;
    struct s_142d65dc0_33 *v43;
    uint8_t local_2ac9;
    uint64_t local_2ac8;
    uint64_t local_2ac0;
    uint8_t local_2ab8[25];
    uint8_t local_2a98[16];
    uint8_t local_2a88[89];
    uint8_t local_2a28[12];
    uint8_t local_2a18[13];
    uint8_t local_2a08[60];
    uint8_t local_29c8[13];
    uint8_t local_29b8[60];
    uint8_t local_2978[32];
    uint8_t local_2950[13];
    uint8_t local_2940[56];
    uint8_t local_2908[84];
    uint8_t local_2838[13];
    uint8_t local_2828[64];
    uint8_t local_27e8[544];
    uint8_t local_25c8[9568];

    __chkstk();
    *(uint64_u *)local_27e8 = 16;
    sub_1403024b0(((struct s_1403024b0_0 *)(a1->f0x17510_64 + 0x7680)), ((struct s_140001550_33 *)(local_27e8)));
    v1 = (struct s_142d65dc0_34 *)a1->f0x174e0_64;
    *(uint64_u *)local_2ab8 = a1->f0x17510_64;
    *(ptr_u *)&local_2ab8[8] = ((char *)((void *)v1)) + 688;
    *(uint64_u *)&local_2ab8[16] = 0;
    *(uint8_t *)&local_2ab8[24] = 1;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_2908))->ctor();
    *(uint32_u *)&local_2838[8] = 0;
    *(uint8_t *)&local_2838[12] = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2828)));
    *(uint128_u *)&local_2828[40] = 0;
    *(ptr_u *)local_2908 = (void *)&g_146661740;
    *(ptr_u *)local_2838 = (void *)&g_1466617f0;
    *(uint64_u *)&local_2828[56] = 0x4cbebc20;
    sub_144ff6b90(((struct class_1466c8690 *)(local_2838)));
    ((void (*)(FD_ANYARGS))sub_144ff6990)(local_2838, 0,   &v2,   &v3);
    v4 = ((uint64_t)(sub_1401ec990(((void *)(a1->f0x174b0_64)))));
    v5 = v1->f0x30_16;
    v6 = *(uint8_t *)(a1->f0x17510_64 + 0x2a096);
    *(ptr_u *)&local_27e8[536] = local_25c8;
    *(uint64_u *)&local_27e8[528] = 8;
    if (v5 < 9) {
        v7 = 0;
        v8 = (uint64_t)local_25c8;
    } else {
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v5 * 1196,   &v2,   &v3);
        *(uint64_u *)&local_27e8[536] = v8;
        *(uint32_u *)&local_27e8[528] = v5;
        v7 = *(uint32_u *)&local_27e8[532];
    }
    if (v7 != v5) {
        v9 = concat256_128(v2, v3);
        v10 = (uint64_t)v7 * 1196;
        v11 = v8 + v10;
        v12 = (uint64_t)v5 * 1196 - v10;
        do {
            if (v11 != 0) {
                *(v256_u *)v11 = v_eq32x8(v9, v9);
                *(uint16_u *)(v11 + 32) = 0;
                *(uint8_t *)(v11 + 34) = 0;
                *(uint64_u *)(v11 + 36) = 32;
            }
            v11 = v11 + 1196;
            v12 = v12 - 1196;
        } while (v12 != 0);
    }
    *(uint32_u *)&local_27e8[532] = v5;
    if (v1->f0x30_16 != 0) {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint64_u *)&local_27e8[536] + v14;
            *(uint64_u *)&local_2ab8[16] = v1->f0x28_64 + v13;
            *(uint8_t *)&local_2ab8[24] = 0;
            sub_140067850(((struct s_1400065c0_32 *)(local_2ab8)), v16);
            v15 = v15 + 1;
            v13 = v13 + 64;
            v14 = v14 + 1196;
        } while (v15 < v1->f0x30_16);
    }
    v17 = ((struct s_14075c920_0 *)(((char *)((void *)a1)) + 0x174d0));
    sub_141226ae0(v4, ((struct s_1408a8340_0 *)(local_2978)), v17);
    v18 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2978[16]));
    if (v18 != NULL) {
        v19 = ((char *)((void *)v1)) + 40;
        local_2ac0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v20 = 0;
        v21 = (v6 & 0x10) >> 4;
        for (;;) {
            if (v20 == *(uint32_u *)&g_147c3245c) break;
            if (a1->f0x15000_32 == 768) break;
            v22 = (void *)((uint64_t)*(uint32_u *)&local_2978[28] * 56 + v18->f0x8_64);
            if ((uint8_t)sub_143bb9420(((struct s_143bb9420_0 *)(v22))) == 0) goto continue_b46;
            if ((uint8_t)sub_14535b7c0(((struct s_14535b7c0_0 *)(v22))) == 0) goto continue_b46;
            v23 = *(uint64_u *)*(uint64_u *)v22;
            v24 = a1->f0x17220_32;
            if (__builtin_expect(!!(v24 != 0), 1)) {
                v25 = (int64_t)v24 << 3;
                v26 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a1)) + v26 + 0x16e20) == v23) goto continue_b46;
                    v26 = v26 + 8;
                } while (v25 != v26);
            }
            v27 = a1->f0x16808_32;
            if (v27 != 0) {
                v28 = (int64_t)v27 << 3;
                v29 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a1)) + v29 + 0x15008) == v23) goto continue_b46;
                    v29 = v29 + 8;
                } while (v28 != v29);
            }
            v30 = a1->f0x16c10_32;
            if (v30 != 0) {
                v31 = (int64_t)v30 << 3;
                v32 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a1)) + v32 + 0x16810) == v23) goto continue_b46;
                    v32 = v32 + 8;
                } while (v31 != v32);
            }
            if ((uint8_t)sub_143bb91b0() != 0 && *(uint64_u *)(*(uint64_u *)v22 + 48) == 0xbaf521aa) goto continue_b46;
            local_2ac8 = (uint64_t)v17;
            local_2ac9 = v21;
            sub_14526ae20(((struct s_1400854e0_0 *)(v22)), v21);
            *(ptr_u *)local_29c8 = (void *)&g_1466c8688;
            *(uint32_u *)&local_29c8[8] = 0;
            *(uint8_t *)&local_29c8[12] = 0;
            sub_144ff6bf0(((struct s_1400854e0_0 *)(local_29b8)));
            sub_144efb600(((struct s_14013ca70_0 *)(local_29c8)), ((struct s_1400854e0_0 *)(v22)));
            *(ptr_u *)local_29c8 = (void *)&g_146372090;
            v33 = *(uint64_u *)&local_27e8[536];
            v34 = *(uint32_u *)&local_27e8[532];
            *(uint32_u *)&local_29b8[56] = 0;
            *(uint64_u *)local_2a28 = v33;
            *(uint32_u *)&local_2a28[8] = v34;
            v35 = (uint32_t)sub_1452d71e0(a1, ((struct class_1466c8688 *)(local_29c8)), ((struct class_146661740 *)(local_2908)), ((struct s_140067d10_1 *)(local_2ab8)), ((uint64_t)(v19)), ((uint64_t)(local_2a28)), ((uint64_t)(local_27e8)), 0);
            if (__builtin_expect(!!(v35 == 0), 0)) {
                *(uint32_u *)&local_2a98[8] = 0;
                *(uint8_t *)&local_2a98[12] = 0;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2a88)));
                *(uint128_u *)&local_2a88[40] = 0;
                *(ptr_u *)local_2a98 = (void *)&g_146372098;
                *(uint64_u *)&local_2a88[56] = 0xffffffffffffffff;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v21 = local_2ac9;
                v36 = *(uint64_u *)local_2ac0;
                if (v36 == 0) {
                    *(uint64_u *)&local_2a88[64] = 0;
                }
                v17 = (struct s_142d65dc0_35 *)local_2ac8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = *(uint64_u *)local_2ac0;
                }
                if (v36 == 0) {
                    *(uint32_u *)&local_2a88[72] = 0;
                }
                v20 = v20 + 1;
                *(uint32_u *)&local_2a88[76] = 0;
                *(ptr_u *)local_2a18 = (void *)&g_1466c8688;
                *(uint32_u *)&local_2a18[8] = 0;
                *(uint8_t *)&local_2a18[12] = 0;
                *(uint64_u *)&local_2a88[80] = 0x3f800000;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2a08)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_2a18)), ((struct s_14013ca70_0 *)(local_29c8)));
                *(ptr_u *)local_2a18 = (void *)&g_146372090;
                v37 = *(uint32_u *)&local_29b8[56];
                *(uint32_u *)&local_2a08[56] = v37;
                sub_144ff6b90(((struct class_1466c8690 *)(local_2a98)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_2a98)), ((struct s_14013ca70_0 *)(local_2a18)));
                *(ptr_u *)local_2a18 = (void *)&g_1466c8688;
                sub_144ff6b90(((struct class_1466c8690 *)(local_2a18)));
                *(uint32_u *)&local_2a88[76] = 0;
                v38 = *(uint32_u *)&local_2828[60];
                *(uint64_u *)&local_2a88[64] = *(uint64_u *)&local_2908[64];
                *(uint32_u *)&local_2a88[72] = *(uint32_u *)&local_2908[80];
                *(uint32_u *)&local_2a88[84] = v38;
                *(uint8_t *)&local_2a88[88] = *(uint8_t *)&local_2a88[88] & 0xfe;
                *(uint64_u *)&local_2a88[56] = v23;
                v39 = a1->f0x16808_32;
                a1->f0x16808_32 = v39 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v39 << 3) + 0x15008) = v23;
                v40 = a1->f0x15000_32;
                a1->f0x15000_32 = v40 + 1;
                *(ptr_u *)local_2950 = (void *)&g_1466c8688;
                *(uint32_u *)&local_2950[8] = 0;
                *(uint8_t *)&local_2950[12] = 0;
                v41 = ((char *)((void *)a1)) + (int64_t)v40 * 112;
                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_2940)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_2950)), ((struct s_14013ca70_0 *)(local_2a98)));
                sub_144ff6b90(((struct class_1466c8690 *)(v41)));
                sub_144ff6c40(((struct s_144ff6c40_0 *)(v41)), ((struct s_14013ca70_0 *)(local_2950)));
                *(uint128_u *)(((char *)(v41)) + 72) = *(uint128_u *)&local_2a88[56];
                *(uint32_u *)(((char *)(v41)) + 88) = *(uint32_u *)&local_2a88[72];
                v42 = *(uint64_u *)&local_2a88[81];
                *(uint64_u *)(((char *)(v41)) + 92) = *(uint64_u *)&local_2a88[76];
                *(uint64_u *)(((char *)(v41)) + 97) = v42;
            } else {
                if (v35 == 4) {
                    v43 = (struct s_142d65dc0_33 *)a1->f0x17510_64;
                    v21 = local_2ac9;
                    if (v43->f0x109e4_32 != v43->f0x109e0_32 * 1392 / 100) {
                        v44 = *(uint32_u *)&g_14abbef40;
                        v45 = *(uint64_u *)*(uint64_u *)*(uint64_u *)&local_29b8[48];
                        *(uint64_u *)local_2950 = v45;
                        sub_142d66610(((struct s_1400056a0_0 *)(((char *)((void *)v43)) + 0x109e0)), ((struct s_1400155c0_1 *)(local_2a98)), local_2950);
                        v46 = *(uint32_u *)&local_2a98[12];
                        v47 = *(ptr_u *)local_2a98;
                        v17 = (struct s_142d65dc0_35 *)local_2ac8;
                        v49 = v46 >> 4;
                        v48 = v46 & 0xf;
                        if (*(uint8_t *)local_2a88 == 1) {
                            *(uint64_u *)(((char *)(v47)) + v49 * 272 + (v48 << 4) + 16) = v45;
                        }
                        *(uint32_u *)(((char *)(v47)) + v49 * 272 + (v48 << 4) + 24) = v44;
                        goto continue_b46;
                    }
                } else {
                    v21 = local_2ac9;
                    if (v35 == 6) {
                        v20 = v20 + 1;
                    }
                }
                v17 = (struct s_142d65dc0_35 *)local_2ac8;
            }
        continue_b46:
            sub_1452f9690(((struct s_140548ba0_0 *)(local_2978)));
            v18 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2978[16]));
            if (v18 == NULL) goto L_b50;
        }
        sub_142d66800(((struct s_142d66800_0 *)(local_2978)), v17);
        goto L_b52;
    }
L_b50:
    v17->f0x8_8 = 255;
    v17->f0x0_64 = 0xffffffffffffffff;
L_b52:
    v50 = *(uint64_u *)&local_27e8[536];
    v51 = *(uint32_u *)&local_27e8[532];
    if (v51 != 0) {
        v52 = (uint64_t)v51 * 1196;
        v53 = NULL;
        do {
            *(uint64_u *)(((char *)((void *)v53)) + v50 + 36) = 32;
            v53 = ((struct s_14075c920_0 *)(((char *)((void *)v53)) + 1196));
        } while (v52 != (uint64_t)v53);
    }
    *(uint32_u *)&local_27e8[532] = 0;
    if (((v50 == 0) | ((uint64_t)local_25c8 == v50)) == 0) {
        sub_144d9c130(v50);
    }
    *(ptr_u *)local_2838 = (void *)&g_1466c8688;
    sub_144ff6b90(((struct class_1466c8690 *)(local_2838)));
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_2908))->dtor();
    return;
}

void sub_142d66610(struct s_142d66610_0 *a1, struct s_142d66610_1 *a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v3, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint64_u *)a3;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x10_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v2;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v3) goto continue_142d6672d;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_142d6672d:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v2;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x10_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_142d66830(a1, v24 << 1);
    }
    return;
}

void sub_142d66800(struct s_142d66800_0 *a1, struct s_142d66800_1 *a2)
{
    struct s_142d66800_32 *v1;
    uint32_t v2;

    a2->f0x8_8 = 255;
    a2->f0x0_64 = 0xffffffffffffffff;
    v1 = (struct s_142d66800_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x510_32;
        a2->f0x4_32 = a1->f0x1c_32;
        v2 = a1->f0x20_32;
        if (v2 != 0) {
            a2->f0x8_8 = (uint8_t)v2 - 1;
        }
    }
    return;
}

void sub_142d66830(struct s_142d66830_0 *a1, uint32_t a2)
{
    uint32_t v1, v23, v26, v30, v31;
    void *v2, *v12, *v16, *v17, *v19, *v20, *v21, *v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v22, v24, v25, v27;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (__builtin_expect(!!(v9 < 271), 0)) {
        v12 = ((char *)((void *)a1)) + 32;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 272);
    }
    v13 = v11 * 272;
    v14 = v3 + (uint64_t)v2;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v15 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v15) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v15 + 8) = 0x8080808080808080;
        v15 = v15 + 272;
    } while (v13 != v15);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v16 = v2;
    do {
        v17 = ((char *)(v16)) + 16;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b13;
            v20 = (void *)a1->f0x10_64;
            v21 = ((char *)(v17)) + (v18 << 4);
            v22 = *(uint64_u *)v21;
            v23 = a1->f0x0_32 - 1;
            v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v26 = (v25 >> 33) ^ v25;
            v27 = (v26 >> 7) & v23;
            for (;;) {
                v28 = ((char *)(v20)) + v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v23;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
            *(uint128_u *)(((char *)(v28)) + (v31 << 4) + 16) = *(uint128_u *)v21;
            *(uint8_t *)v19 = 128;
        continue_b13:
            v18 = v18 + 1;
        } while (v18 != 16);
        v16 = ((char *)(v16)) + 272;
    } while ((uint64_t)v16 != v14);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_142d66a30(struct s_142d66a30_0 *a1)
{
    a1->f0x15000_32 = 0;
    a1->f0x17220_32 = 0;
    a1->f0x17428_32 = 0;
    a1->f0x16c10_32 = 0;
    a1->f0x16e18_32 = 0;
    a1->f0x16808_32 = 0;
    a1->f0x174d0_64 = 0xffffffffffffffff;
    a1->f0x174d8_8 = 255;
    a1->f0x17518_64 = 0xffffffff00000000;
    a1->f0x17520_32 = 0xffffffff;
    a1->f0x1752e_8 = 1;
    return;
}

struct class_146370910 *class_146370910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_142d66ac0(void *a1)
{
    void *v1;

    sub_1419b36e0(((void *)(*(uint64_u *)a1)));
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_142d66b00(struct s_142d66b00_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v7, v9, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    uint64_t v4, v6, v8, v12;
    void *v10;
    uint64_t v16, v18, v20, v21, v22;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = a1->f0xa480_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xa480_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)(a2)) + 208)))));
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0xa480))); return;
            }
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = *(uint64_u *)*(uint64_u *)v4;
            local_48 = v6;
            sub_142d66610(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x9360)), ((struct s_1400155c0_1 *)(local_60)), &local_48);
            v7 = *(uint32_u *)&local_60[12];
            if (*(uint8_t *)&local_60[16] == 0) {
                v8 = v7 >> 4;
                v9 = v7 & 0xf;
                v10 = *(ptr_u *)local_60;
            } else {
                v10 = *(ptr_u *)local_60;
                v11 = v7 & 0xf;
                v8 = v7 >> 4;
                *(uint64_u *)(((char *)(v10)) + v8 * 272 + (v11 << 4) + 16) = v6;
                v9 = v11;
            }
            *(uint32_u *)(((char *)(v10)) + v8 * 272 + (v9 << 4) + 24) = v5;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0xa480))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&a1->f0xa480_32, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0xa490_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0xa490_64;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = a1->f0xa490_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0xa490_64;
        do {
            *(uint64_u *)local_60 = v21;
            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0xa490, 1, local_60) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (*(uint64_u *)local_60 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void *sub_142d66c90(struct s_142d66c90_0 *a1, struct s_142d66c90_1 *a2, struct class_1466dfc30 *a3)
{
    uint64_t rsi;
    uint128_t v1, v5, v9, v11, v13, v18, v28, v29, v30, v31, v33, v34, v35, v36, v39, v42, v43, v44, v45,
        v47, v48, v49, v50;
    void *v2, *v10, *v54, *v55;
    uint8_t v3, v7, v12;
    uint32_t v4, v23;
    struct class_1466dfc30 *v6;
    struct s_142d66c90_32 *v8;
    int32_t v14, v15, v16, v17, v19, v21;
    uint64_t v20, v22, v24, v37;
    struct s_142d66c90_37 *v25, *v26;
    struct s_142d66c90_38 *v27;
    struct class_1466dfc30 *v32;
    struct s_142d66c90_33 *v38, *v40;
    struct s_142d66c90_34 *v41;
    struct class_1466dfc30 *v46;
    struct s_142d66c90_35 *v51;
    struct s_142d66c90_36 *v52;
    float v53;
    uint8_t local_1b9;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint8_t local_178[24];
    uint8_t local_15c[34];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(ptr_u *)&local_1a8[16] = a3;
    if (a3 == NULL) {
        return NULL;
    }
    sub_144edb2c0(a2, &local_138, 0);
    sub_1451c7370(a2, &local_d8);
    v1 = local_d8;
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint8_t *)(((char *)(v2)) + 139);
    v4 = (rsi & 0xffffffffffffff00) | v3;
    if ((v3 & 0x20) != 0) {
        v5 = 0x3f80000000000000;
    } else {
        v5 = u128(0x8000000080000000, 0xbf80000080000000);
    }
    v6 = ((struct class_1466dfc30 *)(*(ptr_u *)&local_1a8[16]));
    v7 = *(uint8_t *)(((char *)(v2)) + 123);
    v8 = (struct s_142d66c90_32 *)a1->f0x340_64;
    v9 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v10 = ((char *)((void *)v8)) + 0x29ed0;
    v6->vt->vf12(v6, &local_e8, &local_f8);
    local_118 = local_f8;
    v11 = local_e8;
    local_108 = v11;
    sub_1400685d0(((struct s_140068600_0 *)(v10)), ((struct s_140068600_1 *)(local_15c)), &local_108, &local_118);
    if (__builtin_expect(!!((uint8_t)sub_142d67370(((struct s_140068600_0 *)(v10)), ((struct s_142d67370_1 *)(local_15c))) == 0), 0)) {
        return NULL;
    }
    *(ptr_u *)&local_178[16] = a1;
    v12 = *(uint8_t *)&local_15c[32];
    local_1b9 = v7 >> 5;
    if (v12 != 1) {
        local_1b8 = 0;
        v13 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    } else {
        v14 = *(uint32_u *)&local_15c[4];
        v15 = *(uint32_u *)local_15c;
        *(uint32_u *)&local_1a8[28] = v14;
        if (v15 > v14) {
            local_1b8 = 0;
            v13 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        } else {
            v16 = *(uint32_u *)&local_15c[8];
            v17 = *(uint32_u *)&local_15c[12];
            *(uint32_u *)&local_1a8[24] = v16;
            if (v16 <= v17) {
                v18 = local_138;
                local_1b8 = 0;
                local_1b0 = (uint64_t)v8;
                v19 = v17;
                v20 = (uint32_t)v15;
                v13 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
                for (;;) {
                    v21 = *(uint32_u *)&local_1a8[24];
                    if (v21 > v19) goto continue_b60;
                    v22 = (uint32_t)v21;
                    for (;;) {
                        v23 = v8->f0x29edc_32;
                        v24 = v8->f0x29f18_64 + (uint64_t)((uint32_t)v20 - v23 + (v8->f0x29ee0_32 - v23 + 1) * ((uint32_t)v22 - v8->f0x29ee4_32)) * 40;
                        if (*(int32_u *)(v24 + 16) < 1) goto continue_b59;
                        v25 = ((struct s_142d66c90_37 *)(*(ptr_u *)v24));
                        while (v25 != NULL) {
                            v26 = (struct s_142d66c90_37 *)v25->f0x88_64;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 2))(v25)   == 0) {
                                v25 = v26;
                                continue;
                            }
                            if (sub_145006cc0(v25) == 0) {
                                v25 = v26;
                                continue;
                            }
                            v27 = (struct s_142d66c90_38 *)sub_145006cc0(v25);
                            if ((uint8_t)sub_14523d840(((struct s_140302130_0 *)(v27->f0x108_64)), ((struct s_1400854e0_0 *)(v27->f0x110_64))) == 0) {
                                v25 = v26;
                                continue;
                            }
                            if (((uint8_t)v4 & 0x20) != 0) {
                                sub_140a91b00(((struct s_140a91b00_0 *)(v27->f0x108_64)), ((void *)(v27->f0x110_64)), ((struct s_1401f5f50_1 *)(local_1a8)));
                            } else {
                                if ((local_1b9 & 1) == 0) goto L_b49;
                                sub_140a91bb0(((struct s_140a91bb0_0 *)(v27->f0x108_64)), ((void *)(v27->f0x110_64)), ((struct s_1401f5f50_1 *)(local_1a8)));
                            }
                            if (__builtin_expect(!!((*(uint8_t *)&local_1a8[3] & 0x20) == 0), 0)) {
                                v25 = v26;
                                continue;
                            }
                        L_b49:
                            sub_14057dea0(((struct s_140302130_0 *)(v27->f0x108_64)), ((struct s_1400854e0_0 *)(v27->f0x110_64)), local_1a8);
                            v28 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), u128(0x3f7c1bda3f7c1bda, 0x3f7c1bda3f7c1bda)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v25 = v26;
                                continue;
                            }
                            VCALL(v27, 4)(v27, local_178);
                            v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, v18), v9), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v25 = v26;
                                continue;
                            }
                            VCALL(v27, 4)(v27, local_128);
                            v32 = ((struct class_1466dfc30 *)(*(ptr_u *)&local_1a8[16]));
                            if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf22)(v32, local_128)   == 0) {
                                v4 = v4;
                                v19 = v19;
                            } else {
                                VCALL(v27, 4)(v27, &local_188);
                                v33 = v_fsub32x4(v18, local_188);
                                v4 = v4;
                                v34 = v_fmul32x4(v33, v33);
                                v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                                if ((v_fcmp_uge32x4(v36, u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v19 = v19;
                                    v25 = v26;
                                    v8 = (struct s_142d66c90_32 *)local_1b0;
                                    continue;
                                }
                                v19 = v19;
                                if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v36, v13)) == 0), 1)) {
                                    v37 = ((uint64_t)(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)((void *)v27)) + 208)))));
                                    v8 = (struct s_142d66c90_32 *)local_1b0;
                                    if (__builtin_expect(!!(v37 == 0), 1)) {
                                        v25 = v26;
                                        continue;
                                    }
                                    local_1b8 = (uint64_t)v27;
                                    v25 = v26;
                                    v13 = v36;
                                    continue;
                                }
                            }
                            v25 = v26;
                            v8 = (struct s_142d66c90_32 *)local_1b0;
                        }
                    continue_b59:
                        if ((int32_t)v22 < v19) {
                            v22 = (uint32_t)(v22 + 1);
                        } else {
                            break;
                        }
                    }
                continue_b60:
                    if ((int32_t)v20 < *(int32_u *)&local_1a8[28]) {
                        v20 = (uint32_t)(v20 + 1);
                    } else {
                        break;
                    }
                }
            } else {
                local_1b8 = 0;
                v13 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            }
        }
    }
    if (*(uint8_t *)&local_15c[33] == 1 && (int32_t)v8->f0x29f30_32 >= 1) {
        v38 = (struct s_142d66c90_33 *)v8->f0x29f20_64;
        v39 = local_138;
        while (v38 != NULL) {
            v40 = (struct s_142d66c90_33 *)v38->f0x88_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 2))(v38)   == 0) goto continue_b28;
            if (sub_145006cc0(v38) == 0) goto continue_b28;
            v41 = (struct s_142d66c90_34 *)sub_145006cc0(v38);
            if ((uint8_t)sub_14523d840(((struct s_140302130_0 *)(v41->f0x108_64)), ((struct s_1400854e0_0 *)(v41->f0x110_64))) == 0) goto continue_b28;
            if (((uint8_t)v4 & 0x20) != 0) {
                sub_140a91b00(((struct s_140a91b00_0 *)(v41->f0x108_64)), ((void *)(v41->f0x110_64)), ((struct s_1401f5f50_1 *)(local_1a8)));
            } else {
                if ((local_1b9 & 1) == 0) goto L_b21;
                sub_140a91bb0(((struct s_140a91bb0_0 *)(v41->f0x108_64)), ((void *)(v41->f0x110_64)), ((struct s_1401f5f50_1 *)(local_1a8)));
            }
            if ((*(uint8_t *)&local_1a8[3] & 0x20) == 0) goto continue_b28;
        L_b21:
            sub_14057dea0(((struct s_140302130_0 *)(v41->f0x108_64)), ((struct s_1400854e0_0 *)(v41->f0x110_64)), local_1a8);
            v42 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), u128(0x3f7c1bda3f7c1bda, 0x3f7c1bda3f7c1bda)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
            VCALL(v41, 4)(v41, local_178);
            v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, v39), v9), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
            VCALL(v41, 4)(v41, local_128);
            v46 = ((struct class_1466dfc30 *)(*(ptr_u *)&local_1a8[16]));
            if (((uint8_t (*)(FD_ANYARGS))v46->vt->vf22)(v46, local_128)   == 0) goto continue_b28;
            VCALL(v41, 4)(v41, &local_188);
            v47 = v_fsub32x4(v39, local_188);
            v48 = v_fmul32x4(v47, v47);
            v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v50, u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v50, v13)) != 0) goto continue_b28;
            if (__builtin_expect(!!(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)((void *)v41)) + 208))) != 0), 0)) {
                local_1b8 = (uint64_t)v41;
                v13 = v50;
            }
        continue_b28:
            v38 = v40;
        }
    }
    v51 = (struct s_142d66c90_35 *)local_1b8;
    v52 = ((struct s_1401a0eb0_33 *)(*(ptr_u *)&local_178[16]));
    if (v51 == NULL) {
        return NULL;
    }
    v53 = v51->f0x118_f32;
    if (v53 != 100000000.0f) {
        v54 = ((char *)((void *)v51)) + 208;
        v55 = (void *)sub_1451c6ac0(((struct s_14013ca70_0 *)(v54)));
        return v55;
    }
    sub_1405c1360(((struct s_1405c1360_0 *)(v52->f0x340_64 + 0x7680)), ((struct s_1400f9670_36 *)(v51)));
    return NULL;
}

int8_t sub_142d67370(struct s_142d67370_0 *a1, struct s_142d67370_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2->f0x22_8 != 1), 1)) {
        return 0;
    }
    if (a2->f0x10_32 == a1->f0xc_32) {
        if (a2->f0x14_32 == a1->f0x10_32) {
            v1 = a2->f0x18_32;
            if (v1 == a1->f0x14_32) {
                if (a2->f0x1c_32 == a1->f0x18_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142d673a0(struct s_142d673a0_0 *a1)
{
    uint32_t v1, v3, v6, v7, v9, v11, v18, v27, v29, v30;
    uint32_t v2, v23, v24, v35, v40, v50, v51;
    void *v4, *v5, *v13, *v15, *v20, *v25, *v26, *v31, *v33, *v36, *v37, *v41, *v43, *v47, *v53;
    uint64_t v8, v10, v12, v14, v16, v17, v19, v22, v28, v38, v44, v52;
    int64_t v21, v32;
    struct s_142d673a0_33 *v34;
    uint128_t v39;
    struct s_1419b3850_0 *v42;
    struct s_142d673a0_34 *v45;
    struct s_1400854e0_1 *v46;
    struct s_142d673a0_35 *v48;
    struct s_142d673a0_36 *v49;
    uint8_t local_af8[48];
    uint8_t local_ac8[32];
    uint8_t local_aa8[1048];
    uint64_t local_288;

    sub_1454511d0(((struct s_140068220_32 *)(((char *)((void *)a1)) + 688)), ((struct s_140068730_0 *)(*(uint64_u *)(a1->f0x340_64 + 0x2a070))));
    local_288 = 16;
    sub_1403024b0(a1, ((struct s_140001550_33 *)(&local_288)));
    *(uint32_u *)&local_aa8[528] = 0;
    v1 = a1->f0x224b0_32;
    if (v1 >= 1) {
        v2 = v1;
        do {
            v3 = *(uint32_u *)&local_aa8[528];
            *(uint32_u *)&local_aa8[528] = v3 + 1;
            *(uint32_u *)(local_af8 + ((int64_t)v3 << 2) + 96) = 0xffffffff;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    *(uint32_u *)&local_aa8[1044] = 0;
    v4 = ((char *)((void *)a1)) + 0x220b0;
    v5 = ((char *)((void *)a1)) + 0xb290;
    v6 = a1->f0x20290_32;
    if (v6 < 1) {
        *(uint32_u *)&local_af8[32] = 0;
        v7 = v1;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((uint64_t)(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)(v5)) + v8 * 112)))));
            if (v10 == 0) goto continue_b15;
            v11 = a1->f0x224b0_32;
            if (v11 >= 1) {
                v12 = (int64_t)v11 << 3;
                v13 = ((char *)(v4)) + v12;
                v14 = *(uint64_u *)*(uint64_u *)v10;
                v15 = v4;
                while (*(uint64_u *)v15 != v14) {
                    if (v12 == 8) {
                        v15 = v13;
                        break;
                    }
                    v15 = ((char *)(v15)) + 8;
                    v12 = v12 - 8;
                }
                if (v15 != v13) {
                    v16 = (uint64_t)v15 - (uint64_t)v4;
                    if ((~v16 & 0x7fffffff8) != 0) {
                        v17 = (uint64_t)local_af8 + (((v16 >> 3) & 0xffffffff) << 2) + 96;
                        *(uint32_u *)v17 = v8;
                        goto continue_b15;
                    }
                }
            }
            *(uint64_u *)(local_af8 + ((int64_t)v9 << 3) + 1128) = v10;
            v18 = *(uint32_u *)&local_aa8[1044];
            *(uint32_u *)&local_aa8[1044] = v18 + 1;
            v19 = (uint64_t)local_af8 + ((int64_t)v18 << 2) + 612;
            *(uint32_u *)v19 = v8;
            v9 = v9 + 1;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != (uint64_t)v6);
        v7 = a1->f0x224b0_32;
        *(uint32_u *)&local_af8[32] = v9;
    }
    if (v7 >= 1) {
        v20 = ((char *)((void *)a1)) + 848;
        v21 = 0;
        do {
            v22 = v21 << 2;
            v23 = *(uint32_u *)(((char *)(v4)) + v22 + 1032);
            v24 = *(uint32_u *)(local_af8 + v22 + 96);
            if (v24 != -1) {
                v25 = ((char *)(v20)) + (uint64_t)v23 * 288;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 2))(v25)   != 0) {
                    v26 = ((char *)(v5)) + (uint64_t)v24 * 112;
                    *(uint64_u *)(((char *)(v25)) + 64) = *(uint64_u *)(((char *)(v26)) + 80);
                    *(uint32_u *)(((char *)(v25)) + 80) = *(uint32_u *)(((char *)(v26)) + 88);
                    *(uint32_u *)(((char *)(v25)) + 284) = *(uint32_u *)(((char *)(v26)) + 100);
                    goto continue_b25;
                }
            }
            v27 = a1->f0x21ea0_32;
            v28 = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3) + 0x220b0);
            a1->f0x21ea0_32 = v27 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v27 << 3) + 0x21aa0) = v28;
            v29 = a1->f0x220a8_32;
            a1->f0x220a8_32 = v29 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v29 << 2) + 0x21ea8) = v23;
        continue_b25:
            v21 = v21 + 1;
        } while (v21 < (int32_t)a1->f0x224b0_32);
    }
    v30 = *(uint32_u *)&local_af8[32];
    if ((int32_t)a1->f0x21ea0_32 >= 1) {
        v31 = ((char *)((void *)a1)) + 848;
        v32 = 0;
        do {
            v33 = ((char *)(v31)) + (uint64_t)*(uint32_u *)(((char *)((void *)a1)) + (v32 << 2) + 0x21ea8) * 288;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 2))(v33)   == 0) goto continue_b41;
            v34 = ((struct s_1400854e0_0 *)(*(ptr_u *)(((char *)(v33)) + 272)));
            if ((uint8_t)sub_1451c6b10(((struct s_140302130_0 *)(*(uint64_u *)(((char *)(v33)) + 264))), v34) != 0) {
                v35 = a1->f0x18c_32;
                if (v35 != 0) {
                    v36 = ((char *)(v33)) + 208;
                    v37 = (void *)a1->f0x190_64;
                    v38 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v37)) + 8) != (uint64_t)v33) goto continue_142d6764b;
                        v39 = *(uint128_u *)v37;
                        *(ptr_u *)local_ac8 = local_aa8;
                        *(ptr_u *)&local_ac8[8] = (void *)sub_142d66ac0;
                        *(ptr_u *)&local_ac8[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_ac8[24] = (void *)sub_140004380;
                        *(uint128_t *)local_aa8 = v39;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_ac8)));
                        v40 = a1->f0x18c_32 - 1;
                        if (__builtin_expect(!!(v40 != (uint32_t)v38), 1)) {
                            v41 = (void *)a1->f0x190_64;
                            *(uint128_u *)(((char *)(v41)) + (v38 << 4)) = *(uint128_u *)(((char *)(v41)) + ((uint64_t)v40 << 4));
                            v38 = a1->f0x18c_32 - 1;
                        }
                        a1->f0x18c_32 = v38;
                        sub_144eae690(((struct s_14013ca70_0 *)(v36)));
                        goto L_142d67714;
                    continue_142d6764b:
                        v38 = v38 + 1;
                        v37 = ((char *)(v37)) + 16;
                    } while (v35 != v38);
                }
            }
            if (v34 != NULL) {
                v42 = (struct s_1419b3850_0 *)sub_1451c6b80(((struct s_1400854e0_32 *)(v34->f0x0_64)), v34->f0x10_32);
                if (v42 != NULL) {
                    sub_1419b3850(v42, a1->f0x22818_32);
                }
            }
        L_142d67714:
            sub_1409eb150(((struct s_140068600_0 *)(a1->f0x340_64 + 0x29ed0)), ((struct class_146661740 *)(v33)), 1);
            VCALL(v33, 3)(v33);
        continue_b41:
            v32 = v32 + 1;
        } while (v32 < (int32_t)a1->f0x21ea0_32);
    }
    v43 = ((char *)((void *)a1)) + 0x227c0;
    sub_141287060(((struct s_1407f8fb0_32 *)(v43)));
    if (v30 < 1) {
        sub_1416500f0(((struct s_1407f8fb0_32 *)(v43)));
        return;
    }
    *(ptr_u *)&local_af8[40] = ((char *)((void *)a1)) + 0x227e8;
    *(uint64_u *)&local_af8[32] = (uint32_t)v30;
    v44 = 0;
    do {
        v45 = (struct s_142d673a0_34 *)sub_140632680(a1);
        if (__builtin_expect(!!(v45 == NULL), 1)) {
            sub_1416500f0(((struct s_1407f8fb0_32 *)(v43)));
            return;
        }
        sub_1409eb150(((struct s_140068600_0 *)(a1->f0x340_64 + 0x29ed0)), v45, 1);
        v46 = ((struct s_1400854e0_0 *)(*(ptr_u *)(local_af8 + (v44 << 3) + 1128)));
        v47 = ((char *)((void *)v45)) + 208;
        sub_144ff6b90(((struct class_1466c8690 *)(v47)));
        sub_144efb600(((struct s_14013ca70_0 *)(v47)), v46);
        sub_144ff6d50(((struct s_144ff6d50_0 *)(v45)), 0);
        *(uint128_t *)(((char *)((void *)v45)) + 192) = 0;
        sub_144ff6cb0(v45, 0, 1, 0);
        v45->f0x6c_32 = 0;
        v45->f0x118_64 = 0x4cbebc20;
        *(uint64_u *)(((char *)((void *)v45)) + 88) = 0x4cbebc2000000000;
        *(uint64_u *)(((char *)((void *)v45)) + 96) = 0x4cbebc20;
        v45->f0x74_32 = *(uint32_u *)&g_14abbef40;
        v45->f0x40_64 = 0;
        v48 = (struct s_142d673a0_35 *)v45->f0x110_64;
        if (v48 == NULL) goto continue_b49;
        v49 = (struct s_142d673a0_36 *)((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v48->f0x10_32, 0, 1);
        if (v49 == NULL) goto continue_b49;
        do {
            v50 = v49->f0x9c_32;
            if ((uint8_t)sub_144ff6c80(v49->f0x30_8, v50) != 0) {
                VCALL(v45, 17)(v45, v49);
                break;
            }
            v49 = (struct s_142d673a0_36 *)sub_144de6230(v50);
        } while (v49 != NULL);
    continue_b49:
        *(uint128_t *)(((char *)((void *)v45)) + 128) = 0;
        v51 = v45->f0x90_32;
        v45->f0x90_32 = ((v51 + 0x10000) & 0x3fff0000) | (v51 & 0xc000ffff);
        sub_140be0260(((struct s_140068600_0 *)(a1->f0x340_64 + 0x29ed0)), v45, 1);
        sub_1411cc8d0(((struct s_1400095e0_32 *)(*(uint64_u *)&local_af8[40])), v46, a1->f0x22818_32);
        sub_140eca180(((struct s_1407f8fb0_32 *)(v43)), v46);
        v52 = v44 + 1;
        v53 = ((char *)(v5)) + (uint64_t)*(uint32_u *)(local_af8 + (v44 << 2) + 612) * 112;
        v45->f0x40_64 = *(uint64_u *)(((char *)(v53)) + 80);
        v45->f0x50_32 = *(uint32_u *)(((char *)(v53)) + 88);
        v45->f0x11c_32 = *(uint32_u *)(((char *)(v53)) + 100);
        v44 = v52;
    } while (v44 != *(uint64_u *)&local_af8[32]);
    sub_1416500f0(((struct s_1407f8fb0_32 *)(v43)));
    return;
}

void sub_142d67960(struct s_142d67960_0 *a1, void *a2, float a3)
{
    int32_t v1;
    struct s_142d67960_32 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_142d62fa0_32 *)(((char *)((void *)a1)) + 848));
    v3 = v1;
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) goto continue_b5;
        VCALL(v2, 4)(v2, &local_58);
        v4 = *(float_u *)&g_147c32268;
        v5 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v2->f0x58_f32 = a3 + v2->f0x58_f32;
        }
    continue_b5:
        v2 = ((struct s_142d62fa0_32 *)(((char *)((void *)v2)) + 288));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_142d67a20(struct s_142d67a20_0 *a1)
{
    struct s_142d67a20_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6, v14, v17, v22, v26;
    uint32_t v7, v12, v13, v16, v18, v20;
    void *v9, *v10;
    struct s_145560970_0 *v11;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_84[4];
    uint8_t local_80[40];
    uint8_t local_58[32];

    a1->f0x334_32 = a1->f0x334_32 + 1;
    sub_1454511d0(((struct s_140068220_32 *)(((char *)((void *)a1)) + 688)), ((struct s_140068730_0 *)(*(uint64_u *)(a1->f0x340_64 + 0x2a070))));
    sub_1455703e0(a1);
    if ((uint8_t)sub_143bb91b0() != 0) {
        sub_142d67ce0(((struct s_142d67ce0_0 *)(a1)), a1->f0x338_32);
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
    local_98 = 0;
    local_90 = (uint64_t)a1;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 != v5) {
            v2 = v6 ? v2 : v5;
        } else {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14256f930(((struct s_14256f930_0 *)(v10)), 2, 1);
            v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            local_98 = (uint64_t)v10;
            *(uint64_u *)&local_80[8] = 12;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[16] = 0x500000010;
            *(ptr_u *)local_80 = v10;
            *(ptr_u *)local_58 = &local_90;
            *(ptr_u *)&local_58[8] = (void *)sub_142d68200;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1400548c0(v11, local_84, ((struct s_1400548c0_2 *)(local_58)), ((struct s_1400548c0_3 *)(local_80)));
            *(uint32_u *)local_58 = 0;
            v12 = a1->f0x38_32;
            for (;;) {
                if (__builtin_expect(!!((v12 & 0x10000ff) == 0), 1)) {
                    v13 = atomic_cas32((uint64_t)&a1->f0x38_32, v12, v12 | 0x1000000);
                    v14 = v12 == v13;
                    if (v12 != v13) {
                        v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        continue;
                    }
                    sub_142d619b0(((struct s_142d619b0_0 *)(a1)), ((uint64_t)(&local_98)), local_58);
                    if ((uint8_t)sub_143bb91b0() == 0) {
                        sub_142d67ce0(((struct s_142d67ce0_0 *)(a1)), a1->f0x338_32);
                    }
                    sub_14537a860(a1);
                    sub_140a90fa0(((struct s_1403b3ee0_0 *)(a1)));
                    sub_1454848b0(a1);
                    sub_141fd70e0(a1);
                    sub_145570330(a1, a1->f0x338_32);
                    sub_140c69130(&local_98);
                    a1->f0x338_32 = 0;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                    sub_140c69130(&local_98);
                    return;
                }
                v15 = v12;
                v16 = atomic_cas32((uint64_t)&a1->f0x38_32, v12, v12 + 0x10000);
                v17 = v12 == v16;
                if (v12 != v16) {
                    v12 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
                v19 = a1->f0x48_64;
                v20 = v18;
                while (v20 != 0) {
                    if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                        pause();
                        v19 = a1->f0x48_64;
                    } else {
                        v21 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v22 = v19 == v21;
                        v23 = v22 ? v19 : v21;
                        if (v19 == v23) goto L_b25;
                        v19 = v23;
                    }
                    v20 = v20 - 1;
                }
                v24 = a1->f0x48_64;
                do {
                    *(uint64_u *)local_80 = v24;
                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_80) != 0) goto L_b25;
                    }
                    v25 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (*(uint64_u *)local_80 != (uint64_t)v24);
            L_b25:
                v12 = v15;
            }
        }
    }
    __trap("bp");
}

void sub_142d67ce0(struct s_142d67ce0_0 *a1, float a2)
{
    int32_t v1;
    uint128_t v2, v12, v35, v48;
    struct s_142d67ce0_32 *v3;
    uint64_t v4, v6, v7, v8, v22, v26, v32, v33, v38, v39, v40, v41, v44, v46, v51, v56;
    uint32_t v5, v14, v16, v17, v19, v20, v21, v24, v25, v27, v28, v29, v30, v31, v36, v37, v42, v43,
        v49, v50, v52, v53, v54, v55;
    void *v9, *v10, *v11, *v13, *v15, *v18, *v34, *v45, *v47;
    struct s_142d67ce0_34 *v23;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = a1->f0x9350_32;
    if (v1 >= 1) {
        v2 = (uint128_t)as_u32(a2);
        v3 = ((struct s_142d67ce0_32 *)(((char *)((void *)a1)) + 848));
        v4 = v1;
        do {
            v3->f0x5c_64 = v_fadd32x4((uint128_t)v3->f0x5c_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            v3->f0x118_f32 = a2 + v3->f0x118_f32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   == 0) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   != 0) {
                v3->f0x6c_32 = *(uint32_u *)&g_14abbef40;
            }
            if ((v3->f0x20_32 & 0xfffffffe) == 2) {
                v3->f0x28_32 = *(uint32_u *)&g_14abbef40;
            }
        continue_b7:
            v3 = ((struct s_142d67ce0_32 *)(((char *)((void *)v3)) + 288));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(a1->f0x18c_32 != 0), 1)) {
        v5 = 0;
        do {
            v6 = v5;
            v7 = v6 << 4;
            v8 = a1->f0x190_64 + v7;
            if (*(uint64_u *)v8 == 0) goto continue_b21;
            v9 = (void *)(v8 + 8);
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10)   != 0) {
                    v11 = *(ptr_u *)v9;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 11))(v11)   != 0) goto continue_b21;
                    if ((uint32_t)sub_144dc06d0(*(uint32_u *)(*(uint64_u *)v9 + 116), *(uint32_u *)&g_14abbef40) < 3000) goto continue_b21;
                }
            }
            v12 = *(uint128_u *)v8;
            *(ptr_u *)local_98 = &local_78;
            *(ptr_u *)&local_98[8] = (void *)sub_142d66ac0;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            local_78 = v12;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            if ((uint8_t)sub_143bb91b0() != 0) {
                v13 = *(ptr_u *)v9;
                if (v13 != NULL) {
                    VCALL(v13, 3)(v13);
                }
            }
            v14 = a1->f0x18c_32 - 1;
            if (v14 != v5) {
                v15 = (void *)a1->f0x190_64;
                *(uint128_u *)(((char *)(v15)) + v7) = *(uint128_u *)(((char *)(v15)) + ((uint64_t)v14 << 4));
                v6 = a1->f0x18c_32 - 1;
            }
            v5 = v5 - 1;
            a1->f0x18c_32 = v6;
        continue_b21:
            v16 = v5 + 1;
            v5 = v16;
        } while (v5 < a1->f0x18c_32);
    }
    v17 = a1->f0x9360_32;
    v18 = (void *)a1->f0x9370_64;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4);
    if (v22 == (uint64_t)(v17 & 0xfffffff) * 272) {
        return;
    }
    v23 = ((struct s_140014c20_0 *)(((char *)(v18)) + (v22 + 16)));
    v24 = *(uint32_u *)&g_14abbef40;
    v25 = v19;
    v26 = v17;
    do {
        if ((uint8_t)sub_144e3f250(v23->f0x8_32 + 0x7530, v24) == 0) {
            if (__builtin_expect(!!(v20 == v25), 0)) {
                v25 = v20;
            } else {
                for (;;) {
                    v27 = v20 + 1;
                    if (v27 >= v25) {
                        if (v27 == v25) break;
                        v20 = v27;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                            v20 = v27;
                            goto continue_b60;
                        }
                        v20 = v27;
                    }
                }
                v20 = v25;
            }
        } else {
            if (v20 != v25) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
                    v28 = v20 + 1;
                    if (v25 == v28) {
                        v20 = v25;
                        break;
                    }
                    v20 = v28;
                }
            }
            v29 = v20 >> 4;
            v30 = v29;
            v31 = v20 & 0xf;
            for (;;) {
                v32 = v29;
                v33 = v32 * 272;
                v34 = ((char *)(v18)) + v33;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                v37 = v36 == 0 ? 16 : ctz32(v36);
                if (__builtin_expect(!!(v29 != v30), 0)) {
                    if (v37 == 0) break;
                    local_b8 = (uint64_t)v34 + 16;
                    local_ac = v26 - 1;
                    local_a8 = v37;
                    v38 = 0;
                    for (;;) {
                        v39 = *(uint64_u *)local_b8;
                        v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                        v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                        v42 = (((uint32_t)(v41 >> 33) ^ (uint32_t)v41) >> 7) & local_ac;
                        *(uint64_u *)local_a0 = v42;
                        *(uint32_u *)local_c0 = (v30 < v42 ? (uint32_t)v26 : 0) + (uint32_t)*(uint64_u *)local_c0;
                        *(uint64_u *)local_c0 = v30 - v42;
                        v43 = *(uint32_u *)local_a0;
                        if (*(uint32_u *)local_c0 <= v29 - v43 + (v29 < v43 ? (uint32_t)v26 : 0)) break;
                        local_b8 = local_b8 + 16;
                        v38 = v38 + 1;
                        if (__builtin_expect(!!(local_a8 == v38), 1)) {
                            v44 = v37;
                            goto L_b41;
                        }
                    }
                    v45 = (void *)local_b8;
                    v46 = v31;
                    v47 = ((char *)(v18)) + (uint64_t)v30 * 272;
                    *(uint8_t *)(((char *)(v47)) + v46) = *(uint8_t *)(((char *)(v34)) + v38);
                    *(uint128_u *)(((char *)(v47)) + (v46 << 4) + 16) = *(uint128_u *)v45;
                    v18 = (void *)a1->f0x9370_64;
                    v34 = ((char *)(v18)) + v33;
                    v48 = *(uint128_t *)v34;
                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    v44 = v49 == 0 ? 16 : ctz32(v49);
                } else {
                    v44 = v37;
                    v38 = v31;
                }
                v50 = v44 - 1;
                if (v50 == (uint32_t)v38) {
                    v30 = v32;
                    v31 = v38;
                } else {
                    v51 = (uint32_t)v38;
                    *(uint8_t *)(((char *)(v34)) + v51) = *(uint8_t *)(((char *)(v34)) + v50);
                    *(uint128_u *)(((char *)(v34)) + (v51 << 4) + 16) = *(uint128_u *)(((char *)(v34)) + ((uint64_t)v50 << 4) + 16);
                    v18 = (void *)a1->f0x9370_64;
                    v30 = v32;
                    v31 = v50;
                }
            L_b41:
                if ((uint32_t)v44 != 16) break;
                v52 = a1->f0x9360_32;
                v29 = (v29 + 1) & (v52 - 1);
                v26 = v52;
            }
            *(uint8_t *)(((char *)(v18)) + (uint64_t)v30 * 272 + v31) = 128;
            a1->f0x9364_32 = a1->f0x9364_32 - 1;
            v53 = a1->f0x9360_32;
            v18 = (void *)a1->f0x9370_64;
            v24 = *(uint32_u *)&g_14abbef40;
            v54 = v53 << 4;
            if (v20 != v54) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                        v26 = v53;
                        v25 = v54;
                        break;
                    }
                    v55 = v20 + 1;
                    if (v54 == v55) {
                        v25 = v54;
                        v26 = v53;
                        v20 = v25;
                        break;
                    }
                    v20 = v55;
                }
            } else {
                v26 = v53;
                v25 = v20;
            }
        }
    continue_b60:
        v56 = (uint8_t)(v20 << 4) + (uint64_t)(v20 >> 4) * 272;
        v23 = ((struct s_140014c20_0 *)(((char *)(v18)) + v56 + 16));
    } while (v56 != (uint64_t)((uint32_t)v26 & 0xfffffff) * 272);
    return;
}

int32_t sub_142d68200(void *a1)
{
    return sub_1451c6330(((struct s_1403024b0_0 *)(*(uint64_u *)a1)));
}

void sub_142d68210(struct s_142d68210_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x2a096_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1 | 0x10;
    } else {
        v2 = v1 & 0xef;
    }
    a1->f0x2a096_8 = v2;
    return;
}

int8_t class_146370960__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0xa203ea4b);
}

void *class_146370960__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa203ea4b;
    return a2;
}

uint64_t sub_142d68260(void *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_142d67960(((struct s_142d67960_0 *)(((char *)(a1)) + 0x7680)), &local_38, a3);
    local_48 = *(uint128_t *)a2;
    return sub_142d62fa0(((struct s_1403b3d00_0 *)(((char *)(a1)) + 32)), &local_48, a3);
}

uint64_t sub_142d682c0(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_147c32260;
    local_18 = *(uint128_t *)a2;
    return sub_142d68260(a1, &local_18, v1);
}

uint64_t sub_142d682f0(struct s_142d682f0_0 *a1)
{
    struct s_142d682f0_33 *v1;
    uint32_t v2;
    struct s_14205cde0_0 *v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142d682f0_33 *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_32;
    if (v2 != -1) {
        v3 = (struct s_14205cde0_0 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), v2);
        if (v3 != NULL) {
            return sub_14205cde0(v3, a1->f0x20_8);
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = v4;
    v3 = (struct s_14205cde0_0 *)sub_142093420(v1, &local_28, &local_38, 1);
    if (v3 != NULL) {
        return sub_14205cde0(v3, a1->f0x20_8);
    }
    return (uint64_t)v3;
}

void sub_142d68380(struct s_142d68380_0 *a1, uint8_t a2)
{
    a1->f0x2a095_8 = a2;
    return;
}

int8_t sub_142d68390(void)
{
    sub_1458ad1a0();
    return 1;
}

int8_t sub_142d683a0(void)
{
    sub_1409750a0();
    return 1;
}

int8_t sub_142d683b0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1499748e8 + 16) != 0;
}

int8_t sub_142d683c0(void)
{
    return (*(uint32_u *)(*(uint64_u *)&g_1499748e8 + 16) != 0) & *(uint8_t *)&g_147c324b2;
}

int8_t sub_142d683e0(void)
{
    sub_1415157a0();
    return 1;
}

int8_t sub_142d683f0(void)
{
    return sub_142d68c60();
}

void sub_142d68400(struct s_142d68400_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142d68400_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    v1->f0x160_64 = a1->f0x28_64;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142d684c0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(a1)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d684e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9fbd79da);
    return;
}

int8_t sub_142d684c0(struct s_142d684c0_0 *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = a2;
    return (*(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1;
}

int32_t sub_142d684e0(void *a1)
{
    uint64_t rdi;
    struct s_142d684e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d684e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d684e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d684e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d684e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d684e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d68770;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d684e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d68b00(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d68b00(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d684e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d68770(struct s_142d68770_0 *a1, struct s_142d68770_1 *a2)
{
    struct s_142d68770_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d68770_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d68770_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d68770_36 *v36;
    struct s_142d68770_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d68770_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140d2c120(((char *)(v12)) + v11 * v10->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140d2c120(((char *)(v17)) + v16 * v15->f0x8_32);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140d2c120(((char *)(v38)) + v37 * v36->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140d2c120(((char *)(v43)) + v42 * v41->f0x8_32);
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d68b00(struct s_142d68b00_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d68b00_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d68b00_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d2c120(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140d2c120(((char *)(v14)) + v13 * v12->f0x8_32);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int8_t sub_142d68c60(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142d68c60_33 *v5;
    uint8_t v6;

    if (*(uint32_u *)(*(uint64_u *)&g_1499748e8 + 16) == 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_147c324b2 & 1) == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_147c324a8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c324a0;
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142d68c60_33 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
            v6 = v5->f0x29e6c_32 != 0;
            if (((v3 == v4) | v6) == 1) {
                return v6;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

void sub_142d68cc0(struct s_142d68cc0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142d68cc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    v1->f0x160_64 = a1->f0x28_64;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142d684c0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(a1)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d68d80;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x44c30761);
    return;
}

int32_t sub_142d68d80(void *a1)
{
    uint64_t rdi;
    struct s_142d68d80_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d68d80_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d68d80_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d68d80_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d68d80_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d68d80_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d69010;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d68d80_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d693a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d693a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d68d80_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d69010(struct s_142d69010_0 *a1, struct s_142d69010_1 *a2)
{
    struct s_142d69010_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d69010_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d69010_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d69010_36 *v36;
    struct s_142d69010_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d69010_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1412aa880(((char *)(v12)) + v11 * v10->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1412aa880(((char *)(v17)) + v16 * v15->f0x8_32);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1412aa880(((char *)(v38)) + v37 * v36->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1412aa880(((char *)(v43)) + v42 * v41->f0x8_32);
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d693a0(struct s_142d693a0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d693a0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d693a0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1412aa880(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1412aa880(((char *)(v14)) + v13 * v12->f0x8_32);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142d69500(struct s_142d69500_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142d69500_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    v1->f0x160_64 = a1->f0x28_64;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142d684c0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(a1)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d695c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xae672e28);
    return;
}

int32_t sub_142d695c0(void *a1)
{
    uint64_t rdi;
    struct s_142d695c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d695c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d695c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d695c0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d695c0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d695c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d69850;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d695c0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d69be0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d69be0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d695c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d69850(struct s_142d69850_0 *a1, struct s_142d69850_1 *a2)
{
    struct s_142d69850_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d69850_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d69850_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d69850_36 *v36;
    struct s_142d69850_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d69850_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d69be0(struct s_142d69be0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d69be0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d69be0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140bdfc70(((struct s_140bdfc70_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142d69d40(void *a1, void *a2)
{
    uint128_t xmm4;
    struct s_142d69d40_32 *v1;
    uint32_t v2, v34;
    void *v3, *v29, *v32, *v35;
    uint128_t v4, v9, v11, v13, v14, v15, v20;
    uint64_t v5, v6, v12, v16, v17, v22, v23, v24, v30, v31, v37;
    v256_t v7, v8, v10, v18, v19, v21, v25, v26, v27, v28;
    struct s_142d69d40_33 *v33;
    uint32_t v36;
    uint32_t local_9c;
    uint8_t local_98[8];

    v1 = ((struct s_140047d40_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x48_64;
        v4 = v_eq32x4(xmm4, xmm4);
        v5 = ((uint64_t)v2 + 7) >> 3;
        v6 = (v5 << 6) + (v5 << 8);
        v7 = zext256_64((uint64_t)v2 - 1);
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
        v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        do {
            v16 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v4);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 24) = 0x4cbebc20;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 64) = 0x4cbebc20;
            }
            v18 = concat256_128(v13, v11);
            v19 = concat256_128(v15, v14);
            v20 = v_truncsats32to16x8(v19);
            v21 = concat256_128(v20, v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v4);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 104) = 0x4cbebc20;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 144) = 0x4cbebc20;
            }
            v23 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v4);
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 184) = 0x4cbebc20;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 224) = 0x4cbebc20;
            }
            v25 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v26 = concat256_128(v_truncsats32to16x8(v25), v20);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 264) = 0x4cbebc20;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v3)) + v12 + 304) = 0x4cbebc20;
            }
            v27 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
            v28 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v12 = v12 + 320;
            v11 = trunc128_256(v27);
            v13 = extract128_256(v27, 128);
            v14 = trunc128_256(v28);
            v15 = extract128_256(v28, 128);
        } while (v6 != v12);
    }
    v29 = ((char *)(a2)) + 0x4420;
    if (*(uint32_u *)v29 == 0) {
        return;
    }
    v30 = 9;
    v31 = 0;
    do {
        v32 = ((char *)(a2)) + (v30 << 2);
        v33 = (struct s_142d69d40_33 *)sub_144f0eb80(*(uint32_u *)(((char *)(v32)) - 4), 0);
        if (v33 == NULL) goto continue_b26;
        v34 = *(uint32_u *)v32;
        if (v34 >= v33->f0xc4_32) goto continue_b26;
        v35 = *(ptr_u *)(*(uint64_u *)(v33->f0x98_64 + 16) + ((v34 / 372) << 4));
        if (v35 == NULL) goto continue_b26;
        sub_144e9fea0(v33, ((struct s_1402a1900_1 *)(((char *)(v35)) + (uint64_t)(v34 % 372) * 44)), ((struct s_14005d3e0_0 *)(local_98)));
        sub_145234880(((struct s_145234880_0 *)(v1)), &local_9c, *(uint32_u *)local_98, *(uint32_u *)&local_98[4]);
        v36 = local_9c;
        if (v36 >= 0) {
            v37 = v1->f0x48_64 + (int64_t)v36 * 40 + 24;
            *(float_u *)v37 = f32_min_x86(*(float_u *)(((char *)(a2)) + (v31 << 2) + 0x3020), *(float_u *)v37);
        }
    continue_b26:
        v31 = v31 + 1;
        v30 = v30 + 3;
    } while (v31 < *(uint32_u *)v29);
    return;
}

void sub_142d6a090(struct s_142d6a090_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142d6a090_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    v1->f0x160_64 = a1->f0x28_64;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142d684c0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(a1)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d6a150;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x6ff6dbaa);
    return;
}

int32_t sub_142d6a150(void *a1)
{
    uint64_t rdi;
    struct s_142d6a150_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d6a150_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d6a150_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d6a150_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d6a150_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d6a150_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d6a3e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d6a150_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d6a770(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d6a770(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d6a150_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d6a3e0(struct s_142d6a3e0_0 *a1, struct s_142d6a3e0_1 *a2)
{
    struct s_142d6a3e0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142d6a3e0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142d6a3e0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142d6a3e0_36 *v36;
    struct s_142d6a3e0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142d6a3e0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142d6a770(struct s_142d6a770_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142d6a770_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142d6a770_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_142d6a8d0(((struct s_142d68380_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499748e8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142d6a8d0(struct s_142d6a8d0_0 *a1)
{
    if (((uint8_t)(a1->f0x2a095_8 + *(uint32_u *)&g_14abbef44) & 1) != 0) {
        sub_142d67a20(((struct s_141fd70e0_0 *)(((char *)((void *)a1)) + 0x7680))); return;
    }
    return;
}
