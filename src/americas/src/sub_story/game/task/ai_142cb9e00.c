#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb9e00.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"

int32_t sub_142cb9e00(struct s_142cb9e00_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x60_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint64_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 32) + 8) != (uint64_t)a2) {
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
