#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445159e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"

int32_t sub_1445159e0(uint8_t a1)
{
    struct s_1445159e0_32 *v1;

    v1 = (struct s_1445159e0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451ac320(v1->f0x9c_32);
}
