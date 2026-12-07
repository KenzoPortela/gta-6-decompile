#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440c75b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_1440c76f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

uint64_t sub_1440c75b0(struct s_1440c75b0_0 *a1, uint32_t a2, struct class_1464a6ad0 *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v2, v3;
    struct s_1440c75b0_32 *v4;
    struct s_1450718c0_0 *v5;
    uint32_t v6, v7;
    uint8_t local_68[32];
    uint8_t local_48[20];

    v1 = a1->f0x10f0_8 ^ 1;
    v2 = v1;
    v3 = (a3 == NULL) | v1;
    v4 = (struct s_1440c75b0_32 *)((rax & 0xffffffffffffff00) | v3);
    if (v3 == 0) {
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 != NULL) {
            v4 = (struct s_1440c75b0_32 *)sub_1450718b0(v5, 1);
            if (v4 != NULL) {
                v6 = *(uint32_u *)&g_14a9b3f50 | 8;
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_68, a3->f0x2e8_16, a3->f0x2ea_8);
                v4 = (struct s_1440c75b0_32 *)sub_1452d2920(sub_14501bc50(*(uint64_u *)local_68), 0, 0.5f, v6);
                v2 = (uint8_t)(uint64_t)v4 == 0 ? (uint32_t)v1 : 1;
            }
        }
    }
    if (v2 != 0) {
        v4 = (struct s_1440c75b0_32 *)sub_144dc06d0(a1->f0x10f4_32, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)(uint64_t)v4 > *(uint32_u *)&g_1499f72b0) {
            v4 = *(ptr_u *)&g_14ab56e38;
            if (v4 != NULL) {
                *(uint32_u *)local_48 = a2;
                *(ptr_u *)&local_48[8] = v4;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[8] = (void *)sub_1440c76f0;
                *(uint32_u *)&local_48[16] = a4;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_68);
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x10f4_32 = v7;
                a1->f0x10f0_8 = 1;
                v4 = (struct s_1440c75b0_32 *)(uint64_t)v7;
            }
        }
    }
    return (uint64_t)v4;
}
