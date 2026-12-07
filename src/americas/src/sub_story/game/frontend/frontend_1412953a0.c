#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_141295390.h"

void sub_1412953a0(struct s_1412953a0_0 *a1, struct s_1412953a0_1 *a2)
{
    uint32_t v1, v2;

    if (a2 != NULL) {
        v1 = a1->f0x24_32;
        if (v1 != a1->f0x20_32) {
            v2 = a2->f0x10_32;
            a1->f0x24_32 = v1 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 40) = v2;
        }
    }
    return;
}
