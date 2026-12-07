#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70960.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_140c70960(uint32_t a1)
{
    struct s_140c70960_32 *v1;
    struct s_140c70960_33 *v2;
    struct s_140c70960_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_140c70960_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0xe40_8 & 0x20) == 0) {
        return NULL;
    }
    v2 = (struct s_140c70960_33 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140c70960_34 *)v2->f0x6e70_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = sub_14422bb60(*(uint64_u *)(v5 + v7));
        if (v8 != 0) break;
        v7 = v7 + 8;
        if (v6 == v7) {
            return NULL;
        }
    }
    return (void *)(v8 + 32);
}
