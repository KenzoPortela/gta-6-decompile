#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_142d6e080.h"

void sub_144b34870(struct s_144b34870_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (!(a1->f0xd8_f32 > 0.0f)) {
        sub_142d6e080((void *)a1 + 1888, a2); return;
    }
    if (a1->f0x760_32 == a2) {
        sub_142d6e080((void *)a1 + 1888, a2); return;
    }
    a1->f0xa18_8 = 1;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0xa10_32 = v1;
    ((void (*)(FD_ANYARGS))sub_142d6e080)((void *)a1 + 1888, a2, (uint8_t)v1); return;
}
