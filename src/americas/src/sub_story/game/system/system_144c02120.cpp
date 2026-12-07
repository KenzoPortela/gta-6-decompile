#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02120.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"

int32_t sub_144c02120(struct s_144c02120_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->ctor(a1->f0x8_64);
    v1 = *(uint64_u *)&g_14abce178;
    v2 = (uint64_t)a1 - 8;
    local_28 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_28 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_28 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_28;
        }
    }
    local_30 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_30 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_30 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    return sub_1411e2f40(*(uint64_u *)&local_20[8], &local_30);
}

int8_t sub_144c02200(struct s_144c02200_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_144c02120(((struct s_140007210_32 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
