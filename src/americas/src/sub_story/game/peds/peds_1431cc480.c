#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cc480.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_1431cc480(struct s_1431cc480_0 *a1, uint16_t a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    void *v3, *v4;

    if (a1 == NULL) {
        return;
    }
    sub_144ee7210();
    v1 = sub_144e50630(a2);
    v2 = a1->f0x6f0_32;
    v3 = (void *)a1 + 1648;
    if (v2 != 0) {
        v4 = v3;
        v5 = (int64_t)(int32_t)v2 << 3;
        do {
            if (*(uint32_u *)v4 == (uint32_t)v1) {
                *(uint32_u *)(v4 + 4) = 0x41200000;
                sub_140424550((uint16_t)a1->f0x108_32, a2, 10.0f); return;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
        if (v2 > 15) {
            return;
        }
    }
    a1->f0x6f0_32 = v2 + 1;
    v6 = (int64_t)(int32_t)v2 << 3;
    *(uint32_u *)((void *)a1 + v6 + 1648) = v1;
    v4 = v3 + v6;
    *(uint32_u *)(v4 + 4) = 0x41200000;
    sub_140424550((uint16_t)a1->f0x108_32, a2, 10.0f); return;
}
