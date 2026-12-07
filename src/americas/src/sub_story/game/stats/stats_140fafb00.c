#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140fafb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1409f0e80.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9030.h"
#include "americas/src/sub_story/game/scene/scene_1418f0dd0.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/task/ai_142cfdca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fafb00(void)
{
    sub_140fafb10(0); return;
}

void sub_140fafb10(uint32_t a1)
{
    uint64_t rbp;
    struct s_140fafb10_33 *v1;
    uint64_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v6, *v7;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_149977328;
    if (v1->f0xc_32 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265;
        v3 = 0;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
            v6 = v4 + v5 * v1->f0x8_32;
            v7 = v6 + 60;
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)v7;
            if ((uint8_t)sub_1404e3730((uint32_t)rbp) == 0) {
                if ((uint8_t)sub_140005970((uint32_t)rbp) == 0) {
                    if (((uint8_t)sub_1409f0e80(v6) | (uint8_t)a1) != 1) goto continue_b15;
                    sub_1418e9030(v6);
                }
                if ((uint8_t)sub_1418f0dd0(v6, (uint8_t)a1) == 0) goto continue_b15;
                if ((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v7) == 0) goto continue_b15;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v2 != 1) {
                *(uint16_u *)local_70 = v3;
                *(ptr_u *)&local_70[8] = v6;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_142cfe7d0;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
            } else {
                sub_141b9b2e0(v6, (uint16_t)v3);
            }
        continue_b15:
            v8 = v3 + 1;
            v3 = v8;
        } while (v3 < v1->f0xc_32);
    }
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142cfe7c0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_60);
    return;
}
