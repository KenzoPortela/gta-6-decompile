#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124e960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t sub_14124e960(void *a1, struct s_14124e960_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_14124e970)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_14124e970(struct s_14124e970_0 *a1, uint32_t a2)
{
    a1->f0x108_32 = a2;
    return;
}
