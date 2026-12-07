#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142128e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142128e50(void)
{
    struct class_146697940 *v1;
    uint64_t v2;

    v1 = (struct class_146697940 *)sub_1407f2880(1696);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146695010;
        v1->f0x8_64 = 0x10000007f;
        sub_14055fef0((void *)v1 + 16);
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v2 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_146697940;
        sub_144e523e0((void *)v1 + 144, 1);
        *(v256_u *)((void *)v1 + 280) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 296) = v256(0, 0, 0, 0);
        ((struct s_14536c310_0 * (*)(FD_ANYARGS))sub_14536c310)((void *)v1 + 560, 1);
        ((struct s_14536c310_0 * (*)(FD_ANYARGS))sub_14536c310)((void *)v1 + 912, 1);
        v1->f0x418_64 = 0;
        v1->f0x420_64 = 0x3f800000bf800000;
        v1->f0x430_64 = 0;
        v1->f0x438_64 = 0x3f800000bf800000;
        v1->f0x448_64 = 0;
        v1->f0x450_64 = 0x3f800000bf800000;
        ((struct s_14536c310_0 * (*)(FD_ANYARGS))sub_14536c310)((void *)v1 + 1440, 1);
        v1->f0x620_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v2 == 0) {
            v1->f0x69c_32 = 0;
        }
    }
    return (uint64_t)v1;
}
