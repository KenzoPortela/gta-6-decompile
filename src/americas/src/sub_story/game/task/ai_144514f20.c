#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144514f20(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144514f20_32 *v1;
    struct s_144514f20_33 *v2;

    v1 = (struct s_144514f20_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144514f20_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x1098_64 != 0) {
            sub_14223bb10(a2, a3, a4); return;
        }
    }
    return;
}
