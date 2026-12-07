#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558ea40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_14558ea40(struct s_14558ea40_0 *a1)
{
    struct s_14558ea40_32 *v1;
    uint64_t v2;

    v1 = (struct s_14558ea40_32 *)a1->f0x0_64;
    v2 = sub_144eb5390(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
