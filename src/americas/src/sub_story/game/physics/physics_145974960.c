#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145974960.h"
#include "americas/src/sub_story/game/audio/audio_144cb4850.h"
#include "americas/src/sub_story/game/audio/audio_144cb4890.h"

int8_t sub_145974960(void *a1, struct s_145974960_1 *a2)
{
    return sub_145974970(a2->f0x40_64, *(uint8_t *)a1);
}

int8_t sub_145974970(struct s_145974970_0 *a1, uint8_t a2)
{
    a1->f0xba4_32 = (a1->f0xba4_32 & 0xfffffffe) | a2;
    return a2;
}
