#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/script/script_1429e10c0.h"

int8_t sub_144515910(uint8_t a1)
{
    struct s_1429e10c0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1429e10c0_0 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_1429e10c0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
