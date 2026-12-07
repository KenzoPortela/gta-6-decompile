#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a95610.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/task/ai_14312fbc0.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463ce480 *sub_145a95610(uint64_t a1, void *a2)
{
    struct class_1463ce480 *v1;

    v1 = ((struct class_1463ce480 *)(*(ptr_u *)a2));
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce480_vtbl *)((void *)&g_1463ce480));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
