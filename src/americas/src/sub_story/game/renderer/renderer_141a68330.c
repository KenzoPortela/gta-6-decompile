#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68330.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

void sub_141a68330(struct s_141a68330_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144e7e0f0_0 *v3;
    uint8_t local_30[16];

    if (a1->f0x194_32 == 0) {
        a1->f0x1a4_32 = ((uint64_t)((uint8_t)sub_141a68460((void *)a1 + 16, a1->f0x190_32) ^ 1) << 1) + 1;
    }
    sub_141a683d0(a1->f0x188_32, local_30);
    v1 = *(uint64_u *)local_30;
    v2 = *(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
    v3 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    v4 = sub_144fc21d0(v2, 0);
    a1->f0x110_64 = sub_144e7e0f0(v3, (uint32_t)v4, 199);
    sub_1403c9020(local_30);
    return;
}

void sub_141a683d0(uint32_t a1, struct s_1401bd1f0_0 *a2)
{
    uint64_t v1, v3;
    int8_t v2;
    uint32_t v4;
    bool v5;
    uint8_t local_98[136];

    sub_14550f720(local_98, "%u", a1);
    v1 = strlen(local_98);
    sub_1401bd1f0(a2, local_98, (uint32_t)v1);
    v2 = *(uint8_t *)&g_147bc80df;
    v3 = *(uint64_u *)&g_147bc80d0;
    v4 = (uint32_t)(uint8_t)v2 & 0x7f;
    v5 = v2 < 0;
    ((uint64_t (*)(FD_ANYARGS))sub_141a66930)(a2, v5 ? (uint64_t)&g_147bc80d0 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), v5 ? v4 : (uint32_t)*(uint16_u *)&g_147bc80d8, v4);
    return;
}

int8_t sub_141a68460(struct s_141a68460_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;
    uint32_t local_24;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = *(uint32_u *)&g_14abcc4c4;
            v9 = (void *)a1 + 12;
            sub_1451d0a60(&local_24, ((v8 & 0x3f) << 22) | v7, v8);
            sub_144fefc40(v9, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 46);
            a1->f0x8_32 = a2;
            return 1;
        }
    }
    return 0;
}
