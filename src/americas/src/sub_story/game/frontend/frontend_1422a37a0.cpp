#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a37a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461a8a20 *sub_1422a37a0(uint64_t a1, uint64_t a2)
{
    struct class_1461a8a20 *v1;

    v1 = (struct class_1461a8a20 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461a8a90 *)((struct class_1461a8a90 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461a8a20_vtbl *)((void *)&g_1461a8a20));
    }
    return v1;
}
