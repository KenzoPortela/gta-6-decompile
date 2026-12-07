#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ae8d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int32_t sub_1440ae8d0(struct class_1465a28b0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint32_t local_24;

    v1 = a1->f0x20_64;
    v2 = v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0;
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (v3 << 3) + (v3 << 6);
        v6 = 0;
        v4 = 0;
        do {
            v7 = (void *)(v2 + v6);
            local_24 = *(uint32_u *)(v7 + 64) ^ *(uint32_u *)(v7 + 60);
            v4 = sub_144f2a060(&local_24, 4, (uint32_t)v4);
            v6 = v6 + 72;
        } while (v5 != v6);
    }
    return v4;
}
