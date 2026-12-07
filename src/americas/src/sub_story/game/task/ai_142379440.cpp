#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142379440.h"
#include "americas/src/sub_story/game/text/text_14237b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461cd860 *sub_142379440(uint64_t a1, uint64_t a2)
{
    struct class_1461cd860 *v1;

    v1 = (struct class_1461cd860 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461cd8d0 *)((struct class_1461cd8d0 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461cd860_vtbl *)((void *)&g_1461cd860));
    }
    return v1;
}
