#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e73aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"

void class_1466826f0::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4;

    v1 = a6;
    v2 = a5;
    if (a2 != NULL && a2->f0x0_8 == 39) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v2, v1);
        this->f0xe0_64 = (uint64_t)a2;
        v3 = atomic_add32((uint64_t)&g_149eddca0, 1);
        v4 = v3 + 1;
        this->f0xe8_32 = v4;
    }
    return;
}
