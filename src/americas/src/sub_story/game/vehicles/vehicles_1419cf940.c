#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/task/ai_142838320.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1419cf940(struct s_1419cf940_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    if (a2 != 0) {
        sub_142838320(sub_144da6540(v1) + 160);
    }
    sub_1419cf990(a1); return;
}
