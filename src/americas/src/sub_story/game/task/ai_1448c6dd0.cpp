#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c6dd0.h"
#include "americas/src/sub_story/game/scene/scene_1448c6e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693ed8 *sub_1448c6dd0(void)
{
    struct class_146693ed8 *v1;

    v1 = (struct class_146693ed8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146690a38 *)((struct class_146690a38 *)v1))->ctor();
        v1->vt = ((struct class_146693ed8_vtbl *)((void *)&g_146693ed8));
    }
    return v1;
}

void sub_1448c6e10(uint64_t a1, struct class_146693ed8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146690a38 *)((struct class_146690a38 *)a2))->ctor();
        a2->vt = ((struct class_146693ed8_vtbl *)((void *)&g_146693ed8));
    }
    return;
}
