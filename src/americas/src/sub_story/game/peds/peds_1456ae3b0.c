#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ae3b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

float sub_1456ae3b0(uint32_t a1, struct s_1456ae400_1 *a2, struct s_1456ae400_2 *a3, struct s_1403bc920_1 *a4)
{
    uint32_t local_24;

    local_24 = (uint32_t)sub_1403bc920(a1, a4, 0.0);
    sub_1456ae400(a1, a2, a3, &local_24);
    return as_f32(local_24);
}

void sub_1456ae400(uint32_t a1, struct s_1456ae400_1 *a2, struct s_1456ae400_2 *a3, void *a4)
{
    struct s_1456ae400_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = (struct s_1456ae400_32 *)sub_14006e7f0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156), 0xf92689a);
    v2 = a3->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v3 + (v4 << 3);
        if (*(uint32_u *)(v6 + 4) == a1) {
            v5 = *(uint32_u *)v6;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    if ((uint32_t)v5 != 0) {
        v7 = sub_1414498f0(a2->f0x14c_32, a2->f0x150_64, v5);
        if (v1 != NULL && v7 != 0) {
            sub_144796290(*(uint64_u *)(v1->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)v7, a4); return;
        }
    }
    return;
}
