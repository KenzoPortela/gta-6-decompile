#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445ac80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_14445ac80(struct s_14445ac90_0 *a1)
{
    sub_14445ac90(a1); return;
}

void sub_14445ac90(struct s_14445ac90_0 *a1)
{
    struct s_14445acd0_1 *v1;

    v1 = (struct s_14445acd0_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14445acd0(a1, v1);
    }
    sub_144ea5b80(a1->f0x20_64, a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    return;
}

void sub_14445acd0(struct s_14445acd0_0 *a1, struct s_14445acd0_1 *a2)
{
    if (a2->f0x38_64 != 0) {
        sub_14445acd0(a1, a2->f0x30_64);
        sub_14445acd0(a1, a2->f0x38_64);
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
    }
    sub_144ea5b80(a1->f0x20_64, a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
