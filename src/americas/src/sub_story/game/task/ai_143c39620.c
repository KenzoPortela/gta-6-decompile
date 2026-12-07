#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c39620.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c39620(struct s_143c39620_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14526e340(local_20);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    sub_142af4f50(v3, a2, a3); return;
}
