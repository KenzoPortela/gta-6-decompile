#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445151a0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_142847290.h"
#include "americas/src/sub_story/game/peds/peds_142847330.h"

void sub_1445151a0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142847290_0 *v1;

    if (sub_1404b0330(a1) != 0) {
        v1 = (struct s_142847290_0 *)sub_14161fd90();
        if (v1 != NULL) {
            sub_142847290(v1, a3, a2);
            sub_142847330(v1, a3, a2); return;
        }
    }
    return;
}
