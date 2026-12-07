#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff380.h"
#include "americas/src/sub_story/game/task/ai_1416726d0.h"
#include "americas/src/sub_story/game/control/control_1417f32b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1458da330.h"

struct class_146650130 *sub_1445ff380(void)
{
    struct class_146650130 *v1;

    v1 = (struct class_146650130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146647d40 *)((struct class_146647d40 *)v1))->ctor();
        v1->vt = ((struct class_146650130_vtbl *)((void *)&g_146650130));
    }
    return v1;
}
