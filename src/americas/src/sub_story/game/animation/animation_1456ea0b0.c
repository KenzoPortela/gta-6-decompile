#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456ea0b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_1456ea0b0(struct s_1456ea0b0_0 *a1)
{
    if (a1->f0x10_8 != 1) {
        return;
    }
    sub_1456ea0e0(a1);
    sub_1456ea110(a1); return;
}

void sub_1456ea0e0(struct s_1456ea0e0_0 *a1)
{
    struct s_144e710b0_0 *v1;
    struct s_144e710b0_0 *v2;

    v1 = (struct s_144e710b0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144e710b0(v1);
    }
    v2 = (struct s_144e710b0_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_144e710b0(v2); return;
}

void sub_1456ea110(struct s_1456ea110_0 *a1)
{
    struct s_144e510e0_0 *v1;
    struct s_144e510e0_0 *v2;

    v1 = (struct s_144e510e0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144e510e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        a1->f0x8_64 = 0;
    }
    return;
}
