#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb60.h"
#include "americas/src/sub_story/game/system/system_1424a1380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461f7490 *sub_14249eb60(uint64_t a1, uint64_t a2)
{
    struct class_1461f7490 *v1;

    v1 = (struct class_1461f7490 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461f7500 *)((struct class_1461f7500 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461f7490_vtbl *)((void *)&g_1461f7490));
    }
    return v1;
}
