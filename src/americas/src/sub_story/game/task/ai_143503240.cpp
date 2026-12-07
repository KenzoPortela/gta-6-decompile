#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143503240.h"
#include "americas/src/sub_story/game/task/ai_143506f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14641a790 *sub_143503240(uint64_t a1, uint64_t a2)
{
    struct class_14641a790 *v1;

    v1 = (struct class_14641a790 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14641a800 *)((struct class_14641a800 *)v1))->ctor(a2);
        v1->vt = ((struct class_14641a790_vtbl *)((void *)&g_14641a790));
    }
    return v1;
}
