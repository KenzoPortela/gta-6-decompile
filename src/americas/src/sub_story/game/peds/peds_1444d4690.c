#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d4690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a560.h"

void sub_1444d4690(struct s_1444d4690_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14263a560_1 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14263a560_1 *)sub_1407ba630(local_18);
    }
    if (a2 == 0x7bd73a0e || a2 == 0x9a964e0f) {
        sub_14263a560(a2 == 0x9a964e0f, v3, 0); return;
    }
    return;
}
