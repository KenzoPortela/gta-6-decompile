#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145a67cc0.h"

void sub_141cfb0a0(struct s_141cfb0a0_0 *a1, uint32_t a2, uint8_t a3, struct s_1401de890_0 *a4, uint32_t a5, uint16_t a6)
{
    uint16_t v1, v4;
    uint32_t v2, v3, v6;
    uint8_t v5;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_1c0[56];
    uint64_t local_188;
    uint64_t local_88;

    *(ptr_u *)&g_1476d57c0 = a1;
    v1 = a6;
    v2 = a5;
    v3 = a1->f0xa4_32 & 0x8000;
    *(uint8_t *)&g_1476d57c8 = (uint8_t)(v3 >> 15);
    v4 = a1->f0xa0_32;
    sub_140337310(((struct class_1462e6510 *)(a1)), a3, 0, 1, 1, 1);
    v5 = v3 == 0;
    sub_14509c0f0(((struct s_1400016d0_33 *)(a1)), a2, a3, a4, v2, 0, v1, v5, v5, v5);
    if (a1->f0x30_8 == 3) {
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v6 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0 && (uint16_t)v6 != v4) {
                if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                    ((struct class_1462612a0 *)((struct class_1462612a0 *)&local_188))->ctor_2(((struct s_1400016d0_33 *)(a1)), (uint32_t)(int16_t)a2);
                    sub_140dbdf50(((struct s_140185da0_0 *)(local_1c0)));
                    sub_140dbe000(((struct class_14625c0a0 *)(&local_188)), ((struct s_140057960_0 *)(local_1c0)));
                    local_188 = (uint64_t)&g_1467149b0;
                    v7 = (struct s_1450cb0e0_0 *)local_88;
                    if (v7 != NULL) {
                        sub_1450cb0e0(v7, &local_88);
                    }
                    local_88 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
                }
            }
        }
    }
    *(uint64_u *)&g_1476d57c0 = 0;
    *(uint8_t *)&g_1476d57c8 = 0;
    return;
}
