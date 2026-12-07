#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a8d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b70d40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/task/ai_1417054a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b010.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/network/network_145538230.h"

void sub_141492ce0(struct s_141492ce0_0 *a1, int32_t a2, struct s_141492e00_2 *a3)
{
    struct s_141492ce0_32 *v1;
    struct s_1414933a0_0 *v2;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        return;
    }
    v1 = (struct s_141492ce0_32 *)sub_144f855e0(a1->f0x9c_32);
    v2 = (struct s_1414933a0_0 *)sub_141492d50(v1->f0x24_32, *(uint32_u *)(a1->f0x20_64 + 92), v1->f0x28_32, (uint32_t)a2);
    if (v2 != NULL) {
        sub_1414933a0(v2, 0, a3); return;
    }
    sub_141492e00(a1, (uint32_t)a2, a3); return;
}

void *sub_141492d50(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141492d50_33 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)(a3 | a1) >= 0), 1)) {
        v1 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1 << 3))));
        local_20 = 0;
        sub_14506cdc0(((struct s_14049fe10_0 *)(v1)), a2, a3, &local_20);
        v2 = (void *)local_20;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xf6787c97)   != 0) {
                v3 = *(uint32_u *)(local_20 + (a4 != 0 ? ((uint64_t)(a4 != 1) << 2) + 132 : 128));
                if (v3 != 0) {
                    v4 = v3;
                    v5 = (void *)sub_1406dfd70(v4);
                    return v5;
                }
            }
        }
        if (a4 == 0) {
            v4 = v1->f0x50_32;
            v5 = (void *)sub_1406dfd70(v4);
            return v5;
        }
        if (a4 != 1) {
            v4 = v1->f0x58_32;
            v5 = (void *)sub_1406dfd70(v4);
            return v5;
        }
        v4 = v1->f0x54_32;
        v5 = (void *)sub_1406dfd70(v4);
        return v5;
    }
    return NULL;
}

void sub_141492e00(struct s_141493090_0 *a1, uint32_t a2, struct s_141492e00_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_e18[24];
    uint8_t local_df8[1024];
    uint64_t local_978;

    *(ptr_u *)&local_e18[16] = local_df8;
    *(uint64_u *)local_e18 = 8;
    *(uint64_u *)local_df8 = 0x8080808080808080;
    *(uint64_u *)&local_df8[8] = 0x8080808080808080;
    *(uint64_u *)&local_df8[144] = 0x8080808080808080;
    *(uint64_u *)&local_df8[152] = 0x8080808080808080;
    *(uint64_u *)&local_df8[288] = 0x8080808080808080;
    *(uint64_u *)&local_df8[296] = 0x8080808080808080;
    *(uint64_u *)&local_df8[432] = 0x8080808080808080;
    *(uint64_u *)&local_df8[440] = 0x8080808080808080;
    *(uint64_u *)&local_df8[576] = 0x8080808080808080;
    *(uint64_u *)&local_df8[584] = 0x8080808080808080;
    *(uint64_u *)&local_df8[720] = 0x8080808080808080;
    *(uint64_u *)&local_df8[728] = 0x8080808080808080;
    *(uint64_u *)&local_df8[864] = 0x8080808080808080;
    *(uint64_u *)&local_df8[872] = 0x8080808080808080;
    *(uint64_u *)&local_df8[1008] = 0x8080808080808080;
    *(uint64_u *)&local_df8[1016] = 0x8080808080808080;
    v1 = a3->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_978 = 300;
        v1 = (uint64_t)&local_978;
    }
    sub_141493090(a1, a2, a3, ((uint64_t)(local_e18)), v1);
    sub_141492ec0(((struct s_1400056a0_0 *)(local_e18)));
    v2 = *(uint64_u *)&local_e18[16];
    if (__builtin_expect(!!((uint64_t)local_df8 != v2 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_141492ec0(struct s_141492ec0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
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
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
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
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v21 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 8;
    return;
}

void sub_141493090(struct s_141493090_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14506c670_0 *v1;
    uint32_t v2, v6, v8, v10, v13, v15, v17, v18;
    struct class_1465007f0 *v3;
    struct s_141493090_32 *v4;
    struct s_141493090_33 *v5;
    struct s_141493090_34 *v7;
    uint64_t v9, v14, v19;
    struct s_141493090_35 *v11;
    struct s_141493090_36 *v12;
    struct s_141493090_38 *v16;
    uint8_t local_a00[80];
    uint8_t local_9b0[16];
    uint8_t local_9a0[24];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14506c670_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct class_1465007f0 *)sub_144f855e0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141493090_32 *)((struct class_1465007f0 *)(v3))->vf5();
    v5 = (struct s_141493090_33 *)sub_144eb3780(v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (int8_t)v5->f0x40_8;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    *(uint128_u *)&local_a00[40] = 0;
    *(uint64_u *)&local_a00[53] = 0;
    *(uint64_u *)&local_a00[64] = 0x3fffff;
    *(uint8_t *)&local_a00[72] = 0;
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = a5;
    *(uint32_u *)local_a00 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    *(uint32_u *)&local_a00[76] = a2;
    *(uint64_u *)&local_a00[8] = a4;
    *(uint64_u *)&local_a00[16] = v9;
    *(ptr_u *)&local_a00[32] = (void *)&g_1492722c0;
    *(ptr_u *)&local_a00[24] = v4;
    *(uint8_t *)&local_a00[71] = (uint8_t)sub_14506c670(v1, v2);
    if (v6 == a2) {
        v10 = v2;
    } else {
        sub_1417054a0(((struct s_1417054a0_0 *)(local_a00)));
        v10 = a1->f0x9c_32;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_9b0))->ctor_34();
    if ((uint8_t)sub_144e681a0(v10, ((struct s_144e68240_1 *)(local_9b0))) != 0) {
        *(uint8_t *)&local_a00[60] = (uint8_t)sub_1409ae7e0(((void *)(*(uint64_u *)&local_9a0[16])));
    }
    v11 = ((struct s_140001550_33 *)(*(ptr_u *)&local_a00[16]));
    if (((v11 != NULL) & (v6 != a2)) != 1 || v11->f0x4_32 == 0) {
        sub_145538230(((struct s_145538230_0 *)(local_a00)));
        if (*(uint32_u *)(*(uint64_u *)&local_a00[16] + 4) == 0) {
            if (v4->f0x4_32 == 0) {
                sub_143b6aa30(((struct s_14127c480_0 *)(local_a00)));
            } else {
                sub_14127c480(((struct s_14127c480_0 *)(local_a00)));
            }
        }
        v12 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a00[16]));
        if (v12->f0x4_32 == 0) {
            sub_14207b010(((struct s_14127c480_0 *)(local_a00)));
            v12 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a00[16]));
            if (v12->f0x4_32 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149f13f48)));
                *(ptr_u *)&local_9b0[8] = local_9a0;
                *(uint64_u *)local_9b0 = 300;
                sub_1452578f0(((struct s_140058f30_0 *)(local_9b0)), ((struct s_1400095e0_32 *)(&g_14928dc50)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f13f48)));
                v13 = *(uint32_u *)&local_9b0[4];
                *(uint8_t *)&local_a00[70] = 0;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        if (v12->f0x4_32 == v12->f0x0_32) break;
                        v15 = *(uint32_u *)(*(uint64_u *)&local_9b0[8] + (v14 << 3));
                        *(uint32_u *)&local_a00[64] = v15;
                        if ((~v15 & 0x3fffff) != 0) {
                            v16 = (struct s_141493090_38 *)sub_144e929d0(v15);
                            if (v16 != NULL && (v16->f0x99_8 & 7) == 6) {
                                v17 = v16->f0x218_32;
                                if (v17 != 0) {
                                    *(uint64_u *)&local_a00[48] = ((uint64_u)(sub_1401a3430(v17)));
                                }
                            }
                        }
                        if ((uint8_t)sub_14007a8d0(v15) == 0) goto continue_b30;
                        if ((uint8_t)sub_14127c760(((struct s_14127c480_0 *)(local_a00))) != 0) {
                            v18 = v12->f0x4_32;
                            v12->f0x4_32 = v18 + 1;
                            *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)v18 << 3) + 8) = *(uint64_u *)&local_a00[48];
                        }
                    continue_b30:
                        v14 = v14 + 1;
                    } while (v14 < *(uint32_u *)&local_9b0[4]);
                }
                *(uint32_u *)&local_9b0[4] = 0;
                v19 = *(uint64_u *)&local_9b0[8];
                if (__builtin_expect(!!((uint64_t)local_9a0 != v19 && v19 != 0), 0)) {
                    sub_144d9c130(v19);
                }
            }
        }
    } else {
        sub_143b6a990(((struct s_14127c480_0 *)(local_a00)));
        v12 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a00[16]));
    }
    if (v12->f0x4_32 != 0) {
        sub_143b6adf0(local_9b0, ((struct s_143b6adf0_1 *)(local_a00)), a3);
        *(uint32_u *)a3 = *(uint32_u *)local_9b0;
    }
    return;
}

void sub_1414933a0(struct s_1414933a0_0 *a1, uint8_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v12, v15;
    uint32_t v4, v7, v8, v10, v13, v14, v16, v17;
    struct s_1414933a0_32 *v9;
    void *v11;
    struct s_1414933a0_33 *v18;
    uint8_t local_54[20];

    v1 = a1->f0x18_16;
    *(ptr_u *)&local_54[12] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = ((uint32_t)v3 & 0x7fff) % v1;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) == 0), 0)) {
        v6 = v4 + v1;
        *(uint64_u *)&local_54[4] = v6;
        v7 = 0;
        v8 = v1;
        for (;;) {
            v9 = (struct s_1414933a0_32 *)((uint64_t)(uint32_t)((int32_t)((uint32_t)v6 - v7) % v1) * 72 + a1->f0x10_64);
            sub_144f52420(v9, local_54);
            v10 = *(uint32_u *)local_54;
            if ((~v10 & 0x3fffff) == 0) goto continue_b14;
            if ((uint8_t)sub_144e92980(v10, 0) != 0) goto continue_b14;
            if (a2 != 0) break;
            if ((uint8_t)sub_144f16110(v10) != 0) break;
        continue_b14:
            if (v8 == 1) {
                return;
            }
            v6 = *(uint64_u *)&local_54[4];
            v7 = v7 + 1;
            v8 = v8 - 1;
        }
    } else if (a2 != 0) {
        v11 = (void *)a1->f0x10_64;
        v12 = 0;
        v13 = v1;
        for (;;) {
            v9 = ((struct s_1400bf7d0_0 *)(((char *)(v11)) + ((uint64_t)((uint32_t)(v12 + v4) % v1 * 9) << 3)));
            sub_144f52420(v9, local_54);
            v14 = *(uint32_u *)local_54;
            if ((~v14 & 0x3fffff) != 0) {
                if ((uint8_t)sub_144e92980(v14, 0) == 0) break;
            }
            if (v13 == 1) {
                return;
            }
            v12 = (uint32_t)v12 + 1;
            v13 = v13 - 1;
        }
    } else {
        v15 = 0;
        v16 = v1;
        for (;;) {
            v9 = (struct s_1414933a0_32 *)((uint32_t)(v15 + v4) % v1 * 72 + a1->f0x10_64);
            sub_144f52420(v9, local_54);
            v17 = *(uint32_u *)local_54;
            if ((~v17 & 0x3fffff) == 0) goto continue_b7;
            if ((uint8_t)sub_144e92980(v17, 0) == 0) {
                if ((uint8_t)sub_144f16110(v17) != 0) break;
            }
        continue_b7:
            if (v16 == 1) {
                return;
            }
            v15 = (uint32_t)v15 + 1;
            v16 = v16 - 1;
        }
    }
    v18 = ((struct s_140005030_32 *)(*(ptr_u *)&local_54[12]));
    v18->f0x4_32 = v9->f0x20_32;
    v18->f0x0_32 = *(uint32_u *)local_54;
    return;
}
