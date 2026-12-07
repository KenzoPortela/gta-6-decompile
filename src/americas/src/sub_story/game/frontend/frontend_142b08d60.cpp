#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_1403415b0.h"
#include "americas/src/sub_story/game/physics/physics_1403415d0.h"
#include "americas/src/sub_story/game/system/system_14034c4c0.h"
#include "americas/src/sub_story/game/stats/stats_14034c4e0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/system/system_140b1a020.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/network/network_1417c6540.h"
#include "americas/src/sub_story/game/renderer/renderer_14182b240.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/system/system_141b7bdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141d61db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f140.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f170.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14277c1f0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad03d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4460.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4840.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/script/script_142ad9060.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/task/ai_142ae2010.h"
#include "americas/src/sub_story/game/task/ai_142ae2790.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4af0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14528fa70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/scene/scene_145385c20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_1454433e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145525350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d5ea0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d830.h"
#include "americas/src/sub_story/game/script/script_145ec1640.h"
#include "americas/src/sub_story/game/script/script_145ec2d00.h"

int8_t sub_142b08d60(uint32_t a1)
{
    uint32_t v1, v2, v3, v5, v7, v9;
    void *v4;
    uint64_t v6, v8;

    v1 = *(uint32_u *)&g_14ab5d1d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14ab5d1d8;
    v3 = *(uint32_u *)&g_14ab5d1d0;
    v4 = *(ptr_u *)&g_14ab5d1e0;
    v5 = v2 >= v3 ? v3 : 0;
    if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - v5) << 4) + 12) == a1) {
        return 1;
    }
    v6 = v2 + 1;
    v7 = v1 - 1;
    v8 = 0;
    for (;;) {
        if (v7 == (uint32_t)v8) {
            v8 = v1;
            break;
        }
        v9 = v6 + v8;
        v8 = (uint32_t)v8 + 1;
        if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v9 - (v9 < v3 ? 0 : v3)) << 4) + 12) == a1) break;
    }
    return (uint32_t)v8 < v1;
}

int8_t sub_142b08de0(struct s_142b08de0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v6, v9, v16, v17, v24, v27, v28, v30, v31;
    uint64_t v3, v4, v19, v21, v25, v32;
    struct s_142b08de0_32 *v5;
    uint8_t v7;
    void *v8, *v10, *v12, *v13, *v14, *v15, *v22, *v23, *v26, *v29;
    uint16_t v11;
    int32_t v18;
    int64_t v20;
    uint64_t local_c0;
    uint8_t local_98[88];

    v1 = *(uint32_u *)&g_14ab5d1f8;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) != 0), 0)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab5d200;
    v4 = v2 & a2;
    v5 = (struct s_142b08de0_32 *)(v3 + v4 * 24);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 == a2) | (v6 == 0)) == 0), 0)) {
        v8 = (void *)(v3 + 24);
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 24 - v3) >> 3) * 0xaaaaaaab) & v2;
            v5 = (struct s_142b08de0_32 *)(v3 + v4 * 24);
            v9 = *(uint32_u *)v5;
            v7 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a2) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v10 = (void *)a1->f0xc8_64;
    sub_140324570(((struct s_140324570_0 *)(local_98)), v10, v10 != NULL);
    v11 = v5->f0x10_16;
    if (v11 != 0) {
        v12 = (void *)v5->f0x8_64;
        v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
        do {
            v14 = *(ptr_u *)v12;
            v15 = (void *)sub_141153a10(v14, ((struct class_14659e650 *)(VCALL(v14, 5)(v14))));
            if (v15 == NULL) goto continue_b28;
            ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_c0))->ctor();
            local_c0 = (uint64_t)&g_146719230;
            sub_141fc53a0(((struct class_146307100 *)(&local_c0)), v15);
            v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15);
            v17 = a1->f0x24_32;
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v16 >> 5) << 2) + 84) >> (v16 & 0x1f)) & 1) {
                v18 = v17 - 1;
                if (v18 < 0) {
                    v19 = v17;
                } else {
                    v20 = (uint64_t)(uint32_t)v18 + 1;
                    for (;;) {
                        v21 = v20 << 3;
                        v22 = *(ptr_u *)(a1->f0x28_64 + v21 - 8);
                        if (v22 == NULL) goto continue_b20;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v22, 4))(v22)   != v16) goto continue_b20;
                        v23 = (void *)a1->f0x28_64;
                        v24 = a1->f0x24_32;
                        v25 = (uint64_t)v23 + v21 - 8;
                        v26 = *(ptr_u *)v25;
                        if ((uint32_t)v20 == v24) {
                            v27 = v20;
                        } else {
                            *(uint64_u *)v25 = *(uint64_u *)(((char *)(v23)) + ((uint64_t)(v24 - 1) << 3));
                            v27 = a1->f0x24_32;
                        }
                        v28 = v27 - 1;
                        a1->f0x24_32 = v28;
                        if (v26 != NULL) {
                            VCALL(v26, 0)(v26, 1, v28);
                        }
                    continue_b20:
                        if (v20 > 1) {
                            v20 = v20 - 1;
                        } else {
                            break;
                        }
                    }
                    v19 = a1->f0x24_32;
                }
            } else {
                v19 = v17;
            }
            if ((uint32_t)v19 != a1->f0x20_32) {
                v29 = (void *)a1->f0x28_64;
            } else {
                v30 = ((uint32_t)v19 < 2 ? 1 : (uint32_t)v19 >> 1) + (uint32_t)v19;
                v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                v31 = a1->f0x24_32;
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    memcpy(v29, ((void *)(a1->f0x28_64)), (uint64_t)v31 << 3);
                }
                v32 = a1->f0x28_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                a1->f0x28_64 = (uint64_t)v29;
                a1->f0x20_32 = v30;
                v19 = a1->f0x24_32;
            }
            a1->f0x24_32 = v19 + 1;
            *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v19 << 3)) = v15;
        continue_b28:
            v12 = ((char *)(v12)) + 8;
        } while (v12 != v13);
    }
    sub_140f139d0(a1);
    sub_140324490(((struct s_140324490_0 *)(local_98)));
    return 1;
}

void sub_142b09040(void)
{
    *(uint32_u *)&g_14ab5d5b0 = 0;
    return;
}

int8_t sub_142b09050(void)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v7, v9, v10;
    uint8_t v8, v12;
    struct s_142b09050_32 *v11;

    v1 = *(uint32_u *)&g_14ab5d198;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab5d1a0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = 0;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v2)) + v10 + 8)));
            v12 = v11->f0x14_8;
            v8 = v12;
            if (v12 != 0) {
                return v8;
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b13;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (__builtin_expect(!!(v13 == v3), 1)) {
                        v13 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b13:
            v10 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v4 = v13;
        } while (v10 != v9);
    }
    return v8;
}

void sub_142b09150(struct s_142b09150_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_142b09150_32 *v3;
    struct s_142b09150_33 *v4;
    struct s_142b09150_34 *v5;
    struct s_142b09150_38 *v6;
    struct s_142b09150_35 *v7;
    struct s_142b09150_39 *v8;
    struct s_142b09150_36 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab65368)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_14ab65388, 0);
    v2 = v1 == (uint64_t)&g_14ab65388;
    if ((v2 ? (uint64_t)&g_14ab65388 : v1) != (uint64_t)&g_14ab65388) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v3 = ((struct s_142b09150_32 *)(*(ptr_u *)&g_14ab653a0));
    for (; v3 != NULL; v3 = ((struct s_142b09150_32 *)(v3->f0x0_64))) {
        v4 = (struct s_142b09150_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14ab65388));
    if ((void *)v5 == a1) {
        *(uint64_u *)&g_14ab65388 = v5->f0x10_64;
        a1->f0x10_64 = 0;
        v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab65388));
        if (v6 == NULL) {
            *(uint64_u *)&g_14ab65390 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab65390));
        if ((void *)v7 == a1) {
            *(uint64_u *)&g_14ab65390 = v7->f0x18_64;
            a1->f0x18_64 = 0;
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14ab65390));
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_142b09150_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab65398 = *(uint64_u *)&g_14ab65398 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
}

void sub_142b09260(struct s_142b09260_0 *a1)
{
    struct s_140c10d50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140c10d50_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1457d5ea0(v1, 0);
    sub_140c10d50(((struct s_140c10d50_0 *)(a1->f0x38_64)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
    }
    a1->f0x38_64 = 0;
    sub_140f139d0(((struct class_1463245e0 *)(a1))); return;
}

void sub_142b092c0(void *a1, uint16_t a2, struct s_142b092c0_2 *a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v5;

    if (a2 != 0) {
        v2 = (uint32_t)a2 << 3;
        v1 = a3->f0x0_32;
        v3 = a3->f0x4_32;
        v4 = 0;
        do {
            if (v1 == v3) break;
            v5 = *(uint64_u *)(((char *)(a1)) + v4);
            v6 = v3 + 1;
            v4 = v4 + 8;
            a3->f0x4_32 = v6;
            *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v3 << 3) + 8) = v5;
            v3 = v6;
        } while (v2 != v4);
    }
    return;
}

uint128_t class_1465368d0::vf6(uint64_t a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v44;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v45;

    v1 = ((char *)((void *)this)) + 16;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    *(uint128_t *)v1 = v2;
    v3 = (uint32_t)v2;
    v4 = ((char *)(a4)) + 16;
    v5 = ((char *)(a4)) + 32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)v4, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v1 = v6;
    *(uint128_t *)v1 = v_fadd32x4(v6, *(uint128_u *)a3);
    v7 = *(uint128_t *)v5;
    v8 = *(uint128_t *)v4;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v15));
    v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v25 = rcpps(v24);
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
    v28 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rsqrtps(v28);
    v30 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v13, 1, 3), v_shuffle64x2(v13, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v27));
    v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27));
    v34 = rcpps(v32);
    v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v38, v39)));
    v43 = v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42));
    v44 = ((char *)((void *)this)) + 32;
    v45 = v_fadd32x4(v_shuffle32x4(v_select32x4(v31, v43, (uint128_t)(uint64_t)v_fmul32x4(v24, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v43, 4, 1, 2, 3), *(uint128_u *)v44);
    *(uint128_t *)v44 = v45;
    return v45;
}

uint128_t class_1465368d0::vf7(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7;
    void *v2, *v3;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 48;
    v4 = *(uint128_t *)v3;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v1), *(uint128_u *)a4, v1);
    v5 = v_fmul32x4(v4, *(uint128_u *)a4);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.01f)), 0, 32), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), 0, 3, 4, 5);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 7, 5);
    *(uint128_t *)v3 = v7;
    return v7;
}

struct s_140005a50_0 *class_1465368d0::vf14(struct s_140005a50_0 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = a5;
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v19 = (uint32_t)v15;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v16;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v18, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v24 = v_fmul32x4(v18, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    v25 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v26 = v_fmuladd32x4(v25, v22, v_fmul32x4(v23, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v23, v22));
    v28 = v_fsub32x4(*(uint128_t *)a3, v14);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v28), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v27, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    local_68 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v34 = v_fsub32x4(*(uint128_t *)a4, v14);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v24), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v26), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v27, v34), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    local_78 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_98 = 0;
    sub_142ae3300(a2, &local_68, &local_78, ((struct s_14005d3e0_1 *)(&local_88)), ((uint64_t)(&local_98)), v2);
    v40 = a2->f0x0_32;
    v41 = a2->f0x4_32;
    v42 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v27, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v14)));
    return a2;
}

void *class_1465368d0::vf23(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    *(uint128_t *)a2 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return a2;
}

void *class_1465368d0::sub_142b09b40(uint16_t a2, void *a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct s_142b09b40_32 *v1;
    uint32_t v2, v3, v6, v9, v11, v13, v15, v18, v27, v32, v40;
    void *v4, *v7, *v10, *v12, *v14, *v16, *v19, *v20, *v23, *v24, *v25, *v28, *v33, *v37;
    uint16_t v5, v8;
    uint64_t v17;
    uint128_t v21, v22, v26, v29, v30, v31, v34, v35, v36, v38, v39, v41;

    v1 = (struct s_142b09b40_32 *)a5;
    v2 = a4->f0x4_32;
    v4 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    v5 = v2 + 1;
    v1->f0x4_32 = v3 + 1;
    *(uint16_u *)(((char *)(v4)) + ((uint64_t)v3 << 1)) = v5;
    v7 = (void *)v1->f0x8_64;
    v6 = v1->f0x4_32;
    v8 = v2 + 2;
    v1->f0x4_32 = v6 + 1;
    *(uint16_u *)(((char *)(v7)) + ((uint64_t)v6 << 1)) = v8;
    v9 = v1->f0x4_32;
    v10 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v9 + 1;
    *(uint16_u *)(((char *)(v10)) + ((uint64_t)v9 << 1)) = v2 + 3;
    v12 = (void *)v1->f0x8_64;
    v11 = v1->f0x4_32;
    v1->f0x4_32 = v11 + 1;
    *(uint16_u *)(((char *)(v12)) + ((uint64_t)v11 << 1)) = v5;
    v14 = (void *)v1->f0x8_64;
    v13 = v1->f0x4_32;
    v1->f0x4_32 = v13 + 1;
    *(uint16_u *)(((char *)(v14)) + ((uint64_t)v13 << 1)) = v2;
    v16 = (void *)v1->f0x8_64;
    v15 = v1->f0x4_32;
    v1->f0x4_32 = v15 + 1;
    *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = v8;
    v17 = (uint64_t)a2 << 3;
    v18 = a4->f0x4_32;
    v19 = (void *)a4->f0x8_64;
    v20 = ((char *)((void *)this)) + 48;
    v21 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324790 + v17) << 4)), *(uint128_u *)v20);
    v22 = (uint32_t)v21;
    v23 = ((char *)((void *)this)) + 16;
    v24 = ((char *)(a3)) + 16;
    v25 = ((char *)(a3)) + 32;
    v26 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v18 + 1;
    *(uint64_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) = v26;
    v27 = a4->f0x4_32;
    v28 = (void *)a4->f0x8_64;
    v29 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324792 + v17) << 4)), *(uint128_u *)v20);
    v30 = (uint32_t)v29;
    v31 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v27 + 1;
    *(uint64_u *)(((char *)(v28)) + ((uint64_t)v27 << 3)) = v31;
    v32 = a4->f0x4_32;
    v33 = (void *)a4->f0x8_64;
    v34 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324794 + v17) << 4)), *(uint128_u *)v20);
    v35 = (uint32_t)v34;
    v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v32 + 1;
    *(uint64_u *)(((char *)(v33)) + ((uint64_t)v32 << 3)) = v36;
    v37 = (void *)a4->f0x8_64;
    v38 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324796 + v17) << 4)), *(uint128_u *)v20);
    v39 = (uint32_t)v38;
    v40 = a4->f0x4_32;
    v41 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v40 + 1;
    *(uint64_u *)(((char *)(v37)) + ((uint64_t)v40 << 3)) = v41;
    return v37;
}

void *class_1465368d0::vf24(struct s_1400095e0_32 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint64_t v28, v29;
    uint16_t v30;
    uint8_t local_c8[48];

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint32_t)v15;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v22 = (uint32_t)v16;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v20, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = v_fmul32x4(v20, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    *(uint128_t *)local_c8 = v25;
    v26 = v_fmuladd32x4(v21, v23, v_fmul32x4(v24, v19));
    v27 = v_fmuladd32x4(v_fneg32x4(v19), v21, v_fmul32x4(v24, v23));
    *(uint128_t *)&local_c8[16] = v26;
    *(uint128_t *)&local_c8[32] = v27;
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v28 = ((uint64_t)a2 & 0xffffffffffff0000) | 4;
    } else {
        v29 = (!(as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)) > 0.0f) | (((uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) > 0.0f) << 2) + ((uint64_t)!(as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) > 0.0f) << 1))) * 6;
        v30 = *(uint16_u *)(g_1463247c2 + v29);
        this->sub_142b09b40(*(uint16_u *)(g_1463247c0 + v29), local_c8, a2, a3);
        this->sub_142b09b40(v30, local_c8, a2, a3);
        v28 = *(uint16_u *)(g_1463247c4 + v29);
    }
    return (void *)this->sub_142b09b40(v28, local_c8, a2, a3);
}

void class_1465368d0::vf26(struct s_14033a450_0 *a2)
{
    uint64_t v1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[104];

    local_98 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1 = sub_142ae20a0(local_88, ((struct s_1400044d0_16 *)(((char *)((void *)this)) + 16)), ((struct s_140005a50_0 *)(((char *)((void *)this)) + 48)), &local_98, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)));
    sub_1406816d0(a2, local_88, (uint32_t)v1, local_9c, local_a0);
    return;
}

uint128_t class_1466cdac0::vf6(uint64_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = ((char *)((void *)this)) + 16;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    *(uint128_t *)v1 = v2;
    v3 = (uint32_t)v2;
    v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v1 = v4;
    v5 = v_fadd32x4(v4, *(uint128_u *)a3);
    *(uint128_t *)v1 = v5;
    return v5;
}

float class_1466cdac0::vf7(uint64_t a2, void *a3, struct s_14001b020_1 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v1), *(uint128_u *)a4, v1);
    v3 = a4->f0x0_64;
    v4 = v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7))), 0, 32), v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3);
    v6 = a4->f0x8_32;
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 7, 7);
    v9 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v7)), 0, 32), v6, v5)) * this->f0x20_f32, 0.01f);
    this->f0x20_f32 = v9;
    return v9;
}

void *class_1466cdac0::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18;
    float v15, v16;
    uint32_t local_5c;

    v1 = (void *)a5;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, a3, a4, &local_5c)   == 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v4 = v_fsub32x4(*(uint128_t *)a4, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v2)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v_fmuladd32x4(v4, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        v12 = v_fsub32x4(v11, v3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        *(float_u *)v1 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) - this->f0x20_f32;
    } else {
        *(uint32_u *)v1 = 0;
        v17 = *(uint128_t *)a3;
        v18 = local_5c;
        v11 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17);
    }
    *(uint128_t *)a2 = v11;
    return a2;
}

uint64_t class_1466cdac0::vf16(void *a2, uint64_t a3)
{
    int32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a2)) + 16);
    local_28 = *(uint128_t *)a2;
    v1 = this->f0x20_32;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return sub_1408d3b20(&local_38, v1, ((struct s_14001b8c0_0 *)(&local_28)), ((struct s_14001b8c0_0 *)(&local_18)), a3);
}

void *class_1466cdac0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm13;
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v7, v8, v9, v10, v12, v13;
    float v6, v11;

    if (a4 == 0) {
        v1 = *(uint64_u *)a3;
        do {
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v4 = v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v2, (uint32_t)v3, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v1 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            v5 = v_fmul32x4(v4, v4);
            v6 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
            v7 = insert128(xmm13, as_u32(v6), 0, 32);
        } while (f32_fma(v6, v6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) >= 1.0f);
        *(uint64_u *)a3 = v1;
    } else {
        do {
            v8 = sub_1408adac0();
            v9 = sub_1408adac0();
            v10 = sub_1408adac0();
            v11 = f32_fma(2.0f, as_f32((uint32_t)v10), -1.0f);
            v7 = insert128(v10, as_u32(v11), 0, 32);
            v4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v8, v9, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v12 = v_fmul32x4(v4, v4);
        } while (f32_fma(v11, v11, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) >= 1.0f);
    }
    v13 = this->f0x20_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v7, 0, 1, 4, 3), v4, 0, 1, 2, 4), v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

uint128_t class_1466cdac0::vf21(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = this->f0x20_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a4 = v2;
    v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v3;
    return v3;
}

uint64_t class_1466cdac0::vf22()
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[48];

    v1 = this->f0x20_32;
    local_48 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[16] = 0x3f80000000000000;
    *(uint64_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[40] = 0x3f800000;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return ((uint64_t)(sub_1410432e0(&local_58, local_38, &local_48)));
}

struct s_140118050_0 *class_1466cdac0::vf23(struct s_140118050_0 *a2)
{
    void *v1, *v4;
    uint128_t v2, v3;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    this->vt->vf4(this, ((char *)((void *)a2)) + 48);
    v2 = this->f0x20_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    v4 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v4 = v_fmul32x4(v3, *(uint128_u *)v4);
    *(uint128_t *)v1 = v_fmul32x4(v3, *(uint128_u *)v1);
    return a2;
}

void *class_1466cdac0::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1;

    v1 = this->f0x20_32;
    return (void *)sub_142adf820(a2, a3, this->f0x10_32, this->f0x14_32, 0, v1, v1);
}

void *sub_142b0a5b0(struct s_142b0a5b0_0 *a1)
{
    uint16_t v1, v12;
    void *v2, *v4, *v8, *v9, *v10, *v15, *v17;
    uint64_t v3, v6, v7, v11, v13, v14, v16;
    uint32_t v5;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        if (v1 != 0) {
            v6 = (uint32_t)v1 << 4;
            v7 = 0;
            do {
                v8 = ((char *)(v4)) + v7;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = ((char *)(v2)) + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    v10 = ((char *)(v9)) + 8;
                    *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)v10;
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)v10 = 0;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
        v11 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v11 + 8) = 0;
        }
        *(uint64_u *)(v11 + 16) = 0;
        *(uint32_u *)(v11 + 24) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        *(uint32_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 48) = 0;
        *(uint32_u *)(v11 + 56) = 0;
        *(uint64_u *)(v11 + 64) = 0;
        *(uint32_u *)(v11 + 72) = 0;
        *(uint64_u *)(v11 + 80) = 0;
        *(uint32_u *)(v11 + 88) = 0;
        *(uint64_u *)(v11 + 96) = 0;
        *(uint32_u *)(v11 + 104) = 0;
        *(uint64_u *)(v11 + 112) = 0;
        *(uint32_u *)(v11 + 120) = 0;
        *(uint64_u *)(v11 + 128) = 0;
        *(uint32_u *)(v11 + 136) = 0;
        *(uint64_u *)(v11 + 144) = 0;
        *(uint32_u *)(v11 + 152) = 0;
        *(uint64_u *)(v11 + 160) = 0;
        *(uint32_u *)(v11 + 168) = 0;
        *(uint64_u *)(v11 + 176) = 0;
        *(uint32_u *)(v11 + 184) = 0;
        *(uint64_u *)(v11 + 192) = 0;
        *(uint32_u *)(v11 + 200) = 0;
        *(uint64_u *)(v11 + 208) = 0;
        *(uint32_u *)(v11 + 216) = 0;
        *(uint64_u *)(v11 + 224) = 0;
        *(uint32_u *)(v11 + 232) = 0;
        *(uint64_u *)(v11 + 240) = 0;
        *(uint32_u *)(v11 + 248) = 0;
        v12 = a1->f0xa_16;
        if (v12 != 0) {
            v13 = (uint32_t)v12 << 4;
            v14 = 0;
            do {
                v15 = ((char *)(v2)) + v14;
                if (*(uint16_u *)(((char *)(v15)) + 10) == 0) goto continue_b13;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            continue_b13:
                v14 = v14 + 16;
            } while (v13 != v14);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v17 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
    *(uint64_u *)v17 = 0;
    *(uint32_u *)(((char *)(v17)) + 8) = 0;
    return v17;
}

void sub_142b0a780(struct s_142b0a780_0 *a1, uint64_t a2, uint16_t a3, void *a4, uint32_t a5)
{
    float v1;
    uint16_t v2, v12;
    uint64_t v3, v7;
    void *v4, *v8, *v11, *v14;
    uint16_t v5, v6, v10;
    uint32_t v9;
    struct s_142b0a780_32 *v13;

    v1 = as_f32(a5);
    v2 = a2;
    v3 = (uint32_t)(int16_t)a2;
    v4 = (void *)a1->f0x0_64;
    v5 = *(uint16_u *)(((char *)(v4)) + (v3 << 5) + 24);
    if ((uint16_t)a2 == a3) {
        v6 = v5;
    } else {
        v7 = (uint32_t)v5;
        v8 = ((char *)(v4)) + (v7 << 5);
        if (*(uint8_t *)(((char *)(v8)) + 16) != 1) {
            v6 = v5;
        } else if (!(v1 > *(float_u *)(((char *)(v8)) + 20))) {
            v6 = v5;
        } else {
            v9 = (uint16_t)v5;
            for (;;) {
                v10 = *(uint16_u *)(((char *)(v4)) + (v7 << 5) + 24);
                v7 = (uint32_t)v10;
                v11 = ((char *)(v4)) + (v7 << 5);
                if (*(uint8_t *)(((char *)(v11)) + 16) != 1 || !(v1 > *(float_u *)(((char *)(v11)) + 20))) {
                    break;
                } else {
                    v9 = (int64_t)v10;
                }
            }
            v3 = (uint32_t)(int16_t)v9;
            v6 = v10;
            v2 = v9;
        }
    }
    v12 = a1->f0x8_16;
    v13 = (struct s_142b0a780_32 *)sub_145ec2d00(a1);
    *(uint128_t *)v13 = *(uint128_t *)a4;
    v13->f0x14_f32 = v1;
    v13->f0x18_16 = v6;
    v13->f0x1a_16 = v2;
    v14 = (void *)a1->f0x0_64;
    *(uint16_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v6 << 5) + 26) = v12;
    *(uint16_u *)(((char *)(v14)) + (v3 << 5) + 24) = v12;
    return;
}

void *sub_142b0a860(void *a1)
{
    if (a1 == NULL) {
        return sub_1435c4af0();
    }
    return a1;
}

void *sub_142b0a870(void *a1)
{
    if (a1 == NULL) {
        return sub_140967310();
    }
    return a1;
}

void sub_142b0a880(void)
{
    struct s_14277c1f0_0 *v1;
    uint64_t v2, v5, v9;
    struct s_142b0a880_32 *v3;
    uint32_t v4, v6;
    struct s_142b0a880_33 *v7;
    void *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_140005570_0 *)(*(ptr_u *)&g_14ab7eb88));
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = sub_144f97130(16);
    if (v2 != 0) {
        *(uint128_u *)v2 = 0;
    }
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14ab7eb88 = v2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000269;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = ((struct s_140061300_0 *)(((char *)((void *)v3)) + 96));
            break;
        }
        v8 = (void *)v3->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(((char *)(v8)) + v5 + 336) == 617) {
            v7 = ((struct s_140061300_0 *)(((char *)(v8)) + v9));
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v7->f0x94_32 != -1), 0)) {
        sub_145a4d830(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v7, *(uint64_u *)&g_14ab7eb88); return;
    }
    return;
}

uint64_t sub_142b0a9a0(void)
{
    uint32_t v1, v22, v24, v33, v34, v35, v37, v38, v39, v42, v45, v48, v49, v52, v54, v55, v56, v57,
        v58, v59, v60, v62, v64, v65, v68, v72, v89, v90, v94, v95, v98, v117, v118;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v29, *v36, *v43, *v50, *v53, *v61, *v69, *v83, *v84, *v86, *v87, *v88, *v92, *v97, *v101,
        *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115,
        *v116;
    uint64_t v3, v4, v23, v27, v31, v40, v41, v46, v63, v66, v67, v71, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v85, v91, v96, v99, v100;
    struct s_142b0a9a0_32 *v21;
    struct s_142b0a9a0_33 *v25, *v119;
    struct s_142b0a9a0_35 *v28;
    struct s_144079490_0 *v30;
    struct s_142b0a9a0_34 *v32;
    bool v44, v70;
    uint8_t v47;
    uint128_t v51, v93;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    v1 = *(uint32_u *)&g_14ab7eb90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab7eb98;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    v21 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint32_u *)&g_14ab7eb94 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff0000022d;
    v22 = v21->f0x4_32 + 1;
    v23 = 0xffffffffffffff40;
    for (;;) {
        v24 = v22 - 1;
        if (v22 == 1) {
            v25 = ((struct s_14041bc50_35 *)(((char *)((void *)v21)) + 96));
            break;
        }
        v26 = (void *)v21->f0x8_64;
        v27 = v23 + 192;
        if (*(uint32_u *)(((char *)(v26)) + v23 + 336) == 557) {
            v25 = ((struct s_14041bc50_35 *)(((char *)(v26)) + v27));
            break;
        }
        v22 = v24;
        v23 = v27;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_a8,   &v28);
    if (v25->f0x94_32 == -1) {
        return (uint64_t)v28;
    }
    v29 = ((char *)((void *)v25)) + 148;
    do {
        v30 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        *(uint128_t *)local_128 = 0;
        v31 = sub_142b0b1d0(v30, v25, ((uint64_t)(local_128)));
        v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
        v33 = *(uint32_u *)&local_128[4];
        if ((uint8_t)v31 == 0) {
            v34 = v33;
        } else {
            if (v33 == 0) goto L_b137;
            local_148 = (uint64_t)v29;
            local_140 = (uint64_t)v25;
            local_138 = ((uint64_t)v33 << 4) + (uint64_t)v32;
            do {
                v35 = v32->f0x0_32;
                v36 = (void *)v32->f0x8_64;
                local_130 = (uint64_t)v32;
                v37 = v35 << 4;
                if (__builtin_expect(!!(v37 == 0), 0)) {
                    v38 = 0;
                } else {
                    v38 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                        v39 = v38 + 1;
                        if (v37 == v39) {
                            v38 = v37;
                            break;
                        }
                        v38 = v39;
                    }
                }
                local_160 = (uint64_t)v36;
                v40 = (uint64_t)(v35 & 0xfffffff) * 272;
                local_150 = v40;
                v41 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                if (v41 == v40) goto continue_b93;
                local_150 = local_150 + 16;
                local_158 = v41 + 16;
                for (;;) {
                    v42 = *(uint32_u *)&g_14ab7eb90;
                    v43 = *(ptr_u *)&g_14ab7eb98;
                    v44 = v42 == 0;
                    if (!v44) {
                        v45 = v42 - 1;
                        v46 = *(uint64_u *)(local_160 + local_158);
                        v47 = (uint8_t)v46 & 0x7f;
                        v48 = (uint32_t)v46 >> 7;
                        for (;;) {
                            v49 = v48 & v45;
                            v50 = ((char *)(v43)) + (uint64_t)v49 * 272;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v52 != 0) {
                                v53 = ((char *)(v50)) + 16;
                                v54 = (uint16_t)v52;
                                do {
                                    if (*(uint64_u *)(((char *)(v53)) + (ctz32(v54) << 4)) == v46) goto break_b84;
                                    v55 = (v54 - 1) & v54;
                                    v54 = v55;
                                } while (v54 != 0);
                            }
                            v56 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            if (v56 == 0) goto continue_142b0acf7;
                            v57 = *(uint32_u *)&g_14ab7eb94;
                            if (v57 == v42 * 1392 / 100) {
                                v58 = v57;
                                goto L_b65;
                            }
                            v59 = ctz32(v56);
                            *(uint8_t *)(((char *)(v50)) + v59) = v47;
                            *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 + 1;
                            v60 = (v49 << 4) | v59;
                            v61 = *(ptr_u *)&g_14ab7eb98;
                            v62 = *(uint32_u *)&g_14ab7eb90 << 4;
                            if (v60 != v62) {
                                v63 = local_160;
                                v64 = v60;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v61)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) break;
                                    v65 = v64 + 1;
                                    if (v62 == v65) {
                                        v64 = v62;
                                        break;
                                    }
                                    v64 = v65;
                                }
                            } else {
                                v64 = v60;
                                v63 = local_160;
                            }
                            v66 = v63 + local_158;
                            v67 = ((v64 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v64 >> 4) * 272);
                            *(uint64_u *)(v67 + 16) = *(uint64_u *)v66;
                            *(uint64_u *)(v67 + 24) = *(uint64_u *)(v66 + 8);
                            break;
                        continue_142b0acf7:
                            v48 = v49 + 1;
                        }
                    break_b84:
                        if (v38 == v37) {
                            v68 = v37;
                        } else {
                            v69 = (void *)local_160;
                            v68 = v38 + 1;
                            for (;;) {
                                v70 = v68 == v37;
                                if (v68 >= v37) {
                                    if (v70) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) goto L_b92;
                                v68 = v68 + 1;
                            }
                            v68 = v37;
                        }
                    L_b92:
                        v71 = (uint64_t)(v68 >> 4) * 272 + (uint8_t)(v68 << 4) + 16;
                        local_158 = v71;
                        if (v71 == local_150) break;
                        v38 = v68;
                        continue;
                    }
                    v58 = 0;
                L_b65:
                    v72 = v58 << 1;
                    v73 = mulhi_u64((uint64_t)(v72 < 17 ? 16 : v72) * 100 + 86, 0x2f149902f149903) - 1;
                    v74 = (v73 >> 1) | v73;
                    v75 = (v74 >> 2) | v74;
                    v76 = (v75 >> 4) | v75;
                    v77 = (v76 >> 8) | v76;
                    v78 = ((v77 >> 16) | v77) + 1;
                    v79 = (v78 >> 4) * 272;
                    v80 = sub_144d9c140(16, v79);
                    *(uint64_u *)&g_14ab7eb98 = v80;
                    *(uint32_u *)&g_14ab7eb90 = (uint32_t)(v78 >> 4);
                    v81 = 0;
                    do {
                        *(uint64_u *)(v80 + v81) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v80 + v81))) + 8) = 0x8080808080808080;
                        v81 = v81 + 272;
                    } while (v79 != v81);
                    if (!v44) {
                        v82 = (uint64_t)v42 * 272 + (uint64_t)v43;
                        v83 = v43;
                        do {
                            v84 = ((char *)(v83)) + 16;
                            v85 = 0;
                            do {
                                v86 = ((char *)(v83)) + v85;
                                if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b75;
                                v87 = *(ptr_u *)&g_14ab7eb98;
                                v88 = ((char *)(v84)) + (v85 << 4);
                                v89 = *(uint64_u *)v88;
                                v90 = *(uint32_u *)&g_14ab7eb90 - 1;
                                v91 = (v89 >> 7) & v90;
                                for (;;) {
                                    v92 = ((char *)(v87)) + v91 * 272;
                                    v93 = *(uint128_t *)v92;
                                    v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                    if (v94 != 0) break;
                                    v91 = ((uint32_t)v91 + 1) & v90;
                                }
                                v95 = ctz32(v94);
                                *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                                *(uint128_u *)(((char *)(v92)) + (v95 << 4) + 16) = *(uint128_u *)v88;
                                *(uint8_t *)v86 = 128;
                            continue_b75:
                                v85 = v85 + 1;
                            } while (v85 != 16);
                            v83 = ((char *)(v83)) + 272;
                        } while ((uint64_t)v83 != v82);
                    }
                    if (v43 != NULL) {
                        sub_144d9c130(((uint64_t)(v43)));
                    }
                }
            continue_b93:
                v32 = (struct s_142b0a9a0_34 *)(local_130 + 16);
            } while ((uint64_t)v32 != local_138);
            v34 = *(uint32_u *)&local_128[4];
            v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
            v29 = (void *)local_148;
            v25 = (struct s_142b0a9a0_33 *)local_140;
        }
        if (v34 != 0) {
            v96 = ((uint64_t)v34 << 4) + (uint64_t)v32;
            do {
                v97 = (void *)v32->f0x8_64;
                v98 = v32->f0x0_32;
                if (v98 != 0) {
                    v99 = (uint64_t)v98 * 272;
                    v100 = 0;
                    do {
                        v101 = ((char *)(v97)) + v100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = ((char *)(v101)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = ((char *)(v101)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = ((char *)(v101)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = ((char *)(v101)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = ((char *)(v101)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = ((char *)(v101)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = ((char *)(v101)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = ((char *)(v101)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = ((char *)(v101)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = ((char *)(v101)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = ((char *)(v101)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v113 = ((char *)(v101)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                            *(uint8_t *)v113 = 128;
                        }
                        v114 = ((char *)(v101)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                            *(uint8_t *)v114 = 128;
                        }
                        v115 = ((char *)(v101)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v116 = ((char *)(v101)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v100 = v100 + 272;
                    } while (v99 != v100);
                    v97 = (void *)v32->f0x8_64;
                }
                v32->f0x4_32 = 0;
                if (v97 != NULL) {
                    sub_144d9c130(((uint64_t)(v97)));
                }
                v32->f0x0_32 = 0;
                v32->f0x8_64 = 0;
                v32 = ((struct s_140003fc0_0 *)(((char *)((void *)v32)) + 16));
            } while ((uint64_t)v32 != v96);
            v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
        }
    L_b137:
        *(uint32_u *)&local_128[4] = 0;
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v28 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v118 = *(uint32_u *)v29 + 1;
        v117 = v28->f0x4_32;
        for (;;) {
            if (v118 >= v117) {
                v25 = ((struct s_14041bc50_35 *)(((char *)((void *)v28)) + 96));
                v28 = (struct s_142b0a9a0_35 *)v25;
                break;
            }
            v119 = (struct s_142b0a9a0_33 *)(v28->f0x8_64 + (uint64_t)v118 * 192);
            if (v119->f0x90_32 == v25->f0x90_32) {
                v25 = v119;
                break;
            }
            v118 = v118 + 1;
        }
        v29 = ((char *)((void *)v25)) + 148;
    } while (v25->f0x94_32 != -1);
    return (uint64_t)v28;
}

struct s_145525350_1 *sub_142b0b150(uint64_t a1, struct s_142b0b150_1 *a2)
{
    struct s_145525350_1 *v1;

    v1 = (struct s_145525350_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 105);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140005d90_32 *)(sub_145525350(((struct s_140050480_35 *)(a2)), v1)));
}

struct s_1417c6540_1 *sub_142b0b190(uint64_t a1, struct s_142b0b190_1 *a2)
{
    struct s_1417c6540_1 *v1;

    v1 = (struct s_1417c6540_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 104);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140005d90_32 *)(sub_1417c6540(a2, v1)));
}

int32_t sub_142b0b1d0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142ad4460(), a3);
}

void sub_142b0b210(uint64_t a1, void *a2, struct s_142b0b210_2 *a3)
{
    sub_1454433e0(a2, a3->f0x8_32); return;
}

void sub_142b0b220(uint64_t a1, struct s_142b0b220_1 *a2)
{
    sub_142b0b230(a2->f0x8_32); return;
}

void sub_142b0b230(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v10, v11, v14, v16, v17, v18, v19, v28, v30, v31, v34, v36, v37, v38,
        v39, v40, v41, v46, v47, v48, v51, v56, v57, v59, v60, v62, v63, v66, v68, v69, v70, v71, v72,
        v73, v78, v79, v80, v83, v84, v85, v86, v93, v94, v101, v106, v107;
    void *v6, *v12, *v15, *v23, *v24, *v27, *v32, *v35, *v44, *v49, *v54, *v61, *v64, *v67, *v76, *v89,
        *v90, *v96, *v97, *v99, *v100, *v104;
    uint64_t v7, v20, v22, v25, v26, v42, v43, v50, v52, v53, v58, v74, v75, v82, v87, v88, v91, v95,
        v98, v102, v103, v105;
    uint128_t v8, v9, v13, v29, v33, v45, v55, v65, v77, v92;
    uint16_t v21;
    struct s_142b0b230_32 *v81;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab7eba0;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14ab7eba8;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != (uint32_t)a1) goto continue_142b0b2cc;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(uint32_u *)&g_14ab7eb90;
                v20 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v21 = *(uint16_u *)(v20 + 32);
                if (((v19 == 0) | (v21 == 0)) != 0) {
                    v22 = v1;
                } else {
                    v23 = *(ptr_u *)(v20 + 24);
                    local_54 = a1;
                    local_50 = v7;
                    v24 = ((char *)(v23)) + ((uint64_t)v21 << 3);
                    local_48 = (uint64_t)v24;
                    v25 = v19;
                    for (;;) {
                        if (__builtin_expect(!!((uint32_t)v25 != 0), 1)) {
                            v26 = *(uint64_u *)v23;
                            v27 = *(ptr_u *)&g_14ab7eb98;
                            v28 = v25 - 1;
                            local_60 = (uint64_t)v23;
                            v29 = (uint8_t)v26 & 0x7f;
                            v30 = (uint32_t)v26 >> 7;
                            for (;;) {
                                v31 = v30 & v28;
                                v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v34 != 0) {
                                    v35 = ((char *)(v32)) + 16;
                                    v36 = (uint16_t)v34;
                                    do {
                                        v37 = ctz32(v36);
                                        if (*(uint64_u *)(((char *)(v35)) + (v37 << 4)) != v26) goto continue_142b0b3bb;
                                        v38 = (v31 << 4) | v37;
                                        if (v38 == -1) goto break_b35;
                                        v39 = v38 >> 4;
                                        v40 = v39;
                                        v41 = v37 & 0xf;
                                        for (;;) {
                                            v42 = v39;
                                            v43 = v42 * 272;
                                            v44 = ((char *)(v27)) + v43;
                                            v45 = *(uint128_t *)v44;
                                            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                            v47 = v46 == 0 ? 16 : ctz32(v46);
                                            if (__builtin_expect(!!(v39 != v40), 1)) {
                                                if (v47 == 0) break;
                                                v48 = v25 - 1;
                                                v49 = ((char *)(v44)) + 16;
                                                v50 = 0;
                                                while ((v51 = (*(uint32_u *)v49 >> 7) & v48, v40 - v51 + (v40 < v51 ? (uint32_t)v25 : 0) > v39 - v51 + (v39 < v51 ? (uint32_t)v25 : 0))) {
                                                    v50 = v50 + 1;
                                                    if (v47 == v50) {
                                                        v52 = v47;
                                                        goto L_b32;
                                                    }
                                                    v49 = ((char *)(v49)) + 16;
                                                }
                                                v53 = v41;
                                                v54 = ((char *)(v27)) + (uint64_t)v40 * 272;
                                                *(uint8_t *)(((char *)(v54)) + v53) = *(uint8_t *)(((char *)(v44)) + v50);
                                                *(uint128_u *)(((char *)(v54)) + (v53 << 4) + 16) = *(uint128_u *)v49;
                                                v27 = *(ptr_u *)&g_14ab7eb98;
                                                v44 = ((char *)(v27)) + v43;
                                                v55 = *(uint128_t *)v44;
                                                v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                                v52 = v56 == 0 ? 16 : ctz32(v56);
                                            } else {
                                                v52 = v47;
                                                v50 = v41;
                                            }
                                            v57 = v52 - 1;
                                            if (v57 != (uint32_t)v50) {
                                                v58 = (uint32_t)v50;
                                                *(uint8_t *)(((char *)(v44)) + v58) = *(uint8_t *)(((char *)(v44)) + v57);
                                                *(uint128_u *)(((char *)(v44)) + (v58 << 4) + 16) = *(uint128_u *)(((char *)(v44)) + ((uint64_t)v57 << 4) + 16);
                                                v27 = *(ptr_u *)&g_14ab7eb98;
                                                v40 = v42;
                                                v41 = v57;
                                            } else {
                                                v40 = v42;
                                                v41 = v50;
                                            }
                                        L_b32:
                                            if ((uint32_t)v52 != 16) break;
                                            v59 = *(uint32_u *)&g_14ab7eb90;
                                            v39 = (v39 + 1) & (v59 - 1);
                                            v25 = v59;
                                        }
                                        *(uint8_t *)(((char *)(v27)) + (uint64_t)v40 * 272 + v41) = 128;
                                        *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 - 1;
                                        goto break_b35;
                                    continue_142b0b3bb:
                                        v60 = (v36 - 1) & v36;
                                        v36 = v60;
                                    } while (v36 != 0);
                                }
                                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                v30 = v31 + 1;
                            }
                        }
                    break_b35:
                        v23 = ((char *)(v23)) + 8;
                        if (v23 == v24) break;
                        v25 = *(uint32_u *)&g_14ab7eb90;
                    }
                    v22 = *(uint32_u *)&g_14ab7eba0;
                    a1 = (uint32_t)a1;
                }
                if ((uint32_t)v22 == 0) {
                    return;
                }
                v61 = *(ptr_u *)&g_14ab7eba8;
                v62 = v22 - 1;
                for (;;) {
                    v63 = (uint32_t)v7 & v62;
                    v64 = ((char *)(v61)) + (uint64_t)v63 * 400;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v9));
                    if (v66 != 0) {
                        v67 = ((char *)(v64)) + 16;
                        v68 = (uint16_t)v66;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(((char *)(v67)) + (uint64_t)v69 * 24) != (uint32_t)a1) goto continue_142b0b5c7;
                            v70 = (v63 << 4) | v69;
                            if (v70 == -1) {
                                return;
                            }
                            v71 = v70 >> 4;
                            v72 = v71;
                            v73 = v69 & 0xf;
                            for (;;) {
                                v74 = v71;
                                v75 = v74 * 400;
                                v76 = ((char *)(v61)) + v75;
                                v77 = *(uint128_t *)v76;
                                v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                                v79 = v78 == 0 ? 16 : ctz32(v78);
                                if (__builtin_expect(!!(v71 != v72), 1)) {
                                    if (v79 == 0) break;
                                    v80 = v22 - 1;
                                    v81 = ((struct s_140ddc690_0 *)(((char *)(v76)) + 16));
                                    v82 = 0;
                                    while ((v83 = v81->f0x0_32, v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b, v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35, v86 = ((v85 >> 7) ^ (v85 >> 23)) & v80, v72 - v86 + (v72 < v86 ? (uint32_t)v22 : 0) > (v71 < v86 ? (uint32_t)v22 : 0) + (v71 - v86))) {
                                        v82 = v82 + 1;
                                        if (v79 == v82) {
                                            v87 = v79;
                                            goto L_b65;
                                        }
                                        v81 = ((struct s_140ddc690_0 *)(((char *)((void *)v81)) + 24));
                                    }
                                    v88 = v73;
                                    v89 = ((char *)(v61)) + (uint64_t)v72 * 400;
                                    *(uint8_t *)(((char *)(v89)) + v88) = *(uint8_t *)(((char *)(v76)) + v82);
                                    v90 = ((char *)(v89)) + v88 * 24;
                                    *(uint32_u *)(((char *)(v90)) + 16) = v81->f0x0_32;
                                    if (*(uint16_u *)(((char *)(v90)) + 34) != 0) {
                                        v91 = *(uint64_u *)(((char *)(v90)) + 24);
                                        if (v91 != 0) {
                                            sub_144d9c130(v91);
                                        }
                                    }
                                    *(uint64_u *)(((char *)(v90)) + 24) = v81->f0x8_64;
                                    *(uint32_u *)(((char *)(v90)) + 32) = v81->f0x10_32;
                                    v81->f0x8_64 = 0;
                                    v81->f0x10_32 = 0;
                                    v61 = *(ptr_u *)&g_14ab7eba8;
                                    v76 = ((char *)(v61)) + v75;
                                    v92 = *(uint128_t *)v76;
                                    v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                    v87 = v93 == 0 ? 16 : ctz32(v93);
                                } else {
                                    v87 = v79;
                                    v82 = v73;
                                }
                                v94 = v87 - 1;
                                if (v94 != (uint32_t)v82) {
                                    v95 = (uint32_t)v82;
                                    v96 = ((char *)(v76)) + v95 * 24;
                                    *(uint8_t *)(((char *)(v76)) + v95) = *(uint8_t *)(((char *)(v76)) + v94);
                                    v97 = ((char *)(v76)) + (uint64_t)v94 * 24;
                                    *(uint32_u *)(((char *)(v96)) + 16) = *(uint32_u *)(((char *)(v97)) + 16);
                                    if (*(uint16_u *)(((char *)(v96)) + 34) != 0) {
                                        v98 = *(uint64_u *)(((char *)(v96)) + 24);
                                        if (v98 != 0) {
                                            sub_144d9c130(v98);
                                        }
                                    }
                                    v99 = ((char *)(v97)) + 24;
                                    *(uint64_u *)(((char *)(v96)) + 24) = *(uint64_u *)v99;
                                    v100 = ((char *)(v97)) + 32;
                                    *(uint32_u *)(((char *)(v96)) + 32) = *(uint32_u *)v100;
                                    *(uint64_u *)v99 = 0;
                                    *(uint32_u *)v100 = 0;
                                    v61 = *(ptr_u *)&g_14ab7eba8;
                                    v72 = v74;
                                    v73 = v94;
                                } else {
                                    v72 = v74;
                                    v73 = v82;
                                }
                            L_b65:
                                if ((uint32_t)v87 != 16) break;
                                v101 = *(uint32_u *)&g_14ab7eba0;
                                v71 = (v71 + 1) & (v101 - 1);
                                v22 = v101;
                            }
                            v102 = v73;
                            v103 = (uint64_t)v72 * 400 + (uint64_t)v61;
                            *(uint8_t *)(v102 + v103) = 128;
                            v104 = (void *)(v103 + v102 * 24);
                            if (*(uint16_u *)(((char *)(v104)) + 34) != 0) {
                                v105 = *(uint64_u *)(((char *)(v104)) + 24);
                                if (v105 != 0) {
                                    sub_144d9c130(v105);
                                }
                            }
                            *(uint32_u *)&g_14ab7eba4 = *(uint32_u *)&g_14ab7eba4 - 1;
                            return;
                        continue_142b0b5c7:
                            v106 = (v68 - 1) & v68;
                            v68 = v106;
                        } while (v68 != 0);
                    }
                    if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
                        return;
                    }
                    v7 = v63 + 1;
                }
            continue_142b0b2cc:
                v107 = (v16 - 1) & v16;
                v16 = v107;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142b0b820(uint32_t a1)
{
    struct s_142b0b820_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v13, *v14;
    struct s_142b0b820_33 *v4;
    uint16_t v5, v10, v12, v17;
    uint64_t v8, v9, v15, v16;
    struct s_142b0b820_34 *v11;
    uint8_t local_59[1];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1 != 8) {
        if (a1 != 4) {
            return;
        }
        v1 = ((struct s_141089de0_32 *)(*(ptr_u *)&g_14ab7f658));
        if (v1 != NULL) {
            v2 = v1->f0xa18_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0xa10_64;
                v4 = ((struct s_142b0b820_33 *)(*(ptr_u *)(((char *)(v3)) + ((366 % (uint64_t)v2) << 3))));
                for (;;) {
                    if (v4 != NULL) {
                        if (v4->f0x0_32 != 366) goto continue_142b0b889;
                        v5 = v4->f0x10_16;
                        if (v5 != 0) {
                            v6 = (void *)v4->f0x8_64;
                            v7 = v6;
                            v8 = (uint64_t)v5 << 3;
                            while (*(uint64_u *)v7 != (uint64_t)&g_14ab7eab0) {
                                if (v8 == 8) goto L_b17;
                                v7 = ((char *)(v7)) + 8;
                                v8 = v8 - 8;
                            }
                            v9 = (uint64_t)v7 - (uint64_t)v6;
                            if ((~v9 & 0x7fffffff8) != 0) {
                                v10 = v5 - 1;
                                v4->f0x10_16 = v10;
                                *(uint64_u *)(((char *)(v6)) + ((uint32_t)v9 & 0x7fff8)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v10 << 3));
                                v3 = (void *)v1->f0xa10_64;
                            }
                        }
                    }
                L_b17:
                    v11 = ((struct s_142b0b820_34 *)(*(ptr_u *)(((char *)(v3)) + ((367 % (uint64_t)v2) << 3))));
                    for (;;) {
                        if (v11 == NULL) goto break_b28;
                        if (v11->f0x0_32 != 367) goto continue_142b0b992;
                        v12 = v11->f0x10_16;
                        if (v12 == 0) goto break_b28;
                        v13 = (void *)v11->f0x8_64;
                        v14 = v13;
                        v15 = (uint64_t)v12 << 3;
                        while (*(uint64_u *)v14 != (uint64_t)&g_14ab7eab0) {
                            if (v15 == 8) goto break_b28;
                            v14 = ((char *)(v14)) + 8;
                            v15 = v15 - 8;
                        }
                        v16 = (uint64_t)v14 - (uint64_t)v13;
                        if ((~v16 & 0x7fffffff8) == 0) goto break_b28;
                        v17 = (uint32_t)v12 - 1;
                        v11->f0x10_16 = v17;
                        *(uint64_u *)(((char *)(v13)) + ((uint32_t)v16 & 0x7fff8)) = *(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3));
                        goto break_b28;
                    continue_142b0b992:
                        v11 = (struct s_142b0b820_34 *)v11->f0x18_64;
                    }
                continue_142b0b889:
                    v4 = (struct s_142b0b820_33 *)v4->f0x18_64;
                }
            }
        }
    break_b28:
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64f30)), ((struct s_140268ef0_32 *)(&g_147bd4820)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64f70)), ((struct s_140268ef0_32 *)(&g_147bd4848)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64e08)), ((struct s_140268ef0_32 *)(&g_147bd4870)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64e48)), ((struct s_140268ef0_32 *)(&g_147bd4898)));
        sub_142b0ba60();
        sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(&g_14ab7ebe0)));
        sub_142b0baa0(); return;
    }
    *(ptr_u *)local_38 = local_59;
    *(ptr_u *)&local_38[8] = (void *)sub_142b0bd30;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141bf2cb0(104, ((struct s_140007b80_0 *)(local_38)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_142b0bd60;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141bf2cb0(105, ((struct s_140007b80_0 *)(local_58)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    sub_142ad8d10(((struct class_146324ee0 *)(&g_14ab7eab0)));
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&g_14ab7eae8)));
    return;
}

void sub_142b0ba60(void)
{
    struct s_14277c1f0_0 *v1;

    v1 = ((struct s_140005570_0 *)(*(ptr_u *)&g_14ab7eb88));
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_14ab7eb88 = 0;
    return;
}

void sub_142b0baa0(void)
{
    struct s_142b0baa0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14, v18, v19, v20, v22, v24, v25, v26, v28, v30;
    void *v5, *v7, *v21, *v23;
    uint64_t v11, v13, v15, v27, v29, v31;
    bool v16, v32;
    struct s_142b0baa0_33 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v14 = v10 & 0x7f000000;
            v13 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v13);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (__builtin_expect(!!(v3 != 1), 0)) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
        if (v1 == NULL) goto L_b9;
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
L_b9:
    *(uint64_u *)&g_147bd48c0 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14ab7eaf8)));
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c8));
    v18 = v17->f0xc_32;
    if (v18 != 0) {
        v19 = v18;
        for (;;) {
            v20 = v19 - 1;
            v21 = (void *)v17->f0x0_64;
            v22 = v20 & 0xffffff;
            if (((v21 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0)) != 0) goto continue_b16;
            v23 = ((char *)(v21)) + v22 * v17->f0x8_32;
            sub_142ad9400(((struct s_140466780_0 *)(v23)));
            v24 = ((uint64_t)v23 - v17->f0x0_64) / v17->f0x8_32;
            v25 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v24 << 2)) & 0x7f000000) | v24) + 0x1000000;
            v26 = (v25 & 0x7f000000) != 0 ? v25 : (v24 & 0xffffff) | 0x1000000;
            v27 = v17->f0x20_64;
            v28 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            v30 = v26 & 0x7f000000;
            v29 = v26 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0xffffff) | v30;
                v31 = atomic_cas64((uint64_t)&v17->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                v32 = v27 == v31;
                if (v27 != v31) {
                    v27 = v32 ? v27 : v31;
                } else {
                    break;
                }
            }
            if (v17->f0x18_64 != 0) {
                sub_140189080(v17, v23);
            }
        continue_b16:
            if (__builtin_expect(!!(v19 != 1), 0)) {
                v19 = v20;
            } else {
                break;
            }
        }
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c8));
        if (v17 == NULL) goto L_b18;
    }
    sub_14591efb0(v17);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
L_b18:
    *(uint64_u *)&g_147bd48c8 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14ab7eb08)));
    sub_142ad8d10(((struct class_146324ee0 *)(&g_14ab7eab0)));
    sub_140c7bd70(((struct s_140054850_0 *)(&g_14ab7ec08))); return;
}

struct s_142abf710_1 *sub_142b0bd30(uint64_t a1, struct s_142b0bd30_1 *a2)
{
    struct s_142abf710_1 *v1;

    v1 = (struct s_142abf710_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 104);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140005d90_32 *)(sub_142abf710(__noarg, v1)));
}

struct s_142abf5c0_1 *sub_142b0bd60(uint64_t a1, struct s_142b0bd60_1 *a2)
{
    struct s_142abf5c0_1 *v1;

    v1 = (struct s_142abf5c0_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 105);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140005d90_32 *)(sub_142abf5c0(__noarg, v1)));
}

void sub_142b0bd90(struct s_142b0bd90_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_142b0bd90_33 *v2, *v4;
    struct s_142b0bd90_35 *v6, *v8;
    struct s_142b0bd90_37 *v10, *v12;
    struct s_142b0bd90_39 *v14, *v16;
    struct s_142b0bd90_41 *v18, *v20;
    uint8_t local_c1[1];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_c1;
    *(ptr_u *)&local_40[8] = (void *)sub_142b0c140;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    a1->f0x0_64 = ((uint64_t)(sub_141c86590(local_40, 0x5732f2cd, 0)));
    v1 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v2 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_142b0bd90_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142b0c160;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_60 = local_c1;
    *(ptr_u *)v1 = v4;
    *(ptr_u *)&local_60[8] = (void *)sub_140b1a020;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    a1->f0x8_64 = ((uint64_t)(sub_141c86590(local_60, 0x9a262a8b, 0)));
    sub_1413ec8b0(((void *)(a1->f0x0_64)), 1);
    v5 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v6 = ((struct s_1401457e0_40 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_142b0bd90_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1403415d0;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_c1;
    *(ptr_u *)v5 = v8;
    *(ptr_u *)&local_80[8] = (void *)sub_142b0c170;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    a1->f0x10_64 = ((uint64_t)(sub_141c86590(local_80, 0x9742cc5d, 0)));
    sub_1413ec8b0(((void *)(a1->f0x8_64)), 1);
    sub_1413ec8b0(((void *)(a1->f0x0_64)), 1);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v10 = ((struct s_1401457e0_40 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_142b0bd90_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_14042a1f0;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_a0 = local_c1;
    *(ptr_u *)v9 = v12;
    *(ptr_u *)&local_a0[8] = (void *)sub_140a7e610;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    a1->f0x18_64 = ((uint64_t)(sub_141c86590(local_a0, 0x40e6a463, 0)));
    sub_1412ec180(17, 0, 0);
    sub_1413ec8b0(((void *)(a1->f0x10_64)), 1);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v14 = ((struct s_1401457e0_40 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_142b0bd90_39 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_14034c4c0;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_c0 = local_c1;
    *(ptr_u *)v13 = v16;
    *(ptr_u *)&local_c0[8] = (void *)sub_140d31c90;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    a1->f0x20_64 = ((uint64_t)(sub_141c86590(local_c0, 0x623c84e6, 0)));
    sub_1412ec180(17, 0, 0);
    sub_1413ec8b0(((void *)(a1->f0x18_64)), 1);
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v18 = ((struct s_1401457e0_40 *)(*(ptr_u *)v17));
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 104);
    }
    v20 = (struct s_142b0bd90_41 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_14034c4e0;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v17 = v20;
    return;
}

int8_t sub_142b0c140(void)
{
    sub_14528fa70(0);
    return 1;
}

int8_t sub_142b0c160(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14aa552d0 != 1) {
        v1 = 0;
    } else if (*(uint64_u *)&g_14ab7eb28 == 0) {
        v1 = *(uint64_u *)&g_14ab7eb40 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_142b0c170(void)
{
    sub_1406ecac0();
    return 1;
}

void sub_142b0c180(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v23;
    void *v3, *v8, *v11, *v18, *v19, *v21;
    uint128_t v5, v9;
    uint64_t v15, v17, v20, v22;
    bool v16;

    v1 = *(uint32_u *)&g_14ab7eaf8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_14ab7eb00;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_142b0c22a;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)(v14 >> 4) * 272;
                v16 = v14 != -1;
                v17 = v16 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + v15) + 16 : 0;
                if (!v16) {
                    return;
                }
                v18 = (void *)(v17 + 8);
                v19 = *(ptr_u *)v18;
                if (v19 == NULL) {
                    v20 = v2;
                } else {
                    v21 = *(ptr_u *)v19;
                    VTCALL(v21, 0)(v19, 1, v21, v15);
                    *(uint64_u *)v18 = 0;
                    v20 = *(uint32_u *)a1;
                }
                v22 = sub_142b0d410(v20);
                if ((uint32_t)v22 == -1) {
                    return;
                }
                sub_142b0d4a0((uint32_t)v22); return;
            continue_142b0c22a:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142b0c290(struct s_142b0c290_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v11;
    uint64_t v6, v7, v9, v10, v12, v13, v15, v16;
    void *v8, *v14;
    uint8_t local_40[17];

    v1 = a1->f0x134_32;
    v2 = *(uint32_u *)a2;
    if (v1 == v2) {
        v3 = v1;
    } else {
        if (v1 == 0) {
            v4 = v2;
        } else {
            sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 308);
            v5 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v6 = v5 >> 4;
                v7 = v5 & 0xf;
                v8 = *(ptr_u *)local_40;
            } else {
                v7 = v5 & 0xf;
                v8 = *(ptr_u *)local_40;
                v6 = v5 >> 4;
                v9 = v6 * 336 + (uint64_t)v8 + v7 * 20;
                *(uint32_u *)(v9 + 16) = a1->f0x134_32;
                *(uint128_u *)(v9 + 20) = 0;
            }
            v10 = v6 * 336 + (uint64_t)v8 + v7 * 20;
            *(uint32_u *)(v10 + 28) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v10 + 32) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
            v4 = *(uint32_u *)a2;
        }
        if (v4 == 0) {
            v3 = 0;
        } else {
            sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_40)), a2);
            v11 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v12 = v11 >> 4;
                v13 = v11 & 0xf;
                v14 = *(ptr_u *)local_40;
            } else {
                v13 = v11 & 0xf;
                v14 = *(ptr_u *)local_40;
                v12 = v11 >> 4;
                v15 = v12 * 336 + (uint64_t)v14 + v13 * 20;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)a2;
                *(uint128_u *)(v15 + 20) = 0;
            }
            v16 = v12 * 336 + (uint64_t)v14 + v13 * 20;
            *(uint32_u *)(v16 + 28) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v16 + 32) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
            v3 = *(uint32_u *)a2;
        }
    }
    a1->f0x134_32 = v3;
    a1->f0x14c_8 = a1->f0x14c_8 | a3;
    return;
}

int32_t sub_142b0c410(struct s_142b0c410_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    if (a1->f0x134_32 != a1->f0x130_32) {
        if ((uint8_t)sub_145385c20(a1) == 0) {
            v1 = 0;
        } else {
            sub_142b0c460(a1);
            v1 = (rdi & 0xffffffffffffff00) | 1;
        }
    } else {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_142b0c6b0() != 0) {
            a1->f0x14c_8 = 0;
        }
    }
    return v1;
}

void sub_142b0c460(struct s_142b0c460_0 *a1)
{
    uint32_t v1, v7, v14, v15, v16, v17;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12;
    void *v4, *v10;
    struct s_142b0c460_32 *v13;
    struct class_1462b03e0 *v18;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[176];

    if (a1->f0x130_32 != 0) {
        sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_e8)), ((char *)((void *)a1)) + 304);
        v1 = *(uint32_u *)&local_e8[12];
        if (*(uint8_t *)&local_e8[16] == 0) {
            v3 = v1 & 0xf;
            v4 = *(ptr_u *)local_e8;
            v2 = v1 >> 4;
        } else {
            v3 = v1 & 0xf;
            v4 = *(ptr_u *)local_e8;
            v2 = v1 >> 4;
            v5 = v2 * 336 + (uint64_t)v4 + v3 * 20;
            *(uint32_u *)(v5 + 16) = a1->f0x130_32;
            *(uint128_u *)(v5 + 20) = 0;
        }
        v6 = v2 * 336 + (uint64_t)v4 + v3 * 20;
        *(uint32_u *)(v6 + 20) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(v6 + 24) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    }
    if (a1->f0x134_32 != 0) {
        sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_e8)), ((char *)((void *)a1)) + 308);
        v7 = *(uint32_u *)&local_e8[12];
        if (*(uint8_t *)&local_e8[16] == 0) {
            v8 = v7 >> 4;
            v9 = v7 & 0xf;
            v10 = *(ptr_u *)local_e8;
        } else {
            v9 = v7 & 0xf;
            v10 = *(ptr_u *)local_e8;
            v8 = v7 >> 4;
            v11 = v8 * 336 + (uint64_t)v10 + v9 * 20;
            *(uint32_u *)(v11 + 16) = a1->f0x134_32;
            *(uint128_u *)(v11 + 20) = 0;
        }
        v12 = v8 * 336 + (uint64_t)v10 + v9 * 20;
        *(uint32_u *)(v12 + 20) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(v12 + 24) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    }
    local_108 = 0;
    local_f8 = 0;
    v13 = (struct s_142b0c460_32 *)sub_141fc53d0(((char *)((void *)a1)) + 16, &local_108, &local_f8);
    if (v13 != NULL) {
        sub_142b0ca20(((struct s_14005a470_0 *)(a1)), v13, ((char *)((void *)a1)) + 308, &local_108, ((uint64_t)(&local_f8)));
        v14 = a1->f0x130_32;
        if (v14 != 0 && v13->f0x21_8 == 1) {
            v16 = a1->f0x10_32;
            v15 = a1->f0x134_32;
            VCALL(v13, 10)(v13, local_e8);
            v17 = *(uint32_u *)local_e8;
            v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
            *(uint32_u *)&local_e8[160] = v16;
            *(uint32_u *)&local_e8[164] = v14;
            *(uint32_u *)&local_e8[168] = v15;
            *(uint32_u *)&local_e8[172] = v17;
            *(uint32_u *)&local_e8[16] = 287;
            *(ptr_u *)local_e8 = (void *)&g_146329880;
            v18->vt->vf1(v18, local_e8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        }
    }
    a1->f0x130_32 = a1->f0x134_32;
    a1->f0x14c_8 = 0;
    return;
}

int8_t sub_142b0c6b0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147bd48d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bd48d4);
        if (*(uint32_u *)&g_147bd48d4 == -1) {
            *(uint8_t *)&g_147bd48d0 = (uint8_t)sub_1409d3e70(0x1db33eef, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_147bd48d4);
        }
    }
    return *(uint8_t *)&g_147bd48d0;
}

void sub_142b0c720(struct s_142b0c720_0 *a1, struct s_142b0c720_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 336;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 20) != v5) goto continue_142b0c7c2;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 336 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b0c7c2:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 336 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 336;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 336;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 336 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 20;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 336;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 20;
                    *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)(((char *)(v45)) + 16);
                    *(uint128_u *)(((char *)(v53)) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 336;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142b0ca20(struct s_14111fb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (void *)a5;
    sub_14111fb20(a1);
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = a2;
    *(uint128_t *)&local_68[16] = *(uint128_t *)a4;
    local_90 = (uint64_t)local_68;
    v2 = *(uint128_t *)v1;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_142b0cac0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[32] = v2;
    *(uint128_t *)&local_68[48] = 0;
    VCALL(a2, 6)(a2, a3, local_88);
    return;
}

uint64_t sub_142b0cac0(void *a1, void *a2)
{
    return VCALL(a2, 1)(a2, *(uint64_u *)a1);
}

struct class_146324ef0 *class_146324ef0::vf0(uint32_t a2)
{
    struct s_142b0cae0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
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

void class_146324ef0::ctor_2()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44;
    uint32_t v2, v26, v49;
    uint64_t v3, v4, v21, v22, v23, v24, v27, v28, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56;
    struct s_145ec1640_0 *v48;

    this->vt = ((struct class_146324ef0_vtbl *)((void *)&g_146324ef0));
    sub_14111fb20(((struct s_14005a470_0 *)(this)));
    sub_141b7bdd0(((struct s_1406ecac0_33 *)(this)));
    if (this->f0x148_32 != 0) {
        sub_142b0d070(((char *)((void *)this)) + 328, ((char *)((void *)this)) + 16);
    }
    v1 = (void *)this->f0x128_64;
    v2 = this->f0x120_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 336;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
        } while (v3 != v4);
        v1 = (void *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x114_32 = 0;
    v21 = this->f0x118_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0xec_32 = 0;
    v22 = this->f0xf0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xdc_32 = 0;
    v23 = this->f0xe0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xcc_32 = 0;
    v24 = this->f0xd0_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v25 = (void *)this->f0xc0_64;
    v26 = this->f0xb8_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 1040;
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 1040;
        } while (v27 != v28);
        v25 = (void *)this->f0xc0_64;
    }
    this->f0xbc_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v45 = this->f0xb0_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v46 = this->f0xa0_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v47 = this->f0x90_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v48 = (struct s_145ec1640_0 *)this->f0x80_64;
    v49 = this->f0x7c_32;
    if (v49 != 0) {
        v50 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 4);
        do {
            sub_145ec1640(v48);
            v48 = ((struct s_140003fc0_0 *)(((char *)((void *)v48)) + 24));
            v50 = v50 - 24;
        } while (v50 != 0);
        v48 = (struct s_145ec1640_0 *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v51 = this->f0x70_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (this->f0x62_16 != 0) {
        v52 = this->f0x58_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (this->f0x52_16 != 0) {
        v53 = this->f0x48_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    if (this->f0x42_16 != 0) {
        v54 = this->f0x38_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    this->f0x2c_32 = 0;
    v55 = this->f0x30_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v56 = this->f0x20_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_142b0d070(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v19, v20, v25, v27, v29, v30, v32, v34, v35,
        v38, v40, v41, v42, v43, v44, v45, v51, v52, v53, v56, v61, v62, v64, v65, v66;
    void *v3, *v8, *v11, *v16, *v18, *v26, *v31, *v36, *v39, *v49, *v54, *v59;
    uint128_t v5, v9, v33, v37, v50, v60;
    struct s_142b0d070_32 *v15;
    uint64_t v21, v22, v23, v24, v28, v46, v47, v48, v55, v57, v58, v63;

    v1 = *(uint32_u *)&g_14ab7ebd0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_14ab7ebd8;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_142b0d0ea;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    return;
                }
                v16 = (void *)v15->f0x8_64;
                v17 = v15->f0x4_32;
                if (v17 == 0) {
                    v18 = v16;
                    v19 = 0;
                } else {
                    v20 = *(uint32_u *)a2;
                    v21 = (uint64_t)v17 << 2;
                    v22 = v21 - 4;
                    v23 = 0;
                    for (;;) {
                        v18 = ((char *)(v16)) + v23;
                        if (*(uint32_u *)v18 == v20) break;
                        v23 = v23 + 4;
                        if (v21 == v23) {
                            return;
                        }
                    }
                    if (v22 == v23) {
                        v19 = v17;
                    } else {
                        v24 = v23 + 4;
                        do {
                            v25 = *(uint32_u *)(((char *)(v16)) + v24);
                            if (v25 != *(uint32_u *)a2) {
                                *(uint32_u *)v18 = v25;
                                v18 = ((char *)(v18)) + 4;
                            }
                            v24 = v24 + 4;
                        } while (v21 != v24);
                        v19 = v15->f0x4_32;
                    }
                }
                v26 = ((char *)(v16)) + ((uint64_t)v17 << 2);
                if (v18 != v26) {
                    memmove(v18, v26, ((uint64_t)v19 << 2) + v15->f0x8_64 - (uint64_t)v26);
                    v27 = v15->f0x4_32 - (uint32_t)(((uint64_t)v26 - (uint64_t)v18) >> 2);
                    v15->f0x4_32 = v27;
                    v19 = v27;
                }
                if (v19 != 0) {
                    return;
                }
                v15->f0x4_32 = 0;
                v28 = v15->f0x8_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v29 = *(uint32_u *)&g_14ab7ebd0;
                if (v29 == 0) {
                    return;
                }
                v30 = *(uint32_u *)a1;
                v31 = *(ptr_u *)&g_14ab7ebd8;
                v32 = v29 - 1;
                v33 = (uint8_t)v30 & 0x7f;
                v34 = v30 >> 7;
                for (;;) {
                    v35 = v34 & v32;
                    v36 = ((char *)(v31)) + (uint64_t)v35 * 272;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = ((char *)(v36)) + 16;
                        v40 = (uint16_t)v38;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(((char *)(v39)) + (v41 << 4)) != v30) goto continue_142b0d278;
                            v42 = (v35 << 4) | v41;
                            if (v42 == -1) {
                                return;
                            }
                            v43 = v42 >> 4;
                            v44 = v43;
                            v45 = v41 & 0xf;
                            v46 = v29;
                            for (;;) {
                                v47 = v43;
                                v48 = v47 * 272;
                                v49 = ((char *)(v31)) + v48;
                                v50 = *(uint128_t *)v49;
                                v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                v52 = v51 == 0 ? 16 : ctz32(v51);
                                if (__builtin_expect(!!(v43 != v44), 1)) {
                                    if (v52 == 0) break;
                                    v53 = v46 + 0x1ffffff;
                                    v54 = ((char *)(v49)) + 16;
                                    v55 = 0;
                                    while ((v56 = (*(uint32_u *)v54 >> 7) & v53, (v44 < v56 ? (uint32_t)v46 : 0) + (v44 - v56) > (v43 < v56 ? (uint32_t)v46 : 0) + (v43 - v56))) {
                                        v55 = v55 + 1;
                                        if (v52 == v55) {
                                            v57 = v52;
                                            goto L_b50;
                                        }
                                        v54 = ((char *)(v54)) + 16;
                                    }
                                    v58 = v45;
                                    v59 = ((char *)(v31)) + (uint64_t)v44 * 272;
                                    *(uint8_t *)(((char *)(v59)) + v58) = *(uint8_t *)(((char *)(v49)) + v55);
                                    *(uint128_u *)(((char *)(v59)) + (v58 << 4) + 16) = *(uint128_u *)v54;
                                    v31 = *(ptr_u *)&g_14ab7ebd8;
                                    v49 = ((char *)(v31)) + v48;
                                    v60 = *(uint128_t *)v49;
                                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    v57 = v61 == 0 ? 16 : ctz32(v61);
                                } else {
                                    v57 = v52;
                                    v55 = v45;
                                }
                                v62 = v57 - 1;
                                if (v62 != (uint32_t)v55) {
                                    v63 = (uint32_t)v55;
                                    *(uint8_t *)(((char *)(v49)) + v63) = *(uint8_t *)(((char *)(v49)) + v62);
                                    *(uint128_u *)(((char *)(v49)) + (v63 << 4) + 16) = *(uint128_u *)(((char *)(v49)) + ((uint64_t)v62 << 4) + 16);
                                    v31 = *(ptr_u *)&g_14ab7ebd8;
                                    v44 = v47;
                                    v45 = v62;
                                } else {
                                    v44 = v47;
                                    v45 = v55;
                                }
                            L_b50:
                                if ((uint32_t)v57 != 16) break;
                                v64 = *(uint32_u *)&g_14ab7ebd0;
                                v43 = (v43 + 1) & (v64 - 1);
                                v46 = v64;
                            }
                            *(uint8_t *)(((char *)(v31)) + (uint64_t)v44 * 272 + v45) = 128;
                            *(uint32_u *)&g_14ab7ebd4 = *(uint32_u *)&g_14ab7ebd4 - 1;
                            return;
                        continue_142b0d278:
                            v65 = (v40 - 1) & v40;
                            v40 = v65;
                        } while (v40 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                        return;
                    }
                    v34 = v35 + 1;
                }
            continue_142b0d0ea:
                v66 = (v12 - 1) & v12;
                v12 = v66;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

int32_t sub_142b0d410(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14ab7eaf8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab7eb00;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_142b0d4a0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v20, v21;
    void *v2, *v7, *v13, *v18;
    uint64_t v5, v6, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab7eb00;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab7eaf8;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v17 = v4;
            v18 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v18)) + (v17 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_14ab7eb00;
            v7 = ((char *)(v2)) + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(uint128_u *)(((char *)(v7)) + (v22 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v21 << 4) + 16);
            v2 = *(ptr_u *)&g_14ab7eb00;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab7eaf8 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_14ab7eafc = *(uint32_u *)&g_14ab7eafc - 1;
    return;
}

int8_t sub_142b0d630(struct s_142b0d630_0 *a1, struct s_142b0d630_1 *a2)
{
    void *rax;
    uint32_t v1, v2;

    v1 = a2->f0xc_32;
    if (v1 != -1) {
        if (a1->f0x8_32 >= v1) {
            return 1;
        }
        rax = (void *)a1->f0x0_64;
        *(uint8_t *)rax = 1;
    }
    v2 = a2->f0x10_32;
    if (v2 != -1) {
        if (a1->f0xc_32 >= v2) {
            return 1;
        }
        *(uint8_t *)a1->f0x0_64 = 1;
    }
    return 0;
}

int32_t sub_142b0d690(uint32_t a1)
{
    struct s_142b0d6c0_0 *v1;

    v1 = (struct s_142b0d6c0_0 *)sub_1409381e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b0d6c0(v1);
}

int8_t sub_142b0d6c0(struct s_142b0d6c0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v5, v8, v9, v11, v16, v17;
    uint32_t v2, v6, v10, v12, v14, v18;
    struct s_142b0d6c0_32 *v3;
    void *v7, *v15;
    int8_t v13, v19;
    uint8_t local_50[12];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0x130_32 != a1->f0x134_32) {
        return v1;
    }
    if (a1->f0x138_64 != 0 && a1->f0x140_64 != 0) {
        return v1;
    }
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (struct s_142b0d6c0_32 *)a1->f0x20_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v5 = v3->f0x0_64;
            v1 = sub_1423d74c0(v5);
            if ((uint8_t)v1 == 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            ((void (*)(FD_ANYARGS))sub_1423d75d0)(local_50, v5,   &v1);
            v6 = *(uint32_u *)&local_50[8];
            if (v6 == 0) goto continue_b15;
            v7 = *(ptr_u *)local_50;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(((char *)(v7)) + v9);
                v11 = sub_141f6f170(v10);
                v1 = sub_141f6f140(v10);
                v12 = v3->f0x8_32;
                if ((uint8_t)v11 == 0 && v12 == 2) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
                if (__builtin_expect(!!((((uint8_t)v11 ^ 1) | (v12 != 0)) != 0), 0)) {
                    v13 = (uint8_t)v1 | (v12 != 1);
                    v1 = (v1 & 0xffffffffffffff00) | v13;
                    if (v13 == 0) {
                        return (v1 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v1 = sub_1423d7280(v10);
                    if ((uint8_t)v1 == 0) {
                        return (v1 & 0xffffffffffffff00) | 1;
                    }
                }
                v9 = v9 + 4;
            } while (v8 != v9);
        continue_b15:
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != v4);
    }
    v14 = a1->f0x6c_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x70_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        do {
            v18 = *(uint32_u *)(((char *)(v15)) + v17 + 4);
            if (v18 != a1->f0x10_32) {
                v1 = sub_142b0d690(v18);
                if ((uint8_t)v1 != 0) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
            }
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    if (a1->f0x2c_32 != 0) {
        sub_140019da0(a1->f0x10_32, local_50);
        v1 = sub_142b08d60(*(uint32_u *)local_50);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v19 = 1;
    if (a1->f0x14d_8 != 1 || *(uint8_t *)&g_14a9ec598 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((*(uint32_u *)&g_14a4b9c20 != 0) & a1->f0x14e_8);
    } else {
        v1 = v19;
    }
    return v1;
}
