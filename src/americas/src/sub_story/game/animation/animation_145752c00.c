#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"

void sub_145752c00(struct s_145752c00_0 *a1)
{
    struct s_144d9c190_0 *v1;
    struct s_140003c80_0 *v2;

    sub_144ea5480((void *)a1 + 48);
    v1 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_144d9c180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x38_64 = 0;
    }
    v2 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (v2 != NULL) {
        sub_140003c00(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x40_64 = 0;
    }
    return;
}
