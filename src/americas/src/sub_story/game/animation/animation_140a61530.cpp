#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a61530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416238b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f860.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a61530(struct class_1466976d0 *a1, uint32_t a2, struct s_140a61530_2 *a3)
{
    uint64_t v1, v2, v3;

    if (a2 > 4) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = 2;
        break;
    case 1:
        a1->f0xe1_8 = a1->f0xe0_8;
        a1->f0xe0_8 = 0;
        v1 = 3;
        break;
    case 2:
        sub_140a617e0(a1);
        v1 = 4;
        break;
    case 3:
        v1 = 5;
        break;
    case 4:
        v1 = 6;
        v2 = 0;
        v3 = a3->f0x8_64;
        sub_140a615b0(a1, v1, ((void *)(v2)), v3); return;
    default:
        __unreachable();
    }
    v2 = 0;
    v3 = 0;
    sub_140a615b0(a1, v1, ((void *)(v2)), v3); return;
}

uint64_t sub_140a615b0(struct class_1466976d0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v9;
    struct s_140a615b0_32 *v4;
    void *v5, *v8, *v11, *v12, *v13, *v14, *v16;
    struct s_144f62a80_2 *v10;
    int32_t v15;
    uint64_t local_3bd8;
    uint8_t local_3bd0[40];
    uint8_t local_3ba8[15192];

    __chkstk();
    *(uint64_u *)&local_3ba8[15184] = 0;
    if ((int32_t)a1->f0x8c_32 < 1) {
        return 0x3bd8;
    }
    local_3bd8 = (uint64_t)a3;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (int64_t)(int32_t)v1 << 3;
        v4 = ((struct s_140a615b0_32 *)(*(ptr_u *)(a1->f0x90_64 + v3)));
        if (a2 == 3) {
            v5 = (void *)v4->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   != 0) {
                v4 = ((struct s_140a615b0_32 *)(*(ptr_u *)(a1->f0x90_64 + v3)));
                if (!(a1->f0x48_f32 - v4->f0x24_f32 >= v4->f0x1c_f32)) goto L_b5;
            }
            v6 = sub_14493f860(a1, v1);
            v1 = v1 - 1;
            goto continue_b19;
        }
    L_b5:
        v7 = a2;
        v6 = VCALL(v4, 3)(v4, v7);
        if ((uint8_t)v6 == 0) goto continue_b19;
        if (((uint8_t)v2 & 1) == 0) {
            if (a2 == 1) {
                v7 = 1;
            } else {
                v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                v9 = sub_144f62bc0(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)));
                v10 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
                v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                v12 = *(ptr_u *)&local_3ba8[15184];
                v13 = (void *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
                if ((uint8_t)v9 == 0) {
                    if (v12 != NULL) {
                        VCALL(v12, 0)(v12, 0);
                        *(uint64_u *)&local_3ba8[15184] = 0;
                    }
                    ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(v13)), v10);
                    v2 = (uint64_t)local_3ba8;
                } else {
                    if (v12 != NULL) {
                        VCALL(v12, 0)(v12, 0);
                        *(uint64_u *)&local_3ba8[15184] = 0;
                    }
                    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(v13)), v10);
                    v2 = (uint64_t)local_3ba8;
                }
                a3 = (void *)local_3bd8;
                *(uint64_u *)&local_3ba8[15184] = v2;
            }
            sub_1416238b0(((struct s_1416238b0_0 *)(local_3bd0)), a1, ((uint64_t)(local_3ba8)), v7, a1->f0x40_32, ((uint64_t)(a3)), a4);
        }
        v14 = *(ptr_u *)(a1->f0x90_64 + v3);
        v6 = VCALL(v14, 4)(v14, local_3bd0);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    continue_b19:
        v15 = v1 + 1;
        v1 = v15;
    } while ((int32_t)v1 < (int32_t)a1->f0x8c_32);
    v16 = *(ptr_u *)&local_3ba8[15184];
    if (v16 != NULL) {
        v6 = VCALL(v16, 0)(v16, 0);
    }
    return v6;
}

void sub_140a617e0(struct class_1466976d0 *a1)
{
    struct s_144f63820_0 *v1;
    struct s_140a617e0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_e8[40];
    uint8_t local_c0[158];

    v1 = ((struct s_140015390_0 *)(*(ptr_u *)(a1->f0x28_64 + 40)));
    sub_144f63820(v1);
    *(ptr_u *)local_c0 = v1;
    *(uint64_u *)&local_c0[16] = 8;
    *(uint32_u *)&local_c0[112] = 0;
    *(uint16_u *)&local_c0[116] = 0;
    *(uint64_u *)&local_c0[120] = 0;
    *(uint128_u *)&local_c0[88] = 0;
    *(uint32_u *)&local_c0[104] = 0;
    *(uint32_u *)&local_c0[128] = 0xffffffff;
    *(uint64_u *)&local_c0[136] = 0;
    sub_14504e940(((struct s_14504e940_0 *)(local_c0)), 1, 26, 0xcc87351a);
    if (*(uint8_t *)&local_c0[157] == 0) {
        for (;;) {
            v2 = (struct s_140a617e0_33 *)sub_144f048d0(((void *)(*(uint64_u *)*(uint64_u *)&local_c0[96])), *(uint32_u *)&local_c0[104]);
            v3 = v2->f0x18_64;
            v4 = v2->f0x10_32;
            *(ptr_u *)local_e8 = (void *)&g_14669b390;
            *(uint64_u *)&local_e8[8] = v3;
            *(uint128_u *)&local_e8[16] = *(uint128_u *)v2;
            *(uint32_u *)&local_e8[32] = v2->f0x10_32;
            *(uint32_u *)&local_e8[36] = v4;
            a1->vt->vf9(a1, local_e8);
            sub_14504e820(((struct s_14504e820_0 *)(local_c0)));
            if (*(uint8_t *)&local_c0[157] == 1) break;
        }
    }
    return;
}
