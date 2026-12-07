#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f58c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"

struct s_14121bbf0_0 *sub_140f58c60(struct s_140f58c60_0 *a1)
{
    struct s_14121bbf0_0 *v1;

    v1 = (struct s_14121bbf0_0 *)sub_140d12720(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_140f58c90(v1);
}

uint64_t sub_140f58c90(struct s_14121bbf0_0 *a1)
{
    return sub_14121bbf0(a1);
}
