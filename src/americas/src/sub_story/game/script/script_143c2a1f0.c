#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"

void sub_143c2a1f0(struct s_143c2a1f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1416753d0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1416753d0_0 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            sub_1416753d0(v3, a2 ^ 1); return;
        }
    }
    return;
}
