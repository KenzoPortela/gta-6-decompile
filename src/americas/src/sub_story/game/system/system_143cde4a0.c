#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/weapons/weapons_144210b60.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143cde4a0(uint16_t a1, struct s_143cde4a0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1450bc1b0_1 *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1450bc1b0_1 *)sub_14526e340(local_20);
    }
    sub_144210b60(sub_145073c10(), a1, v3); return;
}
