#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e5b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1404e5b90(struct s_1404e5b90_0 *a1, uint32_t a2, struct s_1401de890_0 *a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_1404e5b90_35 *v5;
    uint32_t v7, v10;
    uint8_t v8;
    struct s_1404e5b90_38 *v9;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[38];

    v1 = a5;
    sub_145051b80(&local_84, a1->f0x50_64, a1->f0x58_32);
    v2 = (void *)a1->f0x10_64;
    if ((v2 == NULL || *(int8_t *)(v2 + 165) >= 0) && local_84 == a2 && a1->f0x69_16 == v1) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x50_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
        }
        if (v5->f0x18_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5139) & 1) == 0) {
                v6 = (void *)a1->f0x10_64;
                if (v6 == NULL) {
                    v7 = 0x1ffff;
                } else {
                    v8 = *(uint8_t *)(v6 + 48);
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
                    v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                    v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)local_60 = v7;
                *(ptr_u *)local_80 = local_60;
                *(ptr_u *)&local_80[8] = (void *)sub_1426692b0;
                *(uint64_u *)&local_60[8] = v3;
                *(uint32_u *)&local_60[16] = a2;
                *(ptr_u *)&local_60[24] = a3;
                *(uint32_u *)&local_60[32] = a4;
                *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                *(uint16_u *)&local_60[36] = v1;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                v2 = (void *)sub_1402e5b80(3, local_80);
                return (uint64_t)v2;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142669370)(a1, v3, a2, a3, a4, v1,   &v2);
    return (uint64_t)v2;
}
