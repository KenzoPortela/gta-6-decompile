#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_143938d00.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146567e60::vf1(uint64_t a2, uint32_t a3)
{
    struct s_140a33020_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143938d00)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a330e0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140a330e0(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_140a330e0_32 *v2;
    uint64_t v3;
    struct s_140a330e0_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 26) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140084730_16 *)(*(ptr_u *)&g_14abbe040));
            v3 = v2->f0x1a0_64;
            if (v3 != 0) {
                v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafc8));
                v5 = (v3 + v1 * v2->f0x1a8_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
