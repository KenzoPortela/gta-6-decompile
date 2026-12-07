#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"

void class_1461ded10::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (a2 != NULL && a2->f0x0_8 == 31) {
        if (((a3 == 0) & ((uint32_t)a4 == -1)) == 0) {
            this->f0x100_64 = (uint64_t)a2;
            ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
        }
    }
    return;
}
