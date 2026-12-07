#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/script/script_142e42520.h"

void sub_14451a220(void *a1, uint8_t a2)
{
    struct s_14451a220_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_14451a220_32 *)sub_142e42520(&local_18);
    if (v1 != NULL) {
        v1->f0x2_8 = a2 ^ 1;
    }
    return;
}
