#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29260.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1419268d0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

uint64_t sub_142d29260(void *a1)
{
    struct s_142d29260_32 *v1;

    v1 = (struct s_142d29260_32 *)sub_145453850(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1419268d0(v1->f0x20_64, v1->f0x28_16);
}
