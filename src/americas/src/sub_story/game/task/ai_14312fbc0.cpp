#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14312fbc0.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463ce480 *sub_14312fbc0(uint64_t a1)
{
    struct class_1463ce480 *v1;

    v1 = (struct class_1463ce480 *)sub_144f97130(40);
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce480_vtbl *)((void *)&g_1463ce480));
    return v1;
}
