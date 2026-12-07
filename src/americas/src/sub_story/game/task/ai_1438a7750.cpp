#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_1420b5130.h"
#include "americas/src/sub_story/game/frontend/frontend_143545fa0.h"
#include "americas/src/sub_story/game/network/network_143667b40.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/task/ai_1438a7dd0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145ebf050.h"

void *sub_1438a7750(struct s_1438a7750_0 *a1)
{
    struct s_141817330_1 *v1;
    struct s_1438a7750_32 *v2;
    void *v3, *v8, *v9;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t v7;

    if (a1->f0x8_32 < 2) {
        return NULL;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x0_64));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1438a7750_32 *)sub_141ae88a0(5, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((char *)((void *)v2)) + 32;
    sub_141817330(((struct class_1465ad8c0 *)(v3)), v1, 0, 0);
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        sub_144153d50(v2->f0x12e0_8);
        return NULL;
    }
    v5 = v4;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (void *)a1->f0x0_64;
        for (;;) {
            v9 = *(ptr_u *)(((char *)(v8)) + (v6 << 3));
            if (((v9 != NULL) & (v9 != v1)) != 0) break;
            v6 = v6 + 1;
            if (v6 >= (uint32_t)v5) {
                if ((v7 & 1) == 0) {
                    sub_144153d50(v2->f0x12e0_8);
                    return NULL;
                }
                sub_14127f310(v2, 13);
                return (void *)v2;
            }
        }
        sub_141817240(((struct class_1465ad8c0 *)(v3)), v9, 0);
        v5 = a1->f0x8_32;
        v6 = v6 + 1;
        if (v6 >= v5) break;
        v7 = 1;
    }
    sub_14127f310(v2, 13);
    return (void *)v2;
}

void sub_1438a7830(struct s_1438a7830_0 *a1)
{
    struct s_1438a7830_32 *v1;
    uint32_t v2;
    int32_t v3, v4;
    struct s_144153660_0 *v5;
    struct s_1403e6780_0 *v6;
    void *v7;
    uint8_t local_28[16];

    sub_144f92f00(((struct s_140d885d0_0 *)(local_28)), a1);
    v1 = (struct s_1438a7830_32 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if ((int32_t)(v2 - 1) >= 0) {
            v3 = v2;
            do {
                v4 = v3 - 1;
                v5 = (struct s_144153660_0 *)sub_1407d3490(v1->f0xc_32, ((void *)(v1->f0x10_64)), (uint32_t)v4);
                if (v5 != NULL) {
                    sub_1404dfa50(v1, v5);
                }
                v3 = v4;
            } while (v3 > 0);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    v6 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (void *)sub_1403e6780(v6, 1);
        if (v7 != NULL) {
            sub_144152020(v7);
        }
    }
    return;
}

uint64_t sub_1438a78d0(void *a1, uint8_t a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1438a7920;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_1438a7920(struct s_1438a7920_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_1438a7920_34 *v4;
    struct s_140992860_0 *v6;
    struct s_144153660_1 *v7;
    uint8_t local_28[16];

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(int32_u *)&g_149090130 > *(int32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149090130);
        if (*(uint32_u *)&g_149090130 != -1) {
            v1 = __clobbered_rdx;
        } else {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1490900f8))->ctor(0x4b69a58b);
            *(ptr_u *)&g_1490900f8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_149090128 = 1;
            v2 = *(uint32_u *)&g_149090104;
            if ((*(uint64_u *)&g_149090118 | *(uint64_u *)&g_149090108) == 0) {
                v3 = *(uint32_u *)&g_149090100;
            } else {
                v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149090120))(&g_149090108);
            }
            *(uint8_t *)&g_149090128 = (uint8_t)sub_1409d3e70(v3 + v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_1438a7a70);
            sub_1455db934(&g_149090130);
            v1 = __clobbered_rdx;
        }
    }
    v4 = (struct s_1438a7920_34 *)a1->f0x0_64;
    v5 = v4->f0x9c_32;
    if (*(uint8_t *)&g_149090128 == 1) {
        if ((uint8_t)sub_144e238f0(v5) != 0) {
            return;
        }
    }
    v6 = (struct s_140992860_0 *)sub_1403e6730(v5);
    if (v6 != NULL) {
        sub_140992860(v6, (v1 & 0xffffffffffffff00) | a1->f0x8_8);
        v4 = (struct s_1438a7920_34 *)a1->f0x0_64;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v4);
    v7 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v7 != NULL) {
        sub_1404dfa50(v7, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return;
}

uint64_t sub_1438a7a70(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1490900f8))->dtor();
}

void sub_1438a7a80(struct s_1438a7a80_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v9, v13, v14;
    uint32_t v5, v6, v10, v11, v12;
    struct s_1438a7a80_32 *v7;
    void *v8;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint8_t local_e8[80];
    uint8_t local_98[32];
    uint8_t local_70[80];

    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_1412215f0(a1);
    if (v1 < 2) {
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = f32_to_i32_trunc(f32_round_ceil((float)v1 * 0.5f) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v5 = v4 + 1;
    if (v4 == -1) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = ((char *)((void *)a1)) + 64;
        v6 = 0;
        v9 = 1;
        do {
            v10 = *(uint32_u *)v8;
            if (v10 != 0x1ffff) {
                v11 = v10 & 0x1ffff;
                v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v7->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v13 = v7->f0x0_64;
                    if (v13 != 0) {
                        *(uint64_u *)(local_118 + ((uint64_t)v6 << 3) + 168) = v13 + v11 * v7->f0x8_32;
                        v6 = v6 + 1;
                    }
                }
            }
            if (v9 >= (uint32_t)v1) break;
            v8 = ((char *)(v8)) + 192;
            v9 = v9 + 1;
        } while (v6 != v5);
    }
    a1->f0x12e9_8 = a1->f0x12e9_8 | 4;
    *(ptr_u *)local_f8 = a1;
    *(uint64_u *)&local_f8[8] = 10;
    if (v6 != 0) {
        v14 = (uint64_t)v6 << 3;
        if (v6 >= 11) {
            *(uint32_u *)&local_f8[8] = v6;
        }
        memcpy(local_e8, local_70, v14);
        *(uint32_u *)&local_f8[12] = v6;
    }
    *(ptr_u *)local_98 = local_f8;
    *(ptr_u *)&local_98[8] = (void *)sub_1438a7c00;
    *(ptr_u *)&local_98[16] = (void *)sub_1438a7dd0;
    *(ptr_u *)&local_98[24] = (void *)sub_1436689e0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    return;
}

void sub_1438a7c00(struct s_1438a7c00_0 *a1)
{
    struct s_1438a7c00_32 *v1;
    struct s_1438a7c00_33 *v2;
    uint64_t v3, v7, v8, v12, v14, v17, v19;
    void *v4, *v10, *v20;
    struct s_144153660_1 *v5;
    int32_t v6, v11, v15;
    struct s_144153660_0 *v9;
    struct s_1438a7c00_34 *v13;
    uint32_t v16, v22;
    struct s_1438a7c00_35 *v18;
    struct s_1438a7c00_36 *v21;
    uint8_t local_138[40];
    uint8_t local_110[16];
    uint8_t local_100[12];
    uint8_t local_f0[12];
    uint8_t local_e0[8];

    v1 = (struct s_1438a7c00_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438a7c00_33 *)sub_144f3a220(v1->f0xe80_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144f02de0(v2->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)v1)) + 32;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_110)), v2);
    v5 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_110)));
    v6 = a1->f0xc_32;
    if (v6 >= 1) {
        if (v5 == NULL) {
            v7 = 0;
            do {
                sub_140997760(v4, ((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16))), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        } else {
            v8 = 0;
            do {
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 16)));
                sub_140997760(v4, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                sub_1404dfa50(v5, v9);
                v8 = v8 + 1;
            } while ((uint64_t)v6 != v8);
        }
    }
    v10 = (void *)(v3 + 28);
    *(uint64_u *)local_e0 = 20;
    sub_1420b5130(v4, ((struct s_140001550_33 *)(local_e0)));
    v11 = *(uint32_u *)&local_e0[4];
    if (v11 >= 1) {
        v12 = 0;
        do {
            v13 = ((struct s_140001440_32 *)(*(ptr_u *)(local_138 + (v12 << 3) + 96)));
            if (v13 == NULL) goto continue_b14;
            v14 = ((uint64_t)(sub_1403e6730(v13->f0x9c_32)));
            if (v14 != 0) {
                sub_145ebf050(((struct s_14001b020_1 *)(v14 + 28)), ((struct s_14001b020_1 *)(v10)));
            }
        continue_b14:
            v12 = v12 + 1;
        } while ((uint64_t)v11 != v12);
    }
    v15 = a1->f0xc_32;
    if (v15 < 1) {
        v16 = v15;
    } else {
        v17 = 0;
        do {
            v18 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v17 << 3) + 16)));
            if (v18 == NULL) goto continue_b21;
            v19 = ((uint64_t)(sub_1403e6730(v18->f0x9c_32)));
            if (v19 != 0) {
                sub_145ebf050(((struct s_14001b020_1 *)(v19 + 28)), ((struct s_14001b020_1 *)(v10)));
            }
        continue_b21:
            v17 = v17 + 1;
        } while ((uint64_t)v15 != v17);
        v16 = a1->f0xc_32;
    }
    if (v16 >= 2) {
        v20 = ((char *)((void *)a1)) + 16;
        *(ptr_u *)local_f0 = v20;
        *(uint32_u *)&local_f0[8] = v16;
        v21 = (struct s_1438a7c00_36 *)sub_1438a7750(((struct s_140004ce0_1 *)(local_f0)));
        if (v21 != NULL) {
            sub_143545fa0(((struct s_140001440_32 *)(sub_144f3a220(v21->f0xe80_32))));
        }
        v22 = a1->f0xc_32;
        *(ptr_u *)local_100 = v20;
        *(uint32_u *)&local_100[8] = v22;
        sub_1438a7510(((struct s_140004ce0_1 *)(local_100)), 0);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_110)));
    return;
}
