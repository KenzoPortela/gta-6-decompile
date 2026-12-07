#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d16440.h"
#include "americas/src/sub_story/game/task/ai_142d1d170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463761c0 *sub_142d16440(uint64_t a1, uint64_t a2)
{
    struct class_1463761c0 *v1;

    v1 = (struct class_1463761c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146376230 *)((struct class_146376230 *)v1))->ctor(a2);
        v1->vt = ((struct class_1463761c0_vtbl *)((void *)&g_1463761c0));
    }
    return v1;
}
