#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1c500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400915b0.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/audio/audio_144f24030.h"

void sub_144f1c500(struct s_144f1c500_0 *a1)
{
    struct s_144f1c500_32 *v1;
    uint32_t v2, v3, v7, v8;
    struct s_144f1c500_33 *v4;
    uint64_t v5, v6;

    v1 = (struct s_144f1c500_32 *)sub_144f24030(a1->f0x9c_32);
    v2 = a1->f0xe8_32;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9514e0 != 1), 0)) {
        v3 = v2 | 0x80;
    } else {
        v3 = v2 & 0xffffff7f;
    }
    a1->f0xe8_32 = v3;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_144f1c500_32 *)sub_140b4a510(a1);
    }
    if (__builtin_expect(!!(v1->f0x40_8 != 0), 0)) {
        v1->f0x38_16 = 0;
        v1->f0x40_8 = 0;
        v4 = (struct s_144f1c500_33 *)sub_1400915b0(a1);
        if (v4 != NULL) {
            v5 = sub_144f24030(v4->f0x9c_32) + 64;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
        }
    }
    v6 = sub_144f1c5c0((uint32_t)v1->f0x18_16 + 1);
    v7 = a1->f0xe8_32;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        v8 = v7 | 0xe80;
    } else {
        v8 = (v7 & 0xfffff1ff) | 0x400;
    }
    a1->f0xe8_32 = v8;
    return;
}

int8_t sub_144f1c5c0(uint32_t a1)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_149c3a8fc;
    v2 = a1 + v1;
    if (v2 > 1024) {
        v3 = v1;
    } else {
        v3 = v2;
    }
    *(uint32_u *)&g_149c3a8fc = v3;
    return v2 < 1025;
}
