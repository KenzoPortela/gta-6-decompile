#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142643380.h"
#include "americas/src/sub_story/game/task/ai_142644fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146205bd0 *sub_142643380(uint64_t a1, uint64_t a2)
{
    struct class_146205bd0 *v1;

    v1 = (struct class_146205bd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146205c40 *)((struct class_146205c40 *)v1))->ctor(a2);
        v1->vt = ((struct class_146205bd0_vtbl *)((void *)&g_146205bd0));
    }
    return v1;
}
