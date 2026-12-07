#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

void sub_14161fcf0(uint8_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142846870_1 *v2;
    struct s_14161fda0_0 *v3;
    uint64_t v4;

    v1 = a5;
    v2 = (struct s_142846870_1 *)sub_1404b0330(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14161fda0_0 *)sub_14161fd90();
    if (v3 != NULL) {
        v4 = sub_14161fd80(v3, a3, a2);
        sub_14161fda0(v3, a3, a2);
        if ((~(uint8_t)v4 & a4) != 0 || v1 != 0) {
            sub_142846870(v3, v2, a3, a2); return;
        }
    }
    return;
}
