#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da3070.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/stats/stats_143b797a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652f650 *sub_145da3070(void)
{
    struct class_14652f650 *v1;

    v1 = (struct class_14652f650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14652d710 *)((struct class_14652d710 *)v1))->ctor();
        v1->vt = ((struct class_14652f650_vtbl *)((void *)&g_14652f650));
    }
    return v1;
}
