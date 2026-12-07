#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144284440.h"
#include "americas/src/sub_story/game/animation/animation_144287e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465c38f0 *sub_144284440(uint64_t a1, uint64_t a2)
{
    struct class_1465c38f0 *v1;

    v1 = (struct class_1465c38f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3960 *)((struct class_1465c3960 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c38f0_vtbl *)((void *)&g_1465c38f0));
    }
    return v1;
}
