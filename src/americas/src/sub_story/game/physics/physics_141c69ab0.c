#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c69ab0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void sub_141c69ab0(struct s_141c69ab0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xb8_32;
    if (v1 != a2) {
        if (v1 == 5) {
            a1->f0xc0_32 = *(uint32_u *)&g_14a943768;
        }
        a1->f0xb8_32 = a2;
        a1->f0xbc_32 = *(uint32_u *)&g_14a943768;
    }
    return;
}
