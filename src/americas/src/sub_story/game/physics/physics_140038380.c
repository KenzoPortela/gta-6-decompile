#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1444babe0.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

void sub_140038380(struct s_140038380_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x10_64;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v5 = a1;
    if ((a1->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0(v2);
    }
    sub_1444babe0((void *)a1 + 32, v3 != 0 ? v3 : v4, a2, a3, a4, v1, v2);
    *(uint64_u *)v5 = 0;
    return;
}
