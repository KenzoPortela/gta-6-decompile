#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c960.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"

int32_t sub_14380c960(struct s_14380c960_0 *a1)
{
    struct s_14380c960_32 *v1;
    uint32_t v2;

    v1 = (struct s_14380c960_32 *)a1->f0x0_64;
    sub_141aba480(v1, a1->f0x8_32, a1->f0xc_32, (void *)a1 + 16, a1->f0x18_64, 1);
    v2 = a1->f0x10_32 & 0x20;
    v1->f0x58_32 = (v1->f0x58_32 & 0xffffffdf) | v2;
    return v2;
}
