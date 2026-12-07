#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144786ac0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_140f9dc70.h"

int8_t sub_144786ac0(void *a1, struct s_144786ac0_1 *a2, uint64_t a3)
{
    struct s_144786ac0_32 *v1;

    v1 = (struct s_144786ac0_32 *)a2->f0x98_64;
    return sub_140f9dc70(a2->f0x90_64, v1->f0x0_64, v1->f0x30_32, a3 >> 32, (uint32_t)a3, *(uint32_u *)a1);
}
