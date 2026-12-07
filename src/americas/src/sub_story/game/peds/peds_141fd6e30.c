#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd6e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

void *sub_141fd6e30(void)
{
    struct s_141fd6e30_32 *v1;
    struct s_144ef6ee0_0 *v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        if ((uint8_t)sub_1407d1880(v1->f0x9c_32, 1) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
            local_18 = 0;
            if ((int32_t)sub_144ef66d0(v2, v1, 138, 0, __unset(stack_28), __unset(stack_30)) > 0) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}
