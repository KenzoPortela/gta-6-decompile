#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_14594ee50.h"

void sub_143c25a30(struct s_143c25a30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        if ((uint8_t)(a1->f0x30_8 - 2) <= 2) {
            v1 = sub_143628dc0(a2);
            sub_14594ee50(a1, (uint32_t)v1, a3); return;
        }
    }
    return;
}
