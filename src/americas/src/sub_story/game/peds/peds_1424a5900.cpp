#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/physics/physics_140c572c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/stats/stats_140dc3f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bc70.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933520.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/system/system_141c80410.h"
#include "americas/src/sub_story/game/animation/animation_141d57d90.h"
#include "americas/src/sub_story/game/stats/stats_141d81320.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/peds/peds_141fae9d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/peds/peds_142069580.h"
#include "americas/src/sub_story/game/network/network_1420a33f0.h"
#include "americas/src/sub_story/game/task/ai_142363ec0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/camera/camera_143b6a740.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503cd90.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456faca0.h"
#include "americas/src/sub_story/game/audio/audio_14576b3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e340.h"
#include "americas/src/sub_story/game/network/network_145cad3e0.h"
#include "americas/src/sub_story/game/scene/scene_145d96350.h"

int32_t sub_1424a5900(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v15, v16, v17, v18, v20, v27, v28, v29, v30;
    struct s_1424a5900_32 *v8;
    void *v11, *v12, *v21, *v24;
    struct s_1424a5900_33 *v13;
    struct s_1424a5900_34 *v14;
    uint64_t v19, v22, v23, v25, v26;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14760e6f4;
    v2 = *(uint32_u *)&g_14760e6f0;
    v3 = *(uint32_u *)&g_14760e6e0;
    if (v2 == v1 - (v2 < v1 ? v3 : 0)) {
        return 0;
    }
    v4 = v1;
    v5 = v3;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(*(uint64_u *)&g_14760e6e8 + ((uint64_t)(v4 - (v4 < v5 ? 0 : v5)) << 2));
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                        if ((uint8_t)sub_1420a33f0(((struct s_1420a33f0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct class_1462e6510 *)(v12)), 0xffffffff) == 0) {
                            return v6;
                        }
                        sub_1424a5b10(((struct class_1462e6510 *)(v12)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
                        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v14 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1478aeef0));
                        v15 = (uint32_t)(((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                        v16 = v14->f0x4_32;
                        v17 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
                        if (__builtin_expect(!!(v16 == v14->f0x0_32), 0)) {
                            local_48 = v15;
                            v18 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                            v19 = sub_144d9c140(4, (uint64_t)v18 << 2);
                            v20 = v14->f0x4_32;
                            if (v20 != 0) {
                                v21 = (void *)v14->f0x8_64;
                                v22 = (uint64_t)v20 << 2;
                                v23 = 0;
                                do {
                                    v24 = (void *)(v19 + v23);
                                    if (v24 != NULL) {
                                        *(uint32_u *)v24 = *(uint32_u *)(((char *)(v21)) + v23);
                                    }
                                    v23 = v23 + 4;
                                } while (v22 != v23);
                            }
                            v25 = v14->f0x8_64;
                            if (v25 != 0) {
                                sub_144d9c130(v25);
                            }
                            v14->f0x8_64 = v19;
                            v14->f0x0_32 = v18;
                            v26 = v14->f0x4_32;
                        } else {
                            v26 = v16;
                            v19 = v14->f0x8_64;
                        }
                        v14->f0x4_32 = v26 + 1;
                        if (v19 != 0) {
                            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v26 << 2)) = v17 | v15;
                        }
                        v27 = v6 + 1;
                        sub_1424a5be0();
                        if (v27 < 12) {
                            v6 = v27;
                            goto continue_b15;
                        }
                        return v27;
                    }
                }
            }
        }
        sub_1424a5be0();
    continue_b15:
        v28 = *(uint32_u *)&g_14760e6f4;
        v29 = *(uint32_u *)&g_14760e6f0;
        v30 = *(uint32_u *)&g_14760e6e0;
        v4 = v28;
        v5 = v30;
    } while (v29 != v4 - (v29 < v4 ? v5 : 0));
    return v6;
}

void sub_1424a5b10(struct s_1424a5b10_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    bool v1;
    struct s_1424a5b10_32 *v2;
    uint32_t v3;
    struct s_142d9f320_0 *v4;
    uint64_t v5;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    v2 = (struct s_1424a5b10_32 *)sub_140bb8540(a1->f0x9c_32);
    v3 = atomic_and32((uint64_t)&v2->f0x14_32, 0xfffffffe);
    v2->f0x10_8 = v2->f0x10_8 | 4;
    ((struct class_14651efb0 *)((struct class_14651efb0 *)v2))->vf4();
    v4 = (struct s_142d9f320_0 *)sub_141248370(((struct s_1400016d0_33 *)(a1)));
    if (v4 != NULL) {
        sub_142d9f320(v4, __noarg);
    }
    if (a3 == 0) {
        *(uint16_u *)&g_14926e800 = *(uint16_u *)&g_14926e800 + 1;
        sub_145253d10(a1, 0);
        if ((uint8_t)a2 == 0) {
            sub_140337310(a1, 0, 0, 0, 0, 0);
        }
    } else {
        v5 = ((uint64_t)(sub_144da6540(a1->f0x9c_32)));
        if (!v1) {
            *(uint64_u *)a4 = v5;
        }
        if (v5 != 0) {
            sub_14576b3d0(a1->f0x9c_32);
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)a1), 0)) {
        sub_1456fad00(0);
    }
    sub_14376f790(((struct s_140dd01e0_0 *)(a1->f0x20_64)), a1); return;
}

void sub_1424a5be0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v14, v15, v16, v18, v22;
    void *v9, *v11, *v13, *v17, *v19;
    uint64_t v10, v12, v20, v21;

    v1 = *(uint32_u *)&g_14760e6e0;
    v2 = *(uint32_u *)&g_14760e6f4;
    v3 = v2 < v1 ? 0 : v1;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 - v3;
        v5 = *(uint32_u *)&g_14760e6f0;
        v6 = v1 - 1;
        v7 = v5 - 1;
        if (__builtin_expect(!!((v7 < v6 ? v7 : v6) == v4), 0)) {
            v8 = v4;
            *(uint32_u *)&g_14760e6f0 = v8;
            return;
        }
        v9 = *(ptr_u *)&g_14760e6e8;
        v10 = (uint64_t)v4 << 2;
        v11 = ((char *)(v9)) + v10;
        if (__builtin_expect(!!(v4 >= v5), 0)) {
            v12 = (uint64_t)*(uint32_u *)&g_14760e6e4 << 2;
            v13 = ((char *)(v11)) + 4;
            if ((uint64_t)v13 == (uint64_t)v9 + v12) {
                v14 = v5;
            } else {
                memmove(v11, v13, v12 - v10 - 4);
                v14 = *(uint32_u *)&g_14760e6f0;
            }
            if (v14 == 0) {
                v15 = *(uint32_u *)&g_14760e6e0 - 1;
                v16 = *(uint32_u *)&g_14760e6f0 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14760e6f0 = v8;
                return;
            }
            v17 = *(ptr_u *)&g_14760e6e8;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(*(uint32_u *)&g_14760e6e0 - 1) << 2)) = *(uint32_u *)v17;
            v18 = *(uint32_u *)&g_14760e6f0;
            if (__builtin_expect(!!(v18 < 2), 0)) {
                v16 = *(uint32_u *)&g_14760e6f0 - 1;
                v15 = *(uint32_u *)&g_14760e6e0 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14760e6f0 = v8;
                return;
            }
            v11 = *(ptr_u *)&g_14760e6e8;
            v19 = ((char *)(v11)) + 4;
            v20 = ((uint64_t)v18 << 2) - 4;
        } else {
            v21 = (uint64_t)v5 << 2;
            v19 = ((char *)(v11)) + 4;
            if ((uint64_t)v19 == (uint64_t)v9 + v21) {
                v15 = *(uint32_u *)&g_14760e6e0 - 1;
                v16 = *(uint32_u *)&g_14760e6f0 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                *(uint32_u *)&g_14760e6f0 = v8;
                return;
            }
            v20 = v21 - v10 - 4;
        }
        memmove(v11, v19, v20);
        v16 = *(uint32_u *)&g_14760e6f0 - 1;
        v15 = *(uint32_u *)&g_14760e6e0 - 1;
        v8 = v16 >= v15 ? v15 : v16;
        *(uint32_u *)&g_14760e6f0 = v8;
    } else {
        v22 = v2 + 1;
        *(uint32_u *)&g_14760e6f4 = v22 - (v22 >= v1 ? v1 : 0);
    }
    return;
}

void *sub_1424a5cf0(uint32_t a1, uint16_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1424a5cf0_32 *v1, *v16;
    uint64_t v2, v3, v4, v5, v8, v17, v18, v19, v20, v23;
    bool v6, v21;
    uint32_t v7, v22;
    void *v9, *v24;
    struct class_1462f7170 *v10;
    uint8_t v11, v12, v13, v14;
    struct s_14184a330_0 *v15;
    uint8_t local_38[24];

    if ((~a1 & 0x3fffff) == 0) {
        return NULL;
    }
    if (sub_144e929d0(a1) == 0) {
        return NULL;
    }
    if ((uint32_t)sub_144e4bc50() == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(a8 != 0), 0)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abb6918));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_1462f7170 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                    v11 = a3;
                    goto L_b18;
                }
                v11 = a3;
                goto L_b18;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v12 = a6;
    v13 = a7;
    v14 = a5;
    *(uint16_u *)local_38 = a2;
    *(uint64_u *)&local_38[4] = 0x100000002;
    *(uint8_t *)&local_38[13] = 1;
    *(uint32_u *)&local_38[14] = 0;
    *(uint16_u *)&local_38[18] = 0;
    *(uint8_t *)&local_38[15] = v12;
    v15 = ((struct s_14184a330_0 *)(*(ptr_u *)&g_14ab56e30));
    *(uint8_t *)&local_38[12] = v13;
    *(uint8_t *)&local_38[17] = a4;
    *(uint8_t *)&local_38[19] = v14;
    *(uint32_u *)&local_38[20] = a1;
    if ((((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14184a330)(v15, local_38, (__clobbered_r8 & 0xffffffffffffff00) | v14)   == 0) | (uint8_t)a3) == 0) {
        return NULL;
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abb6918));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) {
            return NULL;
        }
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (__builtin_expect(!!(v17 != v20), 0)) {
            v17 = v21 ? v17 : v20;
        } else {
            break;
        }
    }
    v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
    v23 = v16->f0x28_64 + v18;
    *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
    v24 = (void *)v16->f0x0_64;
    v10 = ((struct class_1462f7170 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
    if (v24 == NULL || v16->f0x18_64 == 0) {
        if (v24 == NULL) {
            return NULL;
        }
        v11 = a3;
    } else {
        sub_14004c030(v16, v10);
        v11 = a3;
    }
L_b18:
    ((struct class_1462f7170 *)(v10))->ctor((uint64_t)(v11 ^ 1) * 5 + 5);
    sub_143b6a740();
    sub_143f309e0(((struct s_143f309e0_0 *)(*(uint64_u *)&g_1499aad30)), v10);
    return (void *)v10;
}

void sub_1424a5ed0(struct s_1424a5ed0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v8, v12;
    uint32_t v2, v3, v5, v6, v10, v11, v14;
    bool v7;
    void *v9;
    struct s_1424a5ed0_33 *v13;

    sub_1404dec70(a1);
    v1 = sub_144e59150(a1->f0x9c_32) + 20;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 | 1;
    if (v2 & 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14760e6e0;
    v4 = *(uint32_u *)&g_14760e6f0;
    for (;;) {
        v5 = (uint32_t)(v4 + 1) % v3;
        v6 = atomic_cas32((uint64_t)&g_14760e6f0, (uint32_t)v4, v5);
        v7 = (uint32_t)v4 == v6;
        v8 = v7 ? (uint64_t)(uint32_t)v4 : (uint64_t)v6;
        if ((uint32_t)v4 != (uint32_t)v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    v9 = *(ptr_u *)&g_14760e6e8;
    v10 = v3 - 1;
    v11 = v5 - 1;
    v12 = v11 >= v10 ? v10 : v11;
    if (v9 == NULL) {
        __trap("bp");
    }
    if (a2 == 0) {
        sub_142363ec0(((struct class_1462e6510 *)(a1)));
    } else {
        sub_140c572c0(((struct class_1462e6510 *)(a1)));
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)(v9)) + (v12 << 2)) = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    return;
}

int32_t sub_1424a5f90(struct s_1424a5f90_0 *a1, int32_t a2)
{
    uint32_t v1, v4, v6, v7, v9;
    struct s_1424a5f90_32 *v2;
    void *v3, *v8;
    struct s_1424a5f90_35 *v5;
    struct s_1424a5f90_36 *v10;
    uint32_t local_14;

    if (a1->f0x4_8 == 1) {
        if ((uint8_t)sub_1424a6400(((struct s_1400b1780_35 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2) == 0) {
            return 0;
        }
        sub_1454bfed0(&local_14, a1->f0x8_32);
        if (a1->f0x5_8 == 1) {
            v1 = local_14;
            if (v1 == 0) {
                return 0;
            }
            v2 = (struct s_1424a5f90_32 *)sub_144f61f30(v1);
            if (v2 == NULL || v2->f0x344_8 == 7) {
                return 0;
            }
            if (*(uint64_u *)(((char *)(sub_144f61f30(v1))) + 888) == 0) {
                return 0;
            }
            v3 = *(ptr_u *)(((char *)(sub_144f61f30(v1))) + 888);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 29))(v3)   == 0) {
                return 0;
            }
        }
    }
    v4 = a1->f0x0_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156);
    if ((uint8_t)sub_144e59120(v9) != 0) {
        return 0;
    }
    v10 = (struct s_1424a5f90_36 *)sub_1450a16e0(v9);
    if (v10 == NULL) {
        return 0;
    }
    return sub_1450903f0(v10->f0x160_32);
}

uint64_t sub_1424a60b0(struct s_1424a60b0_0 *a1, uint32_t a2, struct s_1424a60b0_2 *a3)
{
    uint32_t v1, v5, v6, v7, v9, v12, v16, v17, v20, v22, v24;
    uint64_t v2, v10, v19, v31, v32;
    struct s_1424a60b0_33 *v3;
    struct s_1424a60b0_32 *v4;
    struct s_1424a60b0_34 *v8;
    struct s_1424a60b0_36 *v11;
    struct s_1424a60b0_37 *v13;
    struct s_1424a60b0_38 *v14;
    uint8_t v15;
    uint128_t v18, v30;
    struct s_145b3e380_1 *v21;
    struct s_1424a60b0_39 *v23;
    struct s_142edcc90_2 *v25;
    struct s_142edcc90_1 *v26;
    struct s_142edd150_0 *v27;
    struct s_14522cf70_0 *v28;
    struct s_1429688f0_0 *v29;
    uint8_t local_48[16];

    v2 = a2;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1424a60b0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (a1->f0x9_8 != 1) {
        sub_140832d70(a3);
    } else {
        sub_141933520(((struct s_14007c4d0_32 *)(local_48)), ((struct s_1400016d0_33 *)(a3)), a1->f0x10_32, v2, a1->f0xa_8, a1->f0x8_8);
    }
    v7 = v3->f0x9c_32;
    v8 = (struct s_1424a60b0_34 *)sub_144e59150(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v10 = ((uint64_t)(((char *)(sub_140bb8540(a3->f0x9c_32))) + 43));
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xf7) | (v8->f0x2b_8 & 8);
        v11 = (struct s_1424a60b0_36 *)sub_144fa1860(a3->f0x9c_32);
        v12 = v3->f0x9c_32;
        v13 = (struct s_1424a60b0_37 *)sub_144fa1860(v12);
        if (v11 == NULL || v13 == NULL) {
            v9 = v12;
        } else {
            v11->f0xe48_64 = (v11->f0xe48_64 & 0xffffffdfffffffff) | ((uint64_t)(int8_t)(v8->f0x2b_8 << 6) & 0x2000000000);
            v11->f0xe40_64 = (v11->f0xe40_64 & 0xfffffffffffffbff) | ((uint32_t)v13->f0xe40_64 & 0x400);
            v9 = v3->f0x9c_32;
        }
    }
    v14 = (struct s_1424a60b0_38 *)sub_1452f71a0(v9);
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        sub_14157b6c0(((struct s_1400016d0_33 *)(a3)), 4, (uint8_t)((v14->f0x10_32 & 0x10) >> 4));
        v15 = (v14->f0x14_8 & 0x10) >> 4;
    } else {
        sub_14157b6c0(((struct s_1400016d0_33 *)(a3)), 4, 0);
        v15 = 0;
    }
    sub_145d96350(a3, v15);
    v16 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v16) == 0) {
        v17 = v16;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v3,   &v18);
        sub_14191d9b0(((struct s_1400016d0_33 *)(a3)), v18, 1);
        v19 = sub_144e23940(v3->f0x9c_32);
        sub_141fc7af0(((struct s_1400016d0_33 *)(a3)), (uint32_t)v19);
        v20 = v3->f0x9c_32;
        v21 = (struct s_145b3e380_1 *)sub_1413adca0(v20);
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_145b3e340(((struct s_1400016d0_33 *)(a3)), v21);
            v17 = v3->f0x9c_32;
        } else {
            v17 = v20;
        }
    }
    if (a1->f0xb_8 == 1) {
        if ((uint8_t)sub_14503cd90(v17) != 0) {
            v22 = a3->f0x9c_32;
            if ((uint8_t)sub_14503cd90(v22) != 0) {
                v23 = (struct s_1424a60b0_39 *)sub_1450ab0d0(v17);
                if (v23 != NULL) {
                    if (sub_1450ab0d0(v22) != 0) {
                        if (*(uint64_u *)(v23->f0x10_64 + 112) != 0) {
                            sub_141c80410(((struct s_140bfd4b0_0 *)(sub_1404dd470(v22))), 0x8c8a8d6e, 0);
                            v24 = v3->f0x9c_32;
                            v25 = ((struct s_1407bab10_1 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1450ab0d0(v24))) + 16) + 112)));
                            v26 = (struct s_142edcc90_1 *)sub_1404dd470(a3->f0x9c_32);
                            v27 = (struct s_142edd150_0 *)sub_1450ab0d0(v24);
                            sub_142edcb90(v27, v26, v25, 0);
                            v17 = v3->f0x9c_32;
                        }
                    }
                }
            }
        }
    }
    v28 = (struct s_14522cf70_0 *)sub_144e726b0(v17);
    if (v28 != NULL) {
        v29 = (struct s_1429688f0_0 *)sub_144e726b0(a3->f0x9c_32);
        if (v29 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v28,   &v30);
            sub_1429688f0(v29, v30);
        }
    }
    v31 = a1->f0x20_64;
    if (__builtin_expect(!!(v31 != 0), 1)) {
        v32 = a1->f0x18_64;
        if (v32 == 0) {
            v31 = ((fn_t)v31)(v2, a3);
        } else {
            v31 = ((fn_t)v31)(v32, v2, a3);
        }
    }
    if (a1->f0xc_8 == 1) {
        v31 = sub_141d57d90(a1->f0x4_32);
        if (__builtin_expect(!!((uint8_t)v31 != 0), 1)) {
            v31 = sub_141ad8a70(a1->f0x4_32);
        }
    }
    return v31;
}

int8_t sub_1424a6400(struct s_1424a6400_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v4, v5, v6, v7, v13, v16;
    void *v9, *v14, *v15;
    uint8_t v11, v12, v17;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    if (__builtin_expect(!!(a2 == -1), 1)) {
        return 0;
    }
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = a1->f0x68_64;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v8 = *(uint32_u *)(v6 + v7 * 40);
    if (((v8 == (uint32_t)a2) | (v8 == -1)) == 0) {
        v9 = (void *)(v6 + 40);
        for (;;) {
            v7 = ((uint32_t)(((uint64_t)v9 + v7 * 40 - v6) >> 3) * 0xcccccccd) & v3;
            v10 = *(uint32_u *)(v6 + v7 * 40);
            v11 = v10 != -1;
            if ((v11 & (v10 != (uint32_t)a2)) == 0) {
                v12 = v11;
                break;
            }
        }
    } else {
        v12 = v8 != -1;
    }
    if (v12 != 0) {
        sub_141f7af30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
        v13 = *(uint32_u *)&local_28[12];
        v14 = *(ptr_u *)local_28;
        if (__builtin_expect(!!(*(uint8_t *)&local_28[16] == 1), 0)) {
            v15 = ((char *)(v14)) + v13 * 40;
            *(uint8_t *)(((char *)(v15)) + 16) = 0;
            *(uint64_u *)(((char *)(v15)) + 8) = 0;
            *(uint128_u *)(((char *)(v15)) + 24) = 0;
        }
        v16 = sub_1413a4ce0(((struct s_140d95680_0 *)(((char *)(v14)) + v13 * 40 + 8)));
        v17 = (uint8_t)v16 ^ 1;
    } else {
        v17 = 0;
    }
    return v17;
}

uint64_t sub_1424a6520(uint32_t a1, struct s_1424a6520_1 *a2, struct s_140dc3fb0_3 *a3)
{
    struct s_1424a6520_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v10, *v11;
    struct s_14104bc70_0 *v12;
    uint8_t local_38[12];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaff8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            ((struct class_14653ec90 *)((struct class_14653ec90 *)v10))->ctor();
            v11 = ((char *)(v10)) + 160;
            sub_145cad3e0(((struct s_140746c80_1 *)(v11)), ((struct s_1458f0e90_1 *)(sub_140388470())));
            *(uint32_u *)&local_38[8] = a2->f0x8_32;
            *(uint64_u *)local_38 = a2->f0x0_64;
            v12 = (struct s_14104bc70_0 *)sub_140dc3fb0(a1, ((struct s_14001b020_1 *)(local_38)), ((struct s_140007210_32 *)(v10)), a3, 0);
            if (v12 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14104bc70(v12, a3) != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1476d55a8)));
                v13 = *(uint32_u *)&g_1476d559c;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d55a8)));
                if (v13 != 0) {
                    sub_141081000();
                }
                return (uint64_t)v12;
            }
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1424a6640(struct s_142363ec0_0 *a1)
{
    uint64_t local_18;

    sub_142363ec0(a1);
    local_18 = 0;
    sub_1424a5b10(a1, 0, 1, &local_18);
    sub_140d2ea30(a1, 0, ((struct s_143cb27f0_0 *)(local_18)));
    return;
}
