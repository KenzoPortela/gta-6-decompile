#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144210b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_144210b60(struct s_144210b60_0 *a1, uint16_t a2, struct s_1450bc1b0_1 *a3)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0xbfc_16;
    a1->f0xbfc_16 = a2;
    if (a2 == 0) {
        a3 = NULL;
    } else {
        v2 = a3 != NULL;
        a1->f0xc2a_8 = a3 == NULL ? v2 : (v1 == 0 ? v2 : (uint32_t)(a1->f0xc08_64 != (uint64_t)a3));
    }
    sub_1450bc1b0((void *)a1 + 3072, a3); return;
}
