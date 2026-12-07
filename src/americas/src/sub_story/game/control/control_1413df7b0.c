#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413df7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"

int32_t sub_1413df7b0(struct s_1413df7b0_0 *a1)
{
    uint32_t v1;
    struct s_1413df7b0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1413df7b0_32 *)sub_140bb8540(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(sub_1413df7f0(v2->f0x15c_16) + 4);
        }
    }
    return v1;
}

void *sub_1413df7f0(int16_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint32_t)a1 << 3));
}
