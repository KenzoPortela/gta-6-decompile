#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_1453c5d00.h"

void sub_145f0bfa0(struct s_145f0bfa0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1453c5d00_1 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    v3 = (uint64_t)a1 + v1 * 0x27f0 + 16;
    if ((uint64_t)a2 + 0x27f0 != v3) {
        v4 = a2 + 0x2800;
        for (;;) {
            *(uint32_u *)((void *)v4 - 0x2800) = *(uint32_u *)((void *)v4 - 16);
            sub_1453c5d00((void *)v4 - 0x27f0, v4);
            if ((uint64_t)v4 + 0x27e0 != v3) {
                v4 = (void *)v4 + 0x27f0;
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    sub_1405b7c30(v2 + (uint64_t)v5 * 0x27f0 + 16);
    return;
}
