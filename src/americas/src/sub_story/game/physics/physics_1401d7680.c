#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d7680.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/network/network_1444b9750.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

uint64_t class_1466236a0__vf3(struct class_1466236a0 *self, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4;

    v1 = a6;
    v2 = self->f0x10_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v3 = self;
    if ((self->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0(a4);
    }
    v4 = sub_1444b9750((void *)self + 32, v1 != 0 ? v1 : v2, a2, a3, a4);
    *(uint64_u *)v3 = 0;
    return v4;
}
