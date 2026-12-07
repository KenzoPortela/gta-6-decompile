#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

int8_t sub_140f9dc80(void)
{
    sub_140f9dc90();
    return 1;
}

void sub_140f9dc90(void)
{
    uint64_t v1, v2, v6, v12, v14, v15, v28;
    void *v3, *v5, *v7, *v8, *v11, *v13, *v22, *v23, *v26, *v29, *v30;
    uint32_t v4, v10, v16, v17, v18, v20, v21;
    struct s_140f9dc90_34 *v9;
    struct s_140f9dc90_35 *v19;
    float v24;
    uint128_t v25, v27;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[80];

    if (__builtin_expect(!!(*(uint32_u *)&g_148d3bd2c == 0), 1)) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v2 = 0;
    do {
        v3 = (void *)(*(uint64_u *)&g_148d3bd30 + v2 * 40);
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) + 32) != 0), 0)) {
            v4 = *(uint32_u *)(((char *)(v3)) + 28);
            v5 = ((char *)(v3)) + 24;
            if (__builtin_expect(!!(v4 != *(uint32_u *)v5), 0)) {
                *(uint32_u *)v5 = v4;
                sub_144e3af50(v3);
                sub_145376d50(((struct s_140241810_32 *)(((char *)(v3)) + 4)));
                *(uint64_u *)(((char *)(v3)) + 16) = 0;
                *(uint32_u *)(*(uint64_u *)&g_148d3bd20 + (v2 << 4) + 8) = (uint32_t)(v1 >> 5);
            }
            if ((*(uint32_u *)v3 & 0x1fffffff) == 0) {
                v6 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d3bd38 + v2 * 24 + 8) + (uint64_t)*(uint32_u *)v5 * 24 + 16);
                *(ptr_u *)local_b8 = &local_c0;
                *(uint32_u *)&local_b8[8] = 1;
                local_c0 = v6;
                sub_1402eaeb0(v3, ((struct s_14001b020_1 *)(local_b8)), 3, 0, 0);
            }
            v7 = ((char *)(v3)) + 16;
            if (*(uint64_u *)v7 == 0) {
                v8 = ((char *)(v3)) + 4;
                if (*(uint32_u *)v8 != 0) {
                    if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(v8))) != 0) {
                        v9 = (struct s_140f9dc90_34 *)sub_1400bf810(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d3bd38 + v2 * 24 + 8) + (uint64_t)*(uint32_u *)v5 * 24 + 8), 0, 0);
                        if (v9 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = v9->f0x68_32;
                        }
                        *(uint64_u *)v7 = ((uint64_u)(sub_140385180(((struct s_140241810_32 *)(v8)), v10)));
                    }
                } else {
                    v11 = (void *)sub_1400bf810(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d3bd38 + v2 * 24 + 8) + (uint64_t)*(uint32_u *)v5 * 24 + 8), 0, 0);
                    if (v11 != NULL) {
                        sub_1400497c0(v11, local_b8);
                        if (*(uint32_u *)local_b8 != 0) {
                            sub_1400497c0(v11, &local_c4);
                            sub_1402e3f60(((struct s_140241810_32 *)(v8)), local_c4, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
                        }
                    }
                }
            }
            v12 = sub_144e3ee00(*(uint32_u *)v3);
            v13 = *(ptr_u *)&g_148d3bd20;
            v14 = v2 << 4;
            v15 = (uint64_t)v13 + v14 + 8;
            if ((uint8_t)v12 == 0) {
                *(uint32_u *)v15 = (uint32_t)(v1 >> 5);
                v16 = (uint32_t)(v1 >> 5);
                *(uint32_u *)(((char *)(v13)) + v14 + 12) = v16;
            } else {
                v17 = *(uint32_u *)v15;
                if (v17 == 0 || v17 == (uint32_t)(v1 >> 5)) {
                    v18 = *(uint32_u *)sub_140037af0(*(uint32_u *)v3) & 0x3ffff;
                    sub_140f9e200(((struct s_140f9e200_0 *)(local_b8)), v18);
                    while (*(uint32_u *)local_b8 != 0 || *(uint8_t *)&local_b8[61] != 0) {
                        v19 = (struct s_140f9dc90_35 *)sub_144dee900(((void *)(*(uint64_u *)&local_b8[72])));
                        if (v19 != NULL) {
                            v20 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)v19->f0x6_16 << 4)) + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            *(uint32_u *)(*(uint64_u *)&g_148d3bd20 + v14 + 8) = v20;
                        }
                        sub_140019ed0(((struct s_140019ed0_0 *)(local_b8)));
                    }
                    v21 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                    v22 = *(ptr_u *)&g_148d3bd20;
                    *(uint32_u *)(((char *)(v22)) + v14 + 12) = v21;
                }
            }
            v23 = *(ptr_u *)v7;
            if (v23 != NULL) {
                v24 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
                v25 = fmodf(v24, VCALL(v23, 4)(v23));
                v26 = *(ptr_u *)v7;
                VCALL(v26, 4)(v26,   &v27);
                ((void (*)(FD_ANYARGS))sub_140f9e080)(local_b8, *(uint64_u *)v7, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v27)) & insert128(v25, as_u32(as_f32((uint32_t)v25) / as_f32((uint32_t)v27)), 0, 32));
                *(uint64_u *)(*(uint64_u *)&g_148d3bd20 + v14) = *(uint64_u *)local_b8;
            }
        } else {
            if ((*(uint32_u *)v3 & 0x1fffffff) != 0) {
                sub_144e3af50(v3);
                v28 = *(uint64_u *)&g_148d3bd20 + (v2 << 4);
                *(uint32_u *)(v28 + 8) = (uint32_t)(v1 >> 5);
                *(uint32_u *)(v28 + 12) = (uint32_t)(v1 >> 5);
            }
            v29 = ((char *)(v3)) + 4;
            if (*(uint32_u *)v29 != 0) {
                sub_145376d50(((struct s_140241810_32 *)(v29)));
            }
            v30 = ((char *)(v3)) + 16;
            if (*(uint64_u *)v30 != 0) {
                *(uint64_u *)v30 = 0;
            }
        }
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)&g_148d3bd2c);
    return;
}

void sub_140f9e080(void *a1, struct class_14655f2f0 *a2)
{
    struct s_140f9e080_32 *v1;
    struct s_140f9e080_33 *v2;
    uint32_t local_1ec;
    uint8_t local_1e8[22];
    uint8_t local_1c8[72];
    uint8_t local_180[20];
    uint8_t local_168[64];
    uint8_t local_128[24];
    uint8_t local_e8[160];

    sub_144f92480(((struct s_140075a70_38 *)(local_1c8)));
    *(uint64_u *)local_180 = 0;
    *(uint64_u *)&local_180[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_1c8)), local_180, 24);
    *(uint64_u *)local_1e8 = 0x165b91c5;
    *(uint16_u *)&local_1e8[8] = 7940;
    *(uint64_u *)&local_1e8[12] = 0x20c8269a;
    *(uint16_u *)&local_1e8[20] = 7940;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_168))->ctor_6(0, 0, &g_14abbebc8);
    *(ptr_u *)local_168 = (void *)&g_146727740;
    *(uint32_u *)&local_168[48] = 2;
    *(ptr_u *)&local_168[56] = local_1e8;
    sub_144db8f30(((struct class_14667a880 *)(local_168)), ((struct s_140075a70_38 *)(local_1c8)));
    sub_14521d3d0(((struct s_140034e90_1 *)(local_128)), ((struct s_140075a70_38 *)(local_1c8)), local_e8, 160, 1);
    *(uint64_u *)&local_128[16] = *(uint64_u *)&g_1498fb0a0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_128, __noarg);
    v1 = ((struct s_140006000_32 *)(*(ptr_u *)&local_128[8]));
    sub_140005d30(((void *)(*(uint64_u *)local_128)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x165b91c5, 0, ((uint64_t)(&local_1ec)));
    v2 = ((struct s_140006000_32 *)(*(ptr_u *)&local_128[8]));
    sub_140005d30(((void *)(*(uint64_u *)local_128)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x20c8269a, 0, ((uint64_t)(((char *)(a1)) + 4)));
    *(uint32_u *)a1 = local_1ec;
    sub_144e3f350(((struct s_140034e90_1 *)(local_128)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_1c8)));
    return;
}

struct s_140f9e200_0 *sub_140f9e200(struct s_140f9e200_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v8, v10;
    void *v2, *v4, *v9, *v11;
    uint64_t v3;

    a1->f0x40_64 = (uint64_t)&g_1498cc218;
    a1->f0x48_64 = (uint64_t)&g_1498cc220;
    a1->f0x3c_16 = 0;
    if ((uint32_t)a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1498cc2d8;
        v3 = (int32_t)a2;
        v4 = ((char *)(v2)) + v3 * 48;
        v5 = (((uint32_t)*(uint8_t *)(((char *)(v4)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v4)) - 16);
        if (v5 == 0) {
            v1 = a2;
        } else {
            v6 = 0;
            v7 = v5;
            do {
                v8 = v6 + 1;
                v3 = v7;
                a1->f0x3c_8 = v8;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v6 << 2) + 4) = a2;
                v9 = ((char *)(v2)) + v3 * 48;
                v10 = (((uint32_t)*(uint8_t *)(((char *)(v9)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v9)) - 16);
                v6 = v8;
                v7 = v10;
                a2 = v3;
            } while (v7 != 0);
            v1 = v3;
        }
        v11 = ((char *)(v2)) + v3 * 48;
        a1->f0x40_64 = (uint64_t)v11 - 48;
        a1->f0x48_64 = (uint64_t)v11 - 10;
    }
    a1->f0x0_32 = v1;
    return a1;
}
