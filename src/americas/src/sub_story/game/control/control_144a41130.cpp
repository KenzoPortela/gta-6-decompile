#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b07c0.h"
#include "americas/src/sub_story/game/network/network_141a14e00.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_1434f17d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_1437fe340.h"
#include "americas/src/sub_story/game/peds/peds_1437fe370.h"
#include "americas/src/sub_story/game/peds/peds_1437fe380.h"
#include "americas/src/sub_story/game/task/ai_143c63850.h"
#include "americas/src/sub_story/game/task/ai_143c63d80.h"
#include "americas/src/sub_story/game/task/ai_144a312d0.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/task/ai_144a32920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34ba0.h"

int32_t sub_144a41130(void *a1, struct s_144a34b90_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint16_t v2, v7;
    void *v3, *v4, *v5;
    uint64_t v6;
    struct s_144a41130_32 *v8;
    float v9, v10;
    struct class_146600350 *v11;
    uint8_t local_160[258];

    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a1);
    sub_144ed0120(local_160, 1, a2);
    v1 = sub_144a34b90(a2);
    v2 = *(uint16_u *)&g_14a02dbe0;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = *(ptr_u *)&g_14a02dbd8;
    v6 = 0;
    v7 = v2;
    do {
        v8 = ((struct s_144a41130_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        if (v8 == NULL) goto continue_b10;
        v9 = v8->f0x8_f32;
        if (v9 >= 0.0f && v9 > as_f32((uint32_t)v1)) goto continue_b10;
        v10 = v8->f0xc_f32;
        if (v10 >= 0.0f && as_f32((uint32_t)v1) > v10) goto continue_b10;
        v11 = (struct class_146600350 *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b10;
        if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_160))) != 0) {
            *(uint32_u *)a3 = v8->f0x10_32;
            *(uint32_u *)a4 = v8->f0x14_32;
            *(uint32_u *)v4 = v8->f0x18_32;
            *(uint8_t *)v3 = v8->f0x1c_8;
            return ((uint64_t)local_160 & 0xffffffffffffff00) | 1;
        }
        v7 = *(uint16_u *)&g_14a02dbe0;
        v5 = *(ptr_u *)&g_14a02dbd8;
    continue_b10:
        v6 = v6 + 1;
    } while (v6 < v7);
    return 0;
}

struct s_144a412c0_16 *sub_144a412c0(void *a1)
{
    struct s_144a412c0_16 *v1;

    v1 = (struct s_144a412c0_16 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v1->f0x11_8 = v1->f0x11_8 | 1;
    return v1;
}

void sub_144a412e0(struct class_1466ca070 *a1)
{
    struct class_1463cbb20 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct class_1463cbb20 *)a1->f0x130_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x130_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_144a41350(struct class_1466c97f0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_144a41350_32 *v1;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v20, *v21, *v22, *v32;
    uint32_t v5, v8, v9, v13, v19, v23, v26, v27, v30, v31;
    uint64_t v6, v11, v14, v16, v24, v28;
    struct s_144a41350_33 *v7;
    struct s_144a41350_34 *v12;
    struct s_144a41350_35 *v15;
    struct s_144a41350_38 *v17;
    struct s_144a41350_39 *v18;
    struct s_144a41350_36 *v25;
    struct s_144a41350_37 *v29;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    if (a1->f0x151_8 == 0) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
    } else {
        v1 = (struct s_144a41350_32 *)a1->f0x10_64;
        v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        local_70 = (uint64_t)v1;
        sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_58)));
        v3 = *(ptr_u *)&local_58[8];
        v4 = *(ptr_u *)&local_58[16];
        if (v3 == v4) {
            return;
        }
        do {
            v5 = *(uint32_u *)v3;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_144a41412;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_144a41412;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144a41412;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_144a41412;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_144a41412;
            *(ptr_u *)local_58 = v3;
            v11 = (uint32_t)v6 * v7->f0x8_32;
            local_68 = a1->f0x118_64;
            v12 = ((struct s_140001440_32 *)(((char *)(v10)) + v11));
            do {
                if (__builtin_expect(!!((uint64_t)v12 != local_70), 0)) {
                    v13 = v12->f0x9c_32;
                    v14 = sub_144f94120(v13);
                    v15 = (struct s_144a41350_35 *)local_70;
                    local_60 = v14;
                    v16 = sub_144f94120(v15->f0x9c_32);
                    if (local_60 == v16) {
                        v17 = (struct s_144a41350_38 *)sub_144da10f0(v13);
                        if (v17 != NULL) {
                            v18 = (struct s_144a41350_39 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x650_64)), 9);
                            if (v18 != NULL && v18->f0x118_64 == local_68 && (a5 == 0 || v18->f0x150_8 == 0)) {
                                v19 = v18->f0x134_32;
                                if (v19 == 0) {
                                    v20 = a2;
                                    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                                } else if (v19 == 2) {
                                    v21 = a4;
                                    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                                } else if (v19 == 1) {
                                    v22 = a3;
                                    *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                                }
                            }
                        }
                    }
                }
                v3 = ((char *)(v3)) + 4;
                for (;;) {
                    if (v3 == v4) {
                        return;
                    }
                    v23 = *(uint32_u *)v3;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 != 0x1ffff) {
                        v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                        if (v25 != NULL) {
                            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                                v27 = v25->f0x30_32;
                                if ((v26 & v27) != v27) {
                                    v28 = 0;
                                    goto continue_b24;
                                }
                                v28 = v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64;
                                goto continue_b24;
                            }
                        }
                    }
                    v28 = 0;
                continue_b24:
                    if (v28 == 0) {
                        v3 = ((char *)(v3)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v24 == 0x1ffff) {
                    return;
                }
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v29 == NULL) {
                    return;
                }
                v30 = *(uint32_u *)(v29->f0x28_64 + (v24 << 2));
                if (((v30 >> 17) & 0x3ff) != v23 >> 22) {
                    return;
                }
                v31 = v29->f0x30_32;
                if ((v30 & v31) != v31) {
                    return;
                }
                v32 = (void *)v29->f0x0_64;
                v12 = ((struct s_140001440_32 *)(((char *)(v32)) + v29->f0x8_32 * (uint32_t)v24));
            } while (v32 != NULL);
            return;
        continue_144a41412:
            v3 = ((char *)(v3)) + 4;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_144a41610(struct class_1466c97f0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v13;
    struct s_144a41610_32 *v2;
    uint64_t v5, v15;
    struct s_144a41610_33 *v7;
    uint8_t v10, v14;
    struct s_144a41610_35 *v11;
    struct s_144a41610_36 *v16;
    uint128_t v17, v18, v19, v20, v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        v4 = v1 ^ v3;
        if (v4 > 0x1ffff) {
            v5 = v4;
        } else {
            v6 = v2->f0x30_32;
            if ((v3 & v6) != v6) {
                v5 = v6;
            } else {
                v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                if (v2->f0x0_64 != 0) {
                    return v5;
                }
            }
        }
    } else {
        v5 = v1;
    }
    if (__builtin_expect(!!(a1->f0x150_8 != 0), 0)) {
        return 0;
    }
    v7 = (struct s_144a41610_33 *)a1->f0x118_64;
    if (v7 == NULL) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    if (v7->f0x30_8 != 3) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v8 = v7->f0x9c_32;
    v5 = sub_144ecebe0(v8);
    if ((uint8_t)v5 == 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v9 = *(uint32_u *)(sub_144fa1860(v8) + 5672);
    if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
        v10 = a1->f0x151_8;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = a1->f0x151_8;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = a1->f0x151_8;
        } else {
            v14 = a1->f0x151_8;
            v10 = v14;
            v15 = v11->f0x0_64;
            if (((v15 == 0) | (v14 ^ 1)) == 0) {
                if (v15 + v12 * v11->f0x8_32 != a1->f0x10_64) {
                    if (a1->f0x134_32 != 1) {
                        return 0;
                    }
                }
            }
        }
    }
    v16 = (struct s_144a41610_36 *)a1->f0x10_64;
    local_38 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    sub_144dc3790(&local_38, &local_58);
    local_48 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_48, &local_68);
    if ((v10 & 1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144a41970)(v16->f0x9c_32, a1->f0x158_32,   &v17);
        v18 = v_fsub32x4(local_58, local_68);
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v17));
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v5 = sub_144a419f0(a1);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

void sub_144a417e0(struct class_1466c97f0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144a417e0_33 *v2;
    struct s_144a417e0_32 *v6;

    v1 = a1->f0x120_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
            if (v2->f0x0_64 != 0) {
                v5 = 2;
                sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
        }
    }
    v6 = (struct s_144a417e0_32 *)a1->f0x118_64;
    if (v6 == NULL || v6->f0x30_8 != 3) {
        v5 = 2;
        sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145c34ba0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, 0, 1, 1, 0, 0, 0) != 0), 0)) {
        v5 = 1;
        sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (a1->f0x130_32 != 0) {
        v5 = 2;
        sub_144a418b0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v5 = 13;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_144a418b0(uint64_t a1, struct s_144a418b0_1 *a2)
{
    struct s_144a418b0_32 *v1;
    uint32_t v2, v4;
    struct s_144a418b0_33 *v3;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_144a418b0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x1628_32 = v2;
    return;
}

void sub_144a41920(void *a1, struct s_144a41920_1 *a2, struct s_144a41920_2 *a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_144a41920_32 *v6;

    v1 = *(uint16_u *)&g_14a02daf0;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a02dae8;
    v4 = a2->f0x60_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14020bbd0_32 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
        if (v6->f0x0_64 == v4 && v6->f0x8_64 == a3->f0x60_64) break;
        v5 = v5 + 1;
        if (v1 == v5) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v6->f0x10_32;
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_144a41970(uint32_t a1, float a2)
{
    struct s_144a41970_32 *v1;
    struct s_144fb8950_0 *v2;

    v1 = (struct s_144a41970_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v1 = (struct s_144a41970_32 *)v1->f0x928_64;
        if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 12) == 3) {
            return (uint64_t)&g_14a02db0c;
        }
    }
    if (a2 > 0.0f) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144fb8930(v2) != 0) {
            return (uint64_t)&g_14a02dbac;
        }
    }
    return (uint64_t)&g_14a02db08;
}

int8_t sub_144a419f0(struct class_1466c97f0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0x151_8 != 1) {
        return v1;
    }
    v2 = a1->f0x134_32;
    if (v2 == 0) {
        return v1;
    }
    if (v2 == 2) {
        if (a1->f0x144_f32 > a1->f0x148_f32) {
            return 0;
        }
    }
    local_10 = 0;
    local_14 = 0;
    local_c = 0;
    ((void (*)(FD_ANYARGS))sub_144a41350)(a1, &local_10, &local_14, &local_c, 1,   &v1);
    v3 = a1->f0x134_32;
    if (v3 == 1) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (local_10 == 0) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)(((v3 ^ 2) | local_14) == 0);
}

void sub_144a41a70(void *a1)
{
    sub_142786100(*(uint64_u *)a1); return;
}

void sub_144a41a80(void *a1, struct s_144a41a80_1 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    if (*(uint8_t *)a1 != 1) {
        return;
    }
    *(uint8_t *)a1 = 0;
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = sub_145049640(a2->f0x9c_32);
        if (v1 != 0) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_144a41af0;
            local_28 = v1;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_144a41af0(void *a1)
{
    sub_1437fe370(((struct s_1437fe370_0 *)(*(uint64_u *)a1))); return;
}

void sub_144a41b00(void *a1, struct s_144a41b00_1 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    if (__builtin_expect(!!(*(uint8_t *)a1 != 0), 0)) {
        return;
    }
    *(uint8_t *)a1 = 1;
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = sub_145049640(a2->f0x9c_32);
        if (v1 != 0) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_144a41cd0;
            local_28 = v1;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_144a41b70(struct s_144a41b70_0 *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_145049640(a1->f0x9c_32);
        if (v1 != 0) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_144a41cc0;
            local_28 = v1;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

float sub_144a41bd0(struct class_1466c97f0 *a1)
{
    uint32_t v1, v6;
    float v2, v3;
    uint64_t v4, v5, v7, v8;

    if ((uint8_t)sub_142068160(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = a1->f0x134_32;
        if (v1 == 2) {
            v2 = *(float_u *)&g_14a02db30;
            v3 = *(float_u *)&g_14a02db2c;
        } else if (v1 == 1) {
            v2 = *(float_u *)&g_14a02db28;
            v3 = *(float_u *)&g_14a02db24;
        } else {
            if (v1 != 0) {
                return *(float_u *)&g_14a02db14;
            }
            v2 = *(float_u *)&g_14a02db20;
            v3 = *(float_u *)&g_14a02db1c;
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3));
    } else {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v6 = as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), 0.0018311106f, 60.0f));
    }
    return as_f32(v6);
}

void sub_144a41cc0(void *a1)
{
    uint128_t xmm2;

    sub_1437fe380(((struct s_1437fe380_0 *)(*(uint64_u *)a1)), __noarg, xmm2); return;
}

int32_t sub_144a41cd0(void *a1)
{
    return sub_1437fe340(((struct s_1437fe340_0 *)(*(uint64_u *)a1)));
}

int32_t sub_144a41ce0(struct s_144a41ce0_0 *a1, struct s_144a41ce0_1 *a2, void *a3, void *a4)
{
    struct s_144a41ce0_1 *v1;
    struct s_1406b8d70_0 *v2;
    struct s_144a41ce0_33 *v3;
    float v4, v30, v38, v40;
    uint32_t v5, v17;
    uint64_t v6, v19, v20, v21, v22, v24, v42, v43;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v16, *v18, *v26;
    uint128_t v14, v15, v28, v29, v33, v34, v35, v36, v37, v39, v41;
    uint16_t v23;
    struct s_144a41ce0_40 *v25, *v27;
    struct s_144a41ce0_39 *v31;
    uint8_t v32;
    uint64_t local_1690;
    uint8_t local_1688[16];
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint128_t local_1648;
    uint128_t local_1638;
    uint128_t local_1628;
    uint8_t local_1618[40];
    uint8_t local_15f0[1133];
    uint8_t local_1178[400];
    uint8_t local_fe8[572];
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[37];
    uint8_t local_888[2032];

    __chkstk();
    v1 = a2->f0x30_8 != 3 ? NULL : a2;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    local_1690 = (uint64_t)v2;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 81) != 1), 1)) {
        return 0;
    }
    v3 = (struct s_144a41ce0_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (*(uint32_u *)(v3->f0x28_64 + 16) == 0) {
        return 0;
    }
    local_1638 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1638, local_1688);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(v1->f0x9c_32) + 1600)), local_1618);
    v4 = *(float_u *)&local_1618[8];
    *(uint32_u *)&local_1178[368] = 0;
    *(ptr_u *)local_8b8 = local_888;
    *(uint128_u *)&local_8b8[8] = 0;
    *(float_u *)&local_1688[8] = v4 + 0.05f;
    *(uint64_u *)&local_8b8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8b8[32] = 0;
    *(uint8_t *)&local_8b8[36] = 0;
    *(v256_u *)&local_888[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[32] = 0xffffffff00000000;
    *(uint16_u *)&local_888[40] = 0xffff;
    *(v256_u *)&local_888[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[96] = 0xffffffff00000000;
    *(uint16_u *)&local_888[104] = 0xffff;
    *(v256_u *)&local_888[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[160] = 0xffffffff00000000;
    *(uint16_u *)&local_888[168] = 0xffff;
    *(v256_u *)&local_888[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[224] = 0xffffffff00000000;
    *(uint16_u *)&local_888[232] = 0xffff;
    *(v256_u *)&local_888[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[288] = 0xffffffff00000000;
    *(uint16_u *)&local_888[296] = 0xffff;
    *(v256_u *)&local_888[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[352] = 0xffffffff00000000;
    *(uint16_u *)&local_888[360] = 0xffff;
    *(v256_u *)&local_888[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[416] = 0xffffffff00000000;
    *(uint16_u *)&local_888[424] = 0xffff;
    *(v256_u *)&local_888[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[480] = 0xffffffff00000000;
    *(uint16_u *)&local_888[488] = 0xffff;
    *(v256_u *)&local_888[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[544] = 0xffffffff00000000;
    *(uint16_u *)&local_888[552] = 0xffff;
    *(v256_u *)&local_888[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[608] = 0xffffffff00000000;
    *(uint16_u *)&local_888[616] = 0xffff;
    *(v256_u *)&local_888[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[672] = 0xffffffff00000000;
    *(uint16_u *)&local_888[680] = 0xffff;
    *(v256_u *)&local_888[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[736] = 0xffffffff00000000;
    *(uint16_u *)&local_888[744] = 0xffff;
    *(v256_u *)&local_888[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[800] = 0xffffffff00000000;
    *(uint16_u *)&local_888[808] = 0xffff;
    *(v256_u *)&local_888[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[864] = 0xffffffff00000000;
    *(uint16_u *)&local_888[872] = 0xffff;
    *(v256_u *)&local_888[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[928] = 0xffffffff00000000;
    *(uint16_u *)&local_888[936] = 0xffff;
    *(v256_u *)&local_888[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[992] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1000] = 0xffff;
    *(v256_u *)&local_888[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1064] = 0xffff;
    *(v256_u *)&local_888[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1128] = 0xffff;
    *(v256_u *)&local_888[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1192] = 0xffff;
    *(v256_u *)&local_888[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1256] = 0xffff;
    *(v256_u *)&local_888[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1320] = 0xffff;
    *(v256_u *)&local_888[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1384] = 0xffff;
    *(v256_u *)&local_888[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1448] = 0xffff;
    *(v256_u *)&local_888[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1512] = 0xffff;
    *(v256_u *)&local_888[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1576] = 0xffff;
    *(v256_u *)&local_888[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1640] = 0xffff;
    *(v256_u *)&local_888[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1704] = 0xffff;
    *(v256_u *)&local_888[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1768] = 0xffff;
    *(v256_u *)&local_888[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1832] = 0xffff;
    *(v256_u *)&local_888[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1896] = 0xffff;
    *(v256_u *)&local_888[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1960] = 0xffff;
    *(v256_u *)&local_888[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_888[2024] = 0xffff;
    *(uint128_u *)&local_1178[376] = 0;
    *(ptr_u *)&local_1178[392] = local_fe8;
    *(uint32_u *)&local_1178[384] = 6;
    *(uint64_u *)&local_fe8[48] = 128;
    *(uint32_u *)&local_fe8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_da8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_1618, local_da8, 1264);
    } else {
        v5 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_1618 = *(v256_u *)local_da8;
        *(uint64_u *)&local_1618[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_1618[32] = v5;
            }
            memcpy(local_15f0, local_d80, v6);
            *(uint32_u *)&local_1618[36] = v5;
        }
        v7 = *(v256_u *)&local_d80[1024];
        v8 = *(v256_u *)&local_d80[1101];
        v9 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_15f0[1056] = *(v256_u *)&local_d80[1056];
        v10 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_15f0[1101] = v8;
        *(v256_u *)&local_15f0[1088] = v9;
        *(v256_u *)&local_15f0[1024] = v7;
        v11 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_1178 = v10;
        v12 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_1178[32] = v11;
        *(v256_u *)&local_1178[48] = v12;
    }
    *(ptr_u *)local_1618 = local_1178;
    v13 = ((char *)((void *)a1)) + 112;
    local_1648 = *(uint128_t *)v13;
    sub_144dc3790(&local_1648, local_da8);
    v14 = *(uint128_t *)local_1688;
    v15 = v_shuffle32x4(v14, *(uint128_u *)local_da8, 4, 5, 2, 7);
    v16 = (void *)sub_144febb80(local_1618);
    local_1668 = v14;
    local_1658 = v15;
    sub_1451ae4b0(v16, &local_1658, &local_1668);
    sub_1401f2520(((struct s_140095710_0 *)(local_1618)), ((struct s_14002cd70_0 *)(v3->f0x28_64)));
    *(uint64_u *)&local_15f0[1096] = 0x2000001400;
    *(uint64_u *)&local_15f0[1104] = 0x800000;
    *(uint32_u *)&local_1178[368] = 1;
    *(ptr_u *)&local_1178[376] = local_8b8;
    v17 = *(uint32_u *)&local_8b8[32];
    if (__builtin_expect(!!(v17 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_8b8[24]);
        *(uint16_u *)&local_8b8[30] = 0;
        *(uint32_u *)&local_8b8[32] = 0;
        v18 = *(ptr_u *)local_8b8;
        if (v18 == NULL) goto L_b37;
        memset(v18, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
        if (*(uint16_u *)&local_8b8[28] != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)local_8b8 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&local_8b8[28]);
        }
    }
    v22 = *(uint64_u *)local_8b8;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b37:
        sub_144ec6720();
        v23 = *(uint16_u *)&local_8b8[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_144a41ce0_40 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_8b8 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_8b8[36] = 1;
        v22 = *(uint64_u *)local_8b8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1618)), ((void *)(v22)), *(uint16_u *)&local_8b8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1618 + 16) = local_8b8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1618)), 0) != 0) {
        v28 = *(uint128_t *)*(uint64_u *)local_8b8;
        *(uint128_t *)a3 = v28;
        local_1678 = *(uint128_t *)v13;
        sub_144dc3790(&local_1678, &local_1628);
        v29 = v_fsub32x4(v28, local_1628);
        v30 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(local_1690))))) + 368);
        if (0.0f > v30) {
            v31 = ((struct s_144a41ce0_39 *)(*(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344)));
            if (v31 != NULL) {
                v32 = v31->f0xc_8;
                if (v32 == 2) {
                    v30 = v31->f0xb0_f32;
                } else if (v32 == 4) {
                    v30 = v31->f0x98_f32 * 0.65f;
                }
            }
        }
        if (v30 > 0.0f) {
            v33 = v_shuffle32x4(v29, 0, 0, 1, 6, 3);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v29 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(rsqrtps(v36), v33), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0));
            *(uint128_t *)a3 = v_fsub32x4(v28, v29);
        }
        v37 = atan2f(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 1, 3, 3));
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v39 = fmodf(v38 + as_f32((uint32_t)v37), 6.2831855f);
        v40 = as_f32((uint32_t)v39) - v38;
        v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
        *(uint32_u *)a4 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v37)), v37, v41), v41);
        *(uint64_u *)&local_fe8[48] = 128;
        *(uint32_u *)&local_1178[388] = 0;
        v42 = *(uint64_u *)&local_1178[392];
        if (__builtin_expect(!!((uint64_t)local_fe8 != v42 && v42 != 0), 1)) {
            sub_144d9c130(v42);
        }
        *(uint32_u *)&local_1178[384] = 6;
        *(uint64_u *)&local_1178[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1618)));
        sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
        return ((uint64_t)local_1618 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_fe8[48] = 128;
    *(uint32_u *)&local_1178[388] = 0;
    v43 = *(uint64_u *)&local_1178[392];
    if (__builtin_expect(!!((uint64_t)local_fe8 != v43 && v43 != 0), 1)) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_1178[384] = 6;
    *(uint64_u *)&local_1178[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1618)));
    sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
    return 0;
}

void *sub_144a42790(struct class_1466c97f0 *a1, void *a2, uint8_t a3, uint128_t a4)
{
    struct s_144a42790_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v45, v47, v48, v49, v51, v53;
    float v19, v46, v50, v52;
    uint32_t v23, v24, v61, v72;
    uint64_t v25, v33, v34, v35, v36, v38, v54, v56, v57, v58, v59, v62, v65, v66, v67, v68, v69, v70,
        v73, v75;
    v256_t v26, v27, v28, v29, v30, v31;
    void *v32, *v40, *v42, *v63, *v74;
    uint16_t v37;
    struct s_144a42790_36 *v39, *v41;
    struct class_1463fc300 *v43, *v64;
    bool v44, v60, v71;
    struct s_144a42790_35 *v55;
    uint32_t local_11c0;
    uint64_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint8_t local_1148[40];
    uint8_t local_1120[8];
    uint8_t local_1118[2032];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    __chkstk();
    v1 = (struct s_144a42790_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)a2;
    local_1188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1188, &local_1158);
    v3 = local_1158;
    v4 = v_fsub32x4(v2, v3);
    v5 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5);
    v10 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (a3 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144a41970)(v1->f0x9c_32, a1->f0x158_32,   &v17);
        v18 = (uint32_t)v17;
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v9, v2);
        v4 = v_fsub32x4(v2, v3);
    }
    v19 = *(float_u *)&g_14a02db18;
    v20 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = (uint128_t)as_u32(v19 * v19);
    v23 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) | v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v3 = v2;
    }
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1148)));
    if (*(uint8_t *)(*(uint64_u *)local_1148 + 30) != 3) {
        memcpy(local_918, local_1148, 1264);
    } else {
        v24 = *(uint32_u *)&local_1148[36];
        *(v256_u *)local_918 = *(v256_u *)local_1148;
        *(uint64_u *)&local_918[32] = 256;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 2;
            if (v24 >= 257) {
                *(uint32_u *)&local_918[32] = v24;
            }
            memcpy(local_8f0, local_1120, v25);
            *(uint32_u *)&local_918[36] = v24;
        }
        v26 = *(v256_u *)&local_1118[1016];
        v27 = *(v256_u *)&local_1118[1093];
        v28 = *(v256_u *)&local_1118[1080];
        *(v256_u *)&local_8f0[1056] = *(v256_u *)&local_1118[1048];
        v29 = *(v256_u *)&local_1118[1136];
        *(v256_u *)&local_8f0[1101] = v27;
        *(v256_u *)&local_8f0[1088] = v28;
        *(v256_u *)&local_8f0[1024] = v26;
        v30 = *(v256_u *)&local_1118[1168];
        *(v256_u *)local_478 = v29;
        v31 = *(v256_u *)&local_1118[1184];
        *(v256_u *)&local_478[32] = v30;
        *(v256_u *)&local_478[48] = v31;
    }
    *(ptr_u *)local_1148 = local_1118;
    *(uint128_u *)&local_1148[8] = 0;
    *(uint64_u *)&local_1148[24] = 0x20ffffffff;
    *(uint32_u *)&local_1148[32] = 0;
    *(uint8_t *)&local_1148[36] = 0;
    *(ptr_u *)local_918 = local_478;
    *(ptr_u *)&local_478[376] = local_1148;
    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1118 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[40] = 0xffff;
    *(v256_u *)&local_1118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[104] = 0xffff;
    *(v256_u *)&local_1118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[168] = 0xffff;
    *(v256_u *)&local_1118[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[232] = 0xffff;
    *(v256_u *)&local_1118[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[296] = 0xffff;
    *(v256_u *)&local_1118[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[360] = 0xffff;
    *(v256_u *)&local_1118[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[424] = 0xffff;
    *(v256_u *)&local_1118[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[488] = 0xffff;
    *(v256_u *)&local_1118[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[552] = 0xffff;
    *(v256_u *)&local_1118[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[616] = 0xffff;
    *(v256_u *)&local_1118[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[680] = 0xffff;
    *(v256_u *)&local_1118[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[744] = 0xffff;
    *(v256_u *)&local_1118[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[808] = 0xffff;
    *(v256_u *)&local_1118[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[872] = 0xffff;
    *(v256_u *)&local_1118[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[936] = 0xffff;
    *(v256_u *)&local_1118[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1000] = 0xffff;
    *(v256_u *)&local_1118[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1064] = 0xffff;
    *(v256_u *)&local_1118[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1128] = 0xffff;
    *(v256_u *)&local_1118[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1192] = 0xffff;
    *(v256_u *)&local_1118[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1256] = 0xffff;
    *(v256_u *)&local_1118[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1320] = 0xffff;
    *(v256_u *)&local_1118[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1384] = 0xffff;
    *(v256_u *)&local_1118[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1448] = 0xffff;
    *(v256_u *)&local_1118[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1512] = 0xffff;
    *(v256_u *)&local_1118[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1576] = 0xffff;
    *(v256_u *)&local_1118[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1640] = 0xffff;
    *(v256_u *)&local_1118[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1704] = 0xffff;
    *(v256_u *)&local_1118[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1768] = 0xffff;
    *(v256_u *)&local_1118[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1832] = 0xffff;
    *(v256_u *)&local_1118[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1896] = 0xffff;
    *(v256_u *)&local_1118[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1960] = 0xffff;
    *(v256_u *)&local_1118[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1148[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1148[24], 255);
        *(uint16_u *)&local_1148[30] = 0;
        *(uint32_u *)&local_1148[32] = 0;
        v32 = *(ptr_u *)local_1148;
        if (v32 == NULL) goto L_b42;
        memset(v32, 0, (uint32_t)*(uint16_u *)&local_1148[28] << 6);
        if (*(uint16_u *)&local_1148[28] != 0) {
            v33 = 0;
            v34 = 42;
            do {
                v33 = v33 + 1;
                v35 = *(uint64_u *)local_1148 + v34;
                *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                *(uint8_t *)v35 = 0;
                *(uint16_u *)(v35 - 2) = 0xffff;
                v34 = v34 + 64;
            } while (v33 < *(uint16_u *)&local_1148[28]);
        }
    }
    v36 = *(uint64_u *)local_1148;
    if (__builtin_expect(!!(v36 == 0), 0)) {
    L_b42:
        sub_144ec6720();
        v37 = *(uint16_u *)&local_1148[28];
        v38 = (uint32_t)v37 << 6;
        v39 = (struct s_144a42790_36 *)sub_144f97130(v38);
        if (__builtin_expect(!!(v37 != 0 && v39 != NULL), 1)) {
            v40 = ((char *)((void *)v39)) + v38;
            v41 = v39;
            do {
                *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v41 = v256(0, 0, 0, 0);
                v41->f0x20_64 = 0xffffffff00000000;
                v41->f0x28_16 = 0xffff;
                v41 = ((struct s_144a42790_36 *)(((char *)((void *)v41)) + 64));
            } while (v41 != v40);
        }
        *(ptr_u *)local_1148 = v39;
        sub_144ec6670();
        *(uint8_t *)&local_1148[36] = 1;
        v36 = *(uint64_u *)local_1148;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(v36)), *(uint16_u *)&local_1148[28], 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = local_1148;
    v42 = (void *)sub_144febb80(local_918);
    local_11a8 = v_fadd32x4(v3, u128(0xbfc00000, 0x0));
    local_1198 = v_fadd32x4(v3, u128(0x3f800000, 0x0));
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v42, &local_1198, &local_11a8, 0);
    *(uint64_u *)&local_8f0[1096] = 0x20020c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0) == 0) {
        v43 = NULL;
    } else {
        v44 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
        v45 = v_shuffle32x4(v3, *(uint128_u *)*(uint64_u *)local_1148, 0, 1, 6, 3);
        if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || v44) {
            v46 = as_f32((uint32_t)a4);
        } else {
            v47 = *(uint128_t *)a2;
            v48 = v_fsub32x4(v47, v3);
            v49 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v47), v_shuffle32x4(v48, v48, 1, 1, 3, 3));
            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v51 = fmodf(v50 + as_f32((uint32_t)v49), 6.2831855f);
            v52 = as_f32((uint32_t)v51) - v50;
            v53 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32));
            v46 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49) + 3.1415927f), v49, v53), v53));
        }
        v54 = sub_1404a56a0(a1->f0x130_32);
        if ((uint16_t)v54 == 0) {
            v43 = NULL;
        } else {
            v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v56 = v55->f0x20_64;
            if ((uint8_t)v23 == 0) {
                for (;;) {
                    if ((uint32_t)v56 == 0x1fffe) {
                        __trap("bp");
                    }
                    v57 = (uint64_t)(uint32_t)v56 << 2;
                    v58 = (*(uint32_u *)(v55->f0x28_64 + v57) & 0x1ffff) | (v56 & 0xffffffff00000000);
                    v59 = atomic_cas64((uint64_t)&v55->f0x20_64, v56, v58);
                    v60 = v56 == v59;
                    if (v56 != v59) {
                        v56 = v60 ? v56 : v59;
                    } else {
                        break;
                    }
                }
                v61 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                v62 = v55->f0x28_64 + v57;
                *(uint32_u *)v62 = *(uint32_u *)v62 | v55->f0x30_32;
                v63 = (void *)v55->f0x0_64;
                if (v63 == NULL) {
                    __trap("bp");
                }
                v64 = ((struct class_1463fc300 *)(((char *)(v63)) + v55->f0x8_32 * (uint32_t)v56));
                if (v55->f0x18_64 != 0) {
                    sub_14004c030(v55, v64);
                }
                local_11b8 = 0;
                local_11c0 = 0;
                local_1168 = 0;
                v65 = (uint64_t)&local_1168;
                v66 = (uint32_t)v54;
                v67 = 128;
                v43 = v64;
            } else {
                for (;;) {
                    if ((uint32_t)v56 == 0x1fffe) {
                        __trap("bp");
                    }
                    v68 = (uint64_t)(uint32_t)v56 << 2;
                    v69 = (*(uint32_u *)(v55->f0x28_64 + v68) & 0x1ffff) | (v56 & 0xffffffff00000000);
                    v70 = atomic_cas64((uint64_t)&v55->f0x20_64, v56, v69);
                    v71 = v56 == v70;
                    if (v56 != v70) {
                        v56 = v71 ? v56 : v70;
                    } else {
                        break;
                    }
                }
                v72 = atomic_add32((uint64_t)&v55->f0x10_32, 1);
                v73 = v55->f0x28_64 + v68;
                *(uint32_u *)v73 = *(uint32_u *)v73 | v55->f0x30_32;
                v74 = (void *)v55->f0x0_64;
                if (v74 == NULL) {
                    __trap("bp");
                }
                v64 = ((struct class_1463fc300 *)(((char *)(v74)) + v55->f0x8_32 * (uint32_t)v56));
                if (v55->f0x18_64 != 0) {
                    sub_14004c030(v55, v64);
                }
                local_11c0 = as_u32(v46);
                local_11b8 = 0;
                local_1178 = v45;
                v65 = (uint64_t)&local_1178;
                v66 = (uint32_t)v54;
                v67 = 0;
                v43 = v64;
            }
            ((struct class_1463fc300 *)(v64))->ctor(v66, v67, 0, v65, local_11c0, local_11b8);
            v43->f0xb73_8 = v43->f0xb73_8 | 2;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1148)));
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v75 = *(uint64_u *)&local_478[392];
    if (__builtin_expect(!!((uint64_t)local_2e8 != v75 && v75 != 0), 1)) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    return (void *)v43;
}

void sub_144a432a0(void *a1)
{
    sub_142785f70(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

int32_t sub_144a432b0(void *a1, struct s_144a432b0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144a432b0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_2d[1];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        v2 = (struct s_144a432b0_32 *)sub_144eda820(v1);
        if (v2 != NULL && (v3 = v2->f0x300_64, ((v3 != 0) & (v3 != (uint64_t)a1)) != 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144a41130(a1, a2, local_24, local_28, ((uint64_t)(local_2c)), ((uint64_t)(local_2d))) != 0) {
        v4 = sub_144a43350(a2);
        return v4;
    }
    return 0;
}

int8_t sub_144a43350(void *a1)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v25, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v17, *v24;
    uint16_t v14;
    struct s_144a43350_34 *v16, *v18;
    uint128_t v19, v20, v21, v22, v23;
    uint8_t v27;
    uint64_t local_1150;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint8_t local_1118[64];
    uint8_t local_10d8[40];
    uint8_t local_10b0[8];
    uint8_t local_10a8[2032];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    __chkstk();
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_10d8)));
    if (*(uint8_t *)(*(uint64_u *)local_10d8 + 30) != 3) {
        memcpy(local_8a8, local_10d8, 1312);
    } else {
        v1 = *(uint32_u *)&local_10d8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_10d8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8a8[32] = v1;
            }
            memcpy(local_880, local_10b0, v2);
            *(uint32_u *)&local_8a8[36] = v1;
        }
        v3 = *(v256_u *)&local_10a8[1048];
        v4 = *(v256_u *)&local_10a8[1080];
        v5 = *(v256_u *)&local_10a8[1016];
        *(v256_u *)&local_880[1101] = *(v256_u *)&local_10a8[1093];
        *(v256_u *)&local_880[1088] = v4;
        *(v256_u *)&local_880[1056] = v3;
        v6 = *(v256_u *)&local_10a8[1136];
        v7 = *(v256_u *)&local_10a8[1168];
        *(v256_u *)&local_880[1024] = v5;
        *(v256_u *)local_408 = v6;
        *(v256_u *)&local_408[32] = v7;
        v8 = *(v256_u *)&local_10a8[1232];
        *(v256_u *)&local_408[64] = *(v256_u *)&local_10a8[1200];
        *(v256_u *)&local_408[96] = v8;
    }
    *(ptr_u *)local_10d8 = local_10a8;
    *(uint128_u *)&local_10d8[8] = 0;
    *(uint64_u *)&local_10d8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10d8[32] = 0;
    *(uint8_t *)&local_10d8[36] = 0;
    *(ptr_u *)local_8a8 = local_408;
    *(uint64_u *)&local_880[1096] = 0x2002bc4;
    *(uint64_u *)&local_880[1112] = 0x40000;
    *(ptr_u *)&local_408[376] = local_10d8;
    *(v256_u *)&local_10a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[40] = 0xffff;
    *(v256_u *)&local_10a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[104] = 0xffff;
    *(v256_u *)&local_10a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[168] = 0xffff;
    *(v256_u *)&local_10a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[232] = 0xffff;
    *(v256_u *)&local_10a8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[296] = 0xffff;
    *(v256_u *)&local_10a8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[360] = 0xffff;
    *(v256_u *)&local_10a8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[424] = 0xffff;
    *(v256_u *)&local_10a8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[488] = 0xffff;
    *(v256_u *)&local_10a8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[552] = 0xffff;
    *(v256_u *)&local_10a8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[616] = 0xffff;
    *(v256_u *)&local_10a8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[680] = 0xffff;
    *(v256_u *)&local_10a8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[744] = 0xffff;
    *(v256_u *)&local_10a8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[808] = 0xffff;
    *(v256_u *)&local_10a8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[872] = 0xffff;
    *(v256_u *)&local_10a8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[936] = 0xffff;
    *(v256_u *)&local_10a8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1000] = 0xffff;
    *(v256_u *)&local_10a8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1064] = 0xffff;
    *(v256_u *)&local_10a8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1128] = 0xffff;
    *(v256_u *)&local_10a8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1192] = 0xffff;
    *(v256_u *)&local_10a8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1256] = 0xffff;
    *(v256_u *)&local_10a8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1320] = 0xffff;
    *(v256_u *)&local_10a8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1384] = 0xffff;
    *(v256_u *)&local_10a8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1448] = 0xffff;
    *(v256_u *)&local_10a8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1512] = 0xffff;
    *(v256_u *)&local_10a8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1576] = 0xffff;
    *(v256_u *)&local_10a8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1640] = 0xffff;
    *(v256_u *)&local_10a8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1704] = 0xffff;
    *(v256_u *)&local_10a8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1768] = 0xffff;
    *(v256_u *)&local_10a8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1832] = 0xffff;
    *(v256_u *)&local_10a8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1896] = 0xffff;
    *(v256_u *)&local_10a8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[1960] = 0xffff;
    *(v256_u *)&local_10a8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10a8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10a8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10d8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10d8[24], 255);
        *(uint16_u *)&local_10d8[30] = 0;
        *(uint32_u *)&local_10d8[32] = 0;
        v9 = *(ptr_u *)local_10d8;
        if (v9 == NULL) goto L_b18;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_10d8[28] << 6);
        if (*(uint16_u *)&local_10d8[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_10d8 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_10d8[28]);
        }
    }
    v13 = *(uint64_u *)local_10d8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_10d8[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_144a43350_34 *)sub_144f97130(v15);
        if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        *(ptr_u *)local_10d8 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_10d8[36] = 1;
        v13 = *(uint64_u *)local_10d8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8a8)), ((void *)(v13)), *(uint16_u *)&local_10d8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = local_10d8;
    local_1150 = (uint64_t)a1;
    sub_1451ae770(((struct s_140095710_0 *)(local_8a8)), &local_1150, 1, 0);
    local_1148 = *(uint128_t *)(((char *)(a1)) + 112);
    v19 = sub_144dc3790(&local_1148, &local_1138);
    v20 = v_fadd32x4(v_shuffle32x4(v19, (uint128_t)*(uint32_u *)&g_14a02dbc4, -1, -1, 4, -1), local_1138);
    *(v256_u *)local_1118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1118 = 0x3f800000;
    *(uint32_u *)&local_1118[20] = 0x3f800000;
    *(uint32_u *)&local_1118[40] = 0x3f800000;
    v21 = *(uint32_u *)&g_14a02dbc8;
    *(uint128_t *)&local_1118[48] = v20;
    v22 = *(uint128_u *)&g_14a02dbcc;
    v23 = v_shuffle32x4(v_shuffle32x4(insert128(v21, (uint64_t)v22, 64, 64), v22, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    v24 = (void *)sub_144febb80(local_8a8);
    local_1128 = v23;
    sub_14010a730(v24, local_1118, &local_1128);
    v25 = sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_10d8)));
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v26 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    v27 = (uint8_t)v25 ^ 1;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return v27;
}

void sub_144a43b70(struct class_1466c97f0 *a1)
{
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x134_32 != -1) {
        return;
    }
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    sub_144a41350(a1, &local_1c, &local_20, &local_24, 0);
    if (local_1c == 0) {
        a1->f0x134_32 = 0;
    } else if (local_20 < 2 || local_24 != 0) {
        a1->f0x134_32 = 1;
    } else {
        a1->f0x134_32 = 2;
        sub_144a43cc0(a1);
    }
    return;
}

float sub_144a43bf0(struct s_144a43bf0_0 *a1, struct s_144a43bf0_1 *a2)
{
    struct s_144a43bf0_33 *v1;
    uint16_t v2, v5;
    struct s_144a43bf0_34 *v3;
    uint64_t v4;
    struct s_144a43bf0_35 *v6;
    int32_t v7;
    struct s_1404a2380_0 *v8;

    if (a2->f0x30_8 != 3) {
        return 0.0f;
    }
    v1 = (struct s_144a43bf0_33 *)sub_143c63850(((struct s_143c63850_0 *)(*(uint64_u *)*(uint64_u *)&g_14a02df78)), *(uint32_u *)(a2->f0x20_64 + 628));
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v4 = 0;
    v5 = v2;
    do {
        v6 = ((struct s_140005030_32 *)(*(ptr_u *)(v1->f0x8_64 + (v4 << 3))));
        v7 = (uint32_t)sub_1452afef0(v3, 0, v6->f0x0_32);
        if (v7 < 1) goto continue_b8;
        v8 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3))));
        if (v8 == NULL) goto continue_b8;
        if (__builtin_expect(!!((uint8_t)sub_1404a2380(v8, *(uint64_u *)(a1->f0x20_64 + 96), 0) != 0), 0)) {
            return as_f32(v6->f0x4_32);
        }
        v5 = v1->f0x10_16;
        v3 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 0.0f;
}

void sub_144a43cc0(struct class_1466c97f0 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a02db38;
    v3 = *(float_u *)&g_14a02db34;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x144_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}

struct class_1466c97f0 *class_1466c97f0::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c97f0_vtbl *)((void *)&g_1466c97f0));
    this->f0x118_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x120_32 = 0x1ffff;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 312);
    }
    this->f0x140_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_8 = 0;
    this->f0x155_16 = 1;
    this->f0x157_8 = 0;
    this->f0x158_32 = 0;
    this->f0x160_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 360)))->ctor_5();
    this->f0x1f8_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 9;
    if ((*(uint8_t *)&g_14a955011 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 512);
    }
    if ((*(uint8_t *)&g_14a955091 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 512);
    }
    return this;
}

void sub_144a43e40(struct class_1466c97f0 *a1)
{
    struct class_1465283f0 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_144a43e40_32 *v6, *v8;
    struct s_1450cb0e0_0 *v7;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct class_1465283f0 *)a1->f0x128_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = a1->f0x1f8_32;
    if (v2 != 0) {
        v3 = v2 & 0x3fffff;
        if (v3 <= 63) {
            v4 = (uint64_t)v3 * 24;
            if (*(uint32_u *)(g_14a02d4d8 + v4) == v2) {
                v5 = v4 + (uint64_t)g_14a02d4d0;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a02ded8)));
                *(uint128_u *)v5 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
            }
        }
        a1->f0x1f8_32 = 0;
    }
    v6 = (struct s_144a43e40_32 *)a1->f0x118_64;
    if (v6 != NULL && v6->f0x30_8 == 3) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144a43f60;
        local_40 = (uint64_t)v6;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v7 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 312);
    }
    a1->f0x138_64 = 0;
    v8 = (struct s_144a43e40_32 *)a1->f0x118_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 280);
    }
    a1->f0x118_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor();
    return;
}

void sub_144a43f60(void *a1)
{
    sub_143c63d80(*(uint64_u *)a1); return;
}

int8_t sub_144a43f70(uint32_t a1, struct s_144a43f70_1 *a2)
{
    uint64_t v1, v7, v9;
    void *v2, *v5;
    struct s_144a43f70_32 *v3;
    uint16_t v4;
    uint32_t v6;
    struct s_144a43f70_34 *v8;
    struct s_144a43f70_33 *v10;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)sub_144e23bb0(a1);
    if (v2 != NULL) {
        v3 = (struct s_144a43f70_32 *)sub_145130f70(v2, 1);
        if (v3 != NULL && (v3->f0x5a_8 & 0x40) != 0) {
            return 0;
        }
    }
    v4 = *(uint16_u *)&g_14a02db00;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a02daf8;
    v6 = *(uint32_u *)v1;
    if (a2 == NULL) {
        v7 = 0;
        for (;;) {
            v8 = ((struct s_140057970_32 *)(*(ptr_u *)(((char *)(v5)) + (v7 << 3))));
            if (v8->f0x0_32 == v6 && v8->f0x8_64 == 0) {
                return 1;
            }
            v7 = v7 + 1;
            if (v4 == v7) {
                return 0;
            }
        }
    } else {
        v9 = 0;
    }
    do {
        v10 = ((struct s_140057970_32 *)(*(ptr_u *)(((char *)(v5)) + (v9 << 3))));
        if (v10->f0x0_32 == v6 && v10->f0x8_64 == a2->f0x60_64) {
            return 1;
        }
        v9 = v9 + 1;
    } while (v4 != v9);
    return 0;
}

int32_t sub_144a44010(struct s_144a44010_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_1406b8d70_0 *v1;
    uint128_t v2;
    struct s_1407e7cc0_0 *v3;
    int32_t v4;
    uint64_t v5, v6;
    uint8_t local_20b8[88];
    uint32_t local_2060;
    uint32_t local_205c;
    uint8_t local_2058[16];
    uint128_t local_2048;
    uint8_t local_2038[8192];

    __chkstk();
    local_2048 = *(uint128_t *)a2;
    sub_144dc3790(&local_2048, local_2058);
    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x41200000;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 240);
    }
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_205c = 64;
    local_2060 = 0;
    v4 = (uint32_t)sub_1453e2820(v3, local_2058, v2, ((uint64_t)(local_2038)), 1024, ((uint64_t)(&local_205c)), ((uint64_t)(&local_2060)), 0);
    if (v4 < 1) {
        v5 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v6 = 1;
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_140cad6d0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)(local_20b8 + (v6 << 3) + 120) - 32) & 0xfffffffffffffff0)), 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v6 >= (uint32_t)v4);
            if (v6 != (uint32_t)v4) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144a44140(struct class_1466c97f0 *a1, struct s_144a44140_1 *a2, uint64_t a3, uint32_t a4)
{
    float v1, v2, v7;
    int32_t v3, v4, v9, v10, v13, v14, v15, v17, v20, v22, v24, v25, v26, v27, v29, v30, v31, v35;
    uint64_t v5, v6, v8, v11, v16, v19, v21, v28, v32, v33, v34;
    uint8_t v12;
    bool v18, v23;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a1->f0x1f8_32;
    if (v3 != 0) {
        v4 = v3 & 0x3fffff;
        if (v4 <= 63) {
            v5 = (uint64_t)v4 * 24;
            if (*(uint32_u *)(g_14a02d4d8 + v5) == v3) {
                v6 = v5 + (uint64_t)g_14a02d4d0;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a02ded8)));
                *(uint128_u *)v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
                a3 = (uint32_t)a3;
            }
        }
        a1->f0x1f8_32 = 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a02df1c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02df1c);
        if (*(uint32_u *)&g_14a02df1c == -1) {
            *(float_u *)&g_14a02df18 = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)a3;
            sub_1455db934(&g_14a02df1c);
        }
    }
    v7 = *(float_u *)&g_14a02df18;
    v8 = (int32_t)f32_to_i32_trunc(v7 * v2) + ((uint64_t)f32_to_i32_trunc(v7 * v1) << 32);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02ded8)));
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = *(uint32_u *)g_14a02d4dc;
    if (v9 == 0) {
        v11 = 36;
        v12 = v10 == 0;
        v13 = 0;
        v14 = 1;
        v15 = (*(uint64_u *)g_14a02d4d0 == v8) & (v10 != 0);
        do {
            v16 = v11 + (uint64_t)g_14a02d4d0;
            v17 = *(uint32_u *)v16;
            if (v17 == -1) {
                v15 = v15 + (*(uint64_u *)(g_14a02d4c4 + v11) == v8);
            } else {
                if (v17 != 0) {
                    if (v17 > v9) {
                        v15 = v15 + (*(uint64_u *)(g_14a02d4c4 + v11) == v8);
                        goto continue_b17;
                    }
                    *(uint32_u *)v16 = 0;
                    *(uint64_u *)(g_14a02d4c4 + v11) = 0;
                }
                v18 = (v12 & 1) == 0;
                v12 = v18 ? 1 : (uint32_t)v12;
                v13 = v18 ? v14 : v13;
            }
        continue_b17:
            v11 = v11 + 24;
            v14 = v14 + 1;
        } while (v11 != 1548);
    } else {
        if (__builtin_expect(!!(v10 == -1), 1)) {
            v12 = 0;
            v13 = 0;
            v15 = *(uint64_u *)g_14a02d4d0 == v8;
        } else {
            v12 = 1;
            if (v10 != 0) {
                if (v10 <= v9) {
                    *(uint32_u *)g_14a02d4dc = 0;
                    *(uint64_u *)g_14a02d4d0 = 0;
                    v13 = 0;
                    v15 = 0;
                } else {
                    v12 = 0;
                    v13 = 0;
                    v15 = *(uint64_u *)g_14a02d4d0 == v8;
                }
            } else {
                v13 = v10;
                v15 = v10;
            }
        }
        v19 = 36;
        v20 = 1;
        do {
            v21 = v19 + (uint64_t)g_14a02d4d0;
            v22 = *(uint32_u *)v21;
            if (!(v22 == -1)) {
                if (v22 != 0) {
                    if (v22 > v9) {
                        v15 = v15 + (*(uint64_u *)(g_14a02d4c4 + v19) == v8);
                        goto continue_b29;
                    }
                    *(uint32_u *)v21 = 0;
                    *(uint64_u *)(g_14a02d4c4 + v19) = 0;
                }
                v23 = (v12 & 1) == 0;
                v12 = v23 ? 1 : (uint32_t)v12;
                v13 = v23 ? v20 : v13;
            } else {
                v15 = v15 + (*(uint64_u *)(g_14a02d4c4 + v19) == v8);
            }
        continue_b29:
            v20 = v20 + 1;
            v19 = v19 + 24;
        } while (v19 != 1548);
    }
    if ((v12 & 1) == 0 || v15 >= a4) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)&g_14a02dad0;
        v26 = v25 + 1 + (v25 == -1);
        *(uint32_u *)&g_14a02dad0 = v26;
        v28 = (uint64_t)v13 * 24;
        v27 = (v26 << 22) | v13;
        *(uint32_u *)(g_14a02d4dc + v28) = 0xffffffff;
        *(uint64_u *)(g_14a02d4d0 + v28) = v8;
        *(uint32_u *)(g_14a02d4d8 + v28) = v27;
        v24 = v27;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
    a1->f0x1f8_32 = v24;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02ded8)));
    v29 = a1->f0x1f8_32;
    v30 = v29 & 0x3fffff;
    if (v30 > 63) {
        a1->f0x1f8_32 = 0;
        v31 = 0;
    } else {
        v32 = (uint64_t)v30 * 24;
        v33 = v32 + (uint64_t)g_14a02d4d0;
        v34 = v32 + (uint64_t)g_14a02d4dc;
        v35 = *(uint32_u *)v34;
        if (v35 != -1) {
            if (__builtin_expect(!!(v35 == 0), 1)) {
                a1->f0x1f8_32 = 0;
                v31 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
                return v31;
            }
            if (v35 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v33 = 0;
                a1->f0x1f8_32 = 0;
                v31 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
                return v31;
            }
        }
        if (*(uint32_u *)(g_14a02d4d8 + v32) != v29) {
            a1->f0x1f8_32 = 0;
            v31 = 0;
        } else {
            v31 = 0x4a02de01;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02ded8)));
    return v31;
}

struct class_1466c9c30 *class_1466c9c30::vf4()
{
    struct s_144a444a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v12, v14, v16, v17, v18, v19;
    void *v9, *v15;
    struct class_1466c9c30 *v10;
    struct s_144a444a0_33 *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1466c9c30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c9c30 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)), this->f0x158_8);
            v11 = this->f0x108_32;
            if (v11 == 0x1ffff) {
                v12 = 0x1ffff;
                *(uint32_u *)(((char *)((void *)v10)) + 264) = v12;
                return v10;
            }
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v14 = v11 & 0x1ffff;
            v15 = (void *)v13->f0x28_64;
            v16 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2));
            if ((v11 ^ v16) > 0x1ffff || (v17 = v13->f0x30_32, (v16 & v17) != v17) || v13->f0x0_64 == 0) {
                v12 = 0x1ffff;
            } else {
                v18 = v13->f0x8_32;
                v19 = (v14 * v18 / v18) & 0x1ffff;
                v12 = (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 264) = v12;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466c9c30::vf27(uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 9) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_146770448 + (v1 << 2)) + (uint64_t)g_146770448;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_144a44830(this, v2, a3, a4);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a44a20(this, __noarg, a3, a4);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a44900(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_144a44d00(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_144a44bd0(this);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a44ae0(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a44ec0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a44da0(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a45040(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a44f30(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a452a0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a450c0(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a45480(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a45350(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                sub_144a457d0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a45690(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a454e0(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a45900(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144a45800(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466c9c30::vf28()
{
    struct s_144a44790_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a44790_32 *)this->f0x100_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (sub_144fab120(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(v1->f0x30_8 == 3), 1)) {
            if ((uint8_t)sub_1416f52c0(v1, 0) == 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

uint64_t class_1466c9c30::vf31()
{
    struct s_144a447f0_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a447f0_33 *)sub_144fab120(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x1d8_8 = 0;
        v1->f0x1b4_64 = 0;
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_144a44830(struct class_1466c9c30 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144a44830_32 *v1;
    float v2, v5;
    uint32_t v3;
    uint128_t v4;
    uint64_t v6;
    struct s_144a44830_34 *v7;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a44830_32 *)a1->f0x10_64;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_58);
    v2 = *(float_u *)&local_58[8];
    v3 = *(uint32_u *)(v1->f0x20_64 + 612);
    local_48 = *(uint128_t *)local_58;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v3, &local_48, __noarg, a4,   &v4);
    v5 = as_f32((uint32_t)v4) + *(float_u *)&g_14a02db70;
    if (!(v5 > v2)) {
        v6 = 2;
    } else {
        *(float_u *)&local_58[8] = v5;
        v6 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    v7 = (struct s_144a44830_34 *)sub_144fab120(v1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x1d8_8 = 1;
        v7->f0x1b4_64 = *(uint64_u *)&g_14a02db9c;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)local_58;
    sub_144ecf9b0(); return;
}

void sub_144a44900(struct class_1466c9c30 *a1)
{
    struct s_144a44900_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_758;
    uint8_t local_748[16];
    uint8_t local_738[144];
    uint8_t local_6a8[808];
    uint8_t local_380[864];

    v1 = (struct s_144a44900_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_758 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_758, local_748);
        *(float_u *)&local_748[8] = *(float_u *)&local_748[8] + *(float_u *)&g_14a950440;
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = *(uint32_u *)&g_14a95043c;
        *(uint128_t *)local_748 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3), *(uint128_u *)local_748);
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_6a8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_748);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_11(((struct s_1419b07c0_1 *)(local_6a8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_738)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 352)), ((struct class_1461bf888 *)(local_738)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_144a44a20(struct class_1466c9c30 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144a44a20_32 *v1;
    float v2;
    uint32_t v3;
    uint128_t v4;
    struct s_14529f360_0 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_144a44a20_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    v2 = *(float_u *)&local_48[8];
    v3 = *(uint32_u *)(v1->f0x20_64 + 612);
    local_68 = *(uint128_t *)local_48;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v3, &local_68, __noarg, a4,   &v4);
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 352))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    if (v2 > as_f32((uint32_t)v4)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_144a44ae0(struct class_1466c9c30 *a1)
{
    uint64_t v1, v4;
    float v2, v3, v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a02db78;
    v3 = *(float_u *)&g_14a02db74;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    a1->f0x150_f32 = v5;
    a1->f0x154_f32 = v5 + *(float_u *)&g_14a02db7c;
    local_48 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v6 = v_shuffle32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 320), 0, 1, 6, 3);
    sub_144a45b40(a1);
    v7 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_68 = v6;
    local_58 = v7;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144a45ee0(&local_58, &local_68))), 0); return;
}

int32_t sub_144a44bd0(struct class_1466c9c30 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    float v2;
    struct s_144a44010_0 *v4;
    struct s_144a44bd0_32 *v6;
    uint64_t v8, v10;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 264) == 0) {
        if (a1->f0x158_8 != 1) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v2 = a1->f0xd4_f32;
        if (!(v2 > a1->f0x150_f32)) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v3 = a1->f0x130_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141b6f430)(v3, 8)   == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if (v2 > a1->f0x154_f32) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_144a45b20(a1->f0x12e_16, v3) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v4 = (struct s_144a44010_0 *)a1->f0x10_64;
        local_38 = *(uint128_t *)(a1->f0x100_64 + 112);
        if (__builtin_expect(!!((uint8_t)sub_144a44010(v4, &local_38) == 0), 1)) {
            a1->f0x150_f32 = a1->f0xd4_f32 + 2.0f;
        } else {
            v5 = a1->f0x108_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((v5 ^ v7) > 0x1ffff) {
                    v8 = 4;
                } else {
                    v9 = v6->f0x30_32;
                    if ((v7 & v9) != v9) {
                        v8 = 4;
                    } else {
                        if (v6->f0x0_64 != 0) {
                            v10 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                            v1 = 0;
                            sub_144ecf9b0();
                            return v1;
                        }
                        v8 = 4;
                    }
                }
            } else {
                v8 = 4;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_144a44d00(struct class_1466c9c30 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144e71130(a1->f0x128_32);
    a1->f0x12e_16 = 0;
    a1->f0x130_32 = 0;
    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x12c_16 << 6);
        if (a1->f0x12c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x110_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x12c_16);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144a44da0(struct class_1466c9c30 *a1)
{
    struct s_144a44da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13, v14, v16, v18, v19, v20, v21;
    void *v9, *v10, *v17;
    struct s_144a44da0_33 *v11, *v12;
    struct s_144a44da0_34 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v11 = (struct s_144a44da0_33 *)a1->f0x100_64;
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = v11->f0x30_8 == 3 ? v11 : NULL;
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v10))->ctor(v12);
            v13 = a1->f0x108_32;
            if (v13 == 0x1ffff) {
                v14 = 0x1ffff;
                *(uint32_u *)(((char *)(v10)) + 288) = v14;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
            }
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v16 = v13 & 0x1ffff;
            v17 = (void *)v15->f0x28_64;
            v18 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2));
            if ((v13 ^ v18) > 0x1ffff) {
                v14 = 0x1ffff;
            } else {
                v19 = v15->f0x30_32;
                if ((v18 & v19) != v19 || v15->f0x0_64 == 0) {
                    v14 = 0x1ffff;
                } else {
                    v20 = v15->f0x8_32;
                    v21 = (v16 * v20 / v20) & 0x1ffff;
                    v14 = (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                }
            }
            *(uint32_u *)(((char *)(v10)) + 288) = v14;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a44ec0(struct class_1466c9c30 *a1)
{
    struct s_144a44010_0 *v1;
    uint32_t v2;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a44010_0 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(a1->f0x100_64 + 112);
    if (__builtin_expect(!!((uint8_t)sub_144a44010(v1, &local_28) == 0), 0)) {
        v2 = 8;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 9) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_144a44f30(struct class_1466c9c30 *a1)
{
    struct s_144a44f30_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint8_t local_738[144];
    uint128_t local_6a8;
    uint8_t local_348[789];

    v1 = (struct s_144a44f30_32 *)a1->f0x100_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        a1->f0x15c_32 = (uint32_t)sub_144a43bf0(((struct s_144a43bf0_0 *)(a1->f0x10_64)), v1);
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        local_768 = *(uint128_t *)(a1->f0x100_64 + 112);
        sub_144dc3790(&local_768, &local_6a8);
        sub_144a45a30(&local_748);
        local_758 = v_fadd32x4(local_6a8, local_748);
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_348))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_758);
        *(uint8_t *)&local_348[784] = 1;
        *(uint8_t *)&local_348[788] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_6a8))->ctor_11(((struct s_1419b07c0_1 *)(local_348)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_738)), ((struct class_14641c458 *)(&local_6a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 352)), ((struct class_1461bf888 *)(local_738)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_6a8))->dtor();
    }
    return;
}

void sub_144a45040(struct class_1466c9c30 *a1)
{
    struct s_144a45040_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a45040_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    local_28 = *(uint128_t *)(a1->f0x100_64 + 112);
    if (__builtin_expect(!!((uint8_t)sub_144a44010(v1, &local_28) == 0), 0)) {
        v3 = 8;
    } else {
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 352))) == 0) {
            sub_144ecf9b0(); return;
        }
        v3 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_144a450c0(struct class_1466c9c30 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_144a450c0_33 *v2;
    uint128_t v3;
    uint16_t v4;
    void *v5, *v8;
    uint64_t v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint8_t local_8a8[144];
    uint64_t local_818;
    uint8_t local_7e8[712];
    uint64_t local_468;
    uint8_t local_460[20];
    uint128_t local_388;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_8c8 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_8c8, local_8b8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_8b8);
    v2 = (struct s_144a450c0_33 *)a1->f0x100_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_144a41ce0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2, &local_388, local_8a8) != 0) {
            local_8d8 = local_388;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_7e8[16])) & 7) != 0) goto L_144a451ac;
            sub_1451b9ca0(local_7e8, &local_8d8);
            goto L_144a451ac;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144a41970)(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x15c_32,   &v3);
    *(uint32_u *)&local_7e8[708] = v3;
L_144a451ac:
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor(((struct s_1403f7a80_1 *)(&local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(&local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 352)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
    local_818 = (uint64_t)&g_1466e1680;
    v4 = *(uint16_u *)&local_460[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_460[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_468;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_468);
    }
    return;
}

void sub_144a452a0(struct class_1466c9c30 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;
    struct s_144a452a0_33 *v3;
    struct s_144a452a0_34 *v4;
    struct s_144a452a0_35 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 352))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_144a459a0(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144a452a0_33 *)a1->f0x100_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_144a452a0_34 *)sub_144f01260(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144a452a0_35 *)sub_144f01260(*(uint32_u *)v1);
    if (v5 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_140424490((uint16_t)v5->f0x10_32, (uint16_t)v4->f0x10_32, 0.5f);
    sub_144ecf9b0(); return;
}

void sub_144a45350(struct class_1466c9c30 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_145224ba0_1 *)a1->f0x100_64;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v2);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_4e8)), *(float_u *)&g_14a951508 * 0.017453292f);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 352)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_144a45480(struct class_1466c9c30 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 352))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            sub_144ecf9b0(); return;
        }
    }
    if (!(a1->f0xd4_f32 > 2.0f)) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    sub_144ecf9b0(); return;
}

void sub_144a454e0(struct class_1466c9c30 *a1)
{
    struct s_144a454e0_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v5, v6, v7, v8, v11, v17;
    struct s_144a454e0_34 *v4;
    bool v9;
    void *v12, *v13, *v14, *v15, *v16, *v19;
    struct s_144a454e0_35 *v18, *v20;
    uint128_t local_38;

    v1 = (struct s_144a454e0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 528);
    v3 = sub_1404a56a0(v2);
    if ((uint16_t)v3 == 0) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            local_38 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->ctor((uint32_t)v3, 1152, 0, ((uint64_t)(&local_38)), 0, 0);
            v14 = ((char *)(v13)) + 2930;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            v15 = ((char *)(v13)) + 2931;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
            v16 = ((char *)(v13)) + 1432;
            v17 = *(uint64_u *)v16;
            if (!((v17 >> 32) & 1)) {
                v17 = v17 | 0x100000000;
                *(uint64_u *)v16 = v17;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 1)   == 0) {
                if (!((v17 >> 11) & 1)) {
                    *(uint64_u *)v16 = v17 | 0x800;
                }
                a1->f0x159_8 = 1;
            } else {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->vf134(sub_144a45950(), 0, 0);
            }
            v18 = (struct s_144a454e0_35 *)a1->f0x100_64;
            v19 = ((char *)((void *)a1)) + 346;
            if (v18 == NULL) {
                v20 = NULL;
            } else {
                v20 = v18->f0x30_8 == 3 ? v18 : NULL;
            }
            sub_144a41b00(v19, v20);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144a45690(struct class_1466c9c30 *a1)
{
    struct s_144a45690_33 *v1, *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v11;
    struct s_144a45690_32 *v7;
    uint128_t v12;
    float v13;
    uint8_t local_138[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) == 0) {
        if (a1->f0x159_8 != 1) {
            v1 = (struct s_144a45690_33 *)a1->f0x100_64;
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                v2 = v1->f0x30_8 == 3 ? v1 : NULL;
            }
            ((void (*)(FD_ANYARGS))sub_144a41b70)(v2, 114);
        } else {
            v3 = a1->f0x68_32;
            if (v3 < 1) {
                sub_144ecf9b0(); return;
            }
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 == 0) {
                sub_144ecf9b0(); return;
            }
            for (;;) {
                v7 = ((struct class_1463fc300 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
                if ((v7->f0xd0_32 & 0x7ff) == 114) break;
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 < 1) goto continue_b16;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                        v5 = v5 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b16:
                if (v5 == 0) {
                    sub_144ecf9b0(); return;
                }
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1->f0x10_64, 1)   != 0) {
                v11 = v7->f0x598_64;
                if ((v11 >> 11) & 1) {
                    v7->f0x598_64 = v11 & 0xfffffffffffff7ff;
                }
                v12 = sub_144a45950();
                v13 = as_f32((uint32_t)v12) + v7->f0xd8_f32;
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v7))->vf134(v13, 0, 0);
                a1->f0x159_8 = 0;
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
    }
    sub_144ecf9b0(); return;
}

void sub_144a457d0(struct class_1466c9c30 *a1)
{
    struct s_144a457d0_32 *v1, *v2;

    v1 = (struct s_144a457d0_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    sub_144a41a80(((char *)((void *)a1)) + 346, v2); return;
}

void sub_144a45800(struct class_1466c9c30 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_768;
    uint8_t local_758[144];
    uint8_t local_6c8[766];
    uint64_t local_3b8;
    uint8_t local_3b0[23];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_768 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_768);
    *(uint8_t *)&local_6c8[765] = 0;
    *(uint8_t *)&local_3b0[22] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_9(((struct s_1411f3b50_1 *)(local_6c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_758)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 352)), ((struct class_1461bf888 *)(local_758)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_6c8 = (void *)&g_1466e5460;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3b0));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, local_3b0);
    }
    *(uint64_u *)local_3b0 = 0;
    v3 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_3b8);
    }
    return;
}

void sub_144a45900(struct class_1466c9c30 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 352))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    sub_144ecf9b0(); return;
}

float sub_144a45950(void)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a02dba8;
    v3 = *(float_u *)&g_14a02dba4;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
}

int8_t sub_144a459a0(struct class_1466c9c30 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_668[280];
    uint64_t local_538;

    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_538)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (local_538 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_668)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_538)), ((struct s_1404610f0_1 *)(local_668)), 0);
    }
    v1 = *(uint32_u *)&local_668[276];
    if (((v1 != 0) & (*(uint32_u *)&local_668[272] != 0)) != 1) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1451f53e0(v1)));
        v2 = (v3 == a1->f0x100_64) & (v3 != 0);
    }
    return v2;
}

void sub_144a45a30(void *a1)
{
    uint64_t v1, v3, v4, v5, v8;
    float v2;
    uint128_t v6, v7, v9, v10, v11;

    v1 = *(uint64_u *)&g_146df5b88;
    *(uint128_t *)a1 = 0;
    v2 = *(float_u *)&g_14a02db94;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = *(uint32_u *)&g_14a02db90;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = (uint128_t)as_u32((v2 - as_f32((uint32_t)v7)) * 3.051851e-5f);
    v10 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v3, (uint16_t)v5, 16, 16) & 0x7fff7fff7fff7fff)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7);
    v11 = v_slt64x2(v_shuffle64x2((uint128_t)v4, (uint128_t)v8, 0, 2) & u128(0x7fff, 0x7fff), u128(0x3fff, 0x3fff));
    *(uint64_u *)a1 = v_select32x4(v_shuffle32x4(v11, v11, 0, 2, 2, 3), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

int8_t sub_144a45b20(uint16_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141b6f430(a2) & (a1 == 0);
    return v1;
}

void sub_144a45b40(struct class_1466c9c30 *a1)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_144a45b40_34 *v9, *v16, *v18;
    uint16_t v14;
    void *v17;
    uint8_t local_dc8[16];
    uint8_t local_db8[48];
    uint8_t local_d88[1264];
    uint8_t local_898[40];
    uint8_t local_870[1133];
    uint8_t local_3f8[400];
    uint8_t local_268[572];

    *(uint32_u *)&local_3f8[368] = 0;
    *(uint128_u *)&local_3f8[376] = 0;
    *(ptr_u *)&local_3f8[392] = local_268;
    *(uint32_u *)&local_3f8[384] = 6;
    *(uint64_u *)&local_268[48] = 128;
    *(uint32_u *)&local_268[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_898, local_db8, 1312);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_898 = *(v256_u *)local_db8;
        *(uint64_u *)&local_898[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_898[32] = v1;
            }
            memcpy(local_870, &local_db8[40], v2);
            *(uint32_u *)&local_898[36] = v1;
        }
        v3 = *(v256_u *)&local_d88[1048];
        v4 = *(v256_u *)&local_d88[1080];
        v5 = *(v256_u *)&local_d88[1016];
        *(v256_u *)&local_870[1101] = *(v256_u *)&local_d88[1093];
        *(v256_u *)&local_870[1088] = v4;
        *(v256_u *)&local_870[1056] = v3;
        v6 = *(v256_u *)&local_d88[1136];
        v7 = *(v256_u *)&local_d88[1168];
        *(v256_u *)&local_870[1024] = v5;
        *(v256_u *)local_3f8 = v6;
        *(v256_u *)&local_3f8[32] = v7;
        v8 = *(v256_u *)&local_d88[1232];
        *(v256_u *)&local_3f8[64] = *(v256_u *)&local_d88[1200];
        *(v256_u *)&local_3f8[96] = v8;
    }
    *(ptr_u *)local_898 = local_3f8;
    *(uint64_u *)&local_870[1096] = 0x20021c4;
    *(uint64_u *)&local_870[1112] = 0x40000;
    *(ptr_u *)&local_3f8[376] = ((char *)((void *)a1)) + 272;
    if (__builtin_expect(!!(a1->f0x130_32 == 3), 0)) {
        sub_144e71130(a1->f0x128_32);
        a1->f0x12e_16 = 0;
        a1->f0x130_32 = 0;
        v9 = (struct s_144a45b40_34 *)a1->f0x110_64;
        if (v9 == NULL) goto L_b18;
        memset(v9, 0, (uint32_t)a1->f0x12c_16 << 6);
        if (a1->f0x12c_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0x110_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0x12c_16);
        }
    }
    v13 = a1->f0x110_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v14 = a1->f0x12c_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_144a45b40_34 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        a1->f0x110_64 = (uint64_t)v16;
        sub_144ec6670();
        a1->f0x134_8 = 1;
        v13 = a1->f0x110_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_898)), ((void *)(v13)), a1->f0x12c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_898 + 16) = ((char *)((void *)a1)) + 272;
    ((void (*)(FD_ANYARGS))sub_144a46040)(a1->f0x100_64, a1->f0x108_32, local_d88, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_db8 = 0x3f800000;
    *(uint32_u *)&local_db8[20] = 0x3f800000;
    *(uint32_u *)&local_db8[40] = 0x3f800000;
    sub_144a460e0(local_dc8);
    sub_14010a730(sub_144febb80(local_898), local_db8, local_dc8);
    sub_1400d0610(((struct s_140095710_0 *)(local_898)), 1);
    *(uint64_u *)&local_268[48] = 128;
    *(uint32_u *)&local_3f8[388] = 0;
    v19 = *(uint64_u *)&local_3f8[392];
    if (__builtin_expect(!!((uint64_t)local_268 != v19 && v19 != 0), 1)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_3f8[384] = 6;
    *(uint64_u *)&local_3f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_898)));
    return;
}

struct class_146414ec0 *sub_144a45ee0(void *a1, void *a2)
{
    uint128_t v1, v4;
    float v2, v5;
    uint64_t v3, v6, v7, v9, v10, v11, v12, v15;
    struct s_144a45ee0_32 *v8;
    bool v13;
    uint32_t v14;
    void *v16;
    struct class_146414ec0 *v17;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;

    local_378 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_378, &local_358);
    v2 = *(float_u *)&g_14a02df60;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = v_shuffle32x4(v1, local_358, 0, 1, 6, 7);
    v5 = (*(float_u *)&g_14a02df64 - v2) * 3.051851e-5f;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_368 = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    ((struct class_1465f6300 *)((struct class_1465f6300 *)&local_358))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_368, f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v2), ((uint32_t)v7 & 0x7fff) < 0x3fff, 0);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((struct class_146414ec0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146414ec0 *)(v17))->ctor_11(((struct s_1434f17d0_1 *)(&local_358)));
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_144a46040(void *a1, uint32_t a2, struct s_144a46040_2 *a3)
{
    struct s_144a46040_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_18;

    if (a2 != 0x1ffff) {
        v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = v1->f0x0_64;
                if (v5 != 0) {
                    sub_144f92060(v5 + v2 * v1->f0x8_32, a3);
                    a3->f0x8_f32 = a3->f0x8_f32 + *(float_u *)&g_14a02db80;
                    return;
                }
            }
        }
    }
    if (a1 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    local_18 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_18, a3);
    a3->f0x8_f32 = a3->f0x8_f32 + *(float_u *)&g_14a02db80;
    return;
}

void sub_144a460e0(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)&g_14a02db88;
    v2 = *(uint32_u *)&g_14a02db84;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    return;
}
