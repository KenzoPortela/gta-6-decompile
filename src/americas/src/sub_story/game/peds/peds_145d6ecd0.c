#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6ecd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3ce0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d3c0.h"

void sub_145d6ecd0(uint64_t a1, struct class_146482e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146482e80;
    *(uint128_u *)((void *)a2 + 8) = 0;
    sub_141cc3ce0((void *)a2 + 24); return;
}
