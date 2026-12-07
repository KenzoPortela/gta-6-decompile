#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445131f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428473b0.h"

void sub_1445131f0(uint8_t a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if (sub_1404b0330(a1) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            sub_142847560(v1, a2, a3); return;
        }
    }
    return;
}
