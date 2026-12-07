#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14469e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/physics/physics_141b6e3a0.h"
#include "americas/src/sub_story/game/physics/physics_141b6f060.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_14469e0b0(struct class_146660a50 *a1, struct s_14529f360_0 *a2, struct class_1461bf888 *a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6;
    struct s_141b6f060_0 *v2;
    struct s_14469e0b0_33 *v4;
    void *v7;
    uint64_t v8, v9;
    struct s_14469e0b0_32 *v10;
    uint8_t local_108[20];
    uint8_t local_e8[164];

    v1 = a1->f0x240_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x290_8) == 0) {
        v2 = NULL;
    } else {
        v3 = v1 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    v2 = NULL;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v2 = NULL;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v2 = NULL;
                        } else {
                            v8 = v3 * v4->f0x8_32;
                            *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                            v2 = v7 + v8;
                            sub_14087ac50(local_e8);
                            *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                            *(uint32_u *)&local_108[16] = 0x471c4000;
                            sub_1411f2c10(local_e8);
                            v9 = *(uint64_u *)&g_14a955128;
                            *(uint8_t *)&local_e8[112] = 0;
                            *(uint64_u *)&local_e8[136] = v9;
                            *(uint64_u *)&local_e8[120] = 0;
                            *(uint32_u *)&local_e8[160] = 0xbf800000;
                            *(uint32_u *)&local_e8[152] = 0;
                            sub_14087ac80(local_108, 0);
                            sub_141980e20(local_108, v2);
                            sub_14087ac80(local_108, 0);
                            sub_14125bcc0(local_108, *(float_u *)&g_149e40530 * 0.017453292f);
                            sub_14184cce0(a2, local_108, a3);
                        }
                    }
                }
            }
        } else {
            v2 = NULL;
        }
    }
    v10 = (struct s_14469e0b0_32 *)sub_1414c6fc0(a1);
    if (v10 != NULL) {
        v10->f0x2fd_8 = (uint8_t)sub_141b6f060(v2);
        v10->f0x3d8_32 = ((uint32_t)a4 << 28) | (v10->f0x3d8_32 & 0xefffffff);
    }
    return;
}
