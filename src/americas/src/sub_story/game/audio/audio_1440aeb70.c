#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aeb70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int32_t sub_1440aeb70(struct s_1440aeb70_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_1440aec00_0 *v2;
    uint32_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x20_64;
    v2 = (struct s_1440aec00_0 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        v5 = (v3 << 4) + (v3 << 6);
        do {
            local_30 = (uint32_t)sub_1440aec00(v2);
            v4 = (uint32_t)sub_144f2a060(&local_30, 4, v4);
            v2 = (void *)v2 + 80;
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    local_2c = a1->f0x28_8;
    return sub_144f2a060(&local_2c, 4, v4);
}

int32_t sub_1440aec00(struct s_1440aec00_0 *a1)
{
    uint64_t v1;

    v1 = sub_1407e0400(a1->f0x40_32 ^ a1->f0x3c_32, (void *)a1 + 72, 4);
    return sub_1407e0400((uint32_t)v1, (void *)a1 + 76, 4);
}
