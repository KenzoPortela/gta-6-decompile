#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"

int8_t sub_1444f4770(struct s_1436c4870_0 *a1, struct s_1436c4870_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL || a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1436c4870(a1, a2);
        v1 = (uint32_t)v2 == 1;
    }
    return v1;
}
