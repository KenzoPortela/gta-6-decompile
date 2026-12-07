#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d75e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/network/network_1444ba200.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

uint64_t class_1466236a0__vf2(struct class_1466236a0 *self, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a7;
    v3 = self->f0x10_64;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = self;
    if ((self->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0(v1);
    }
    v5 = v2 != 0 ? v2 : v3;
    v6 = sub_1444ba200((void *)self + 32, v5, a2, a3, a4, v1);
    *(uint64_u *)v4 = 0;
    return v6;
}
