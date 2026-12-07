#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431306f0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463ce260 *sub_1431306f0(uint64_t a1)
{
    struct class_1463ce260 *v1;

    v1 = (struct class_1463ce260 *)sub_144f97130(40);
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce260_vtbl *)((void *)&g_1463ce260));
    return v1;
}

struct class_1463ce260 *sub_143130730(uint64_t a1, void *a2)
{
    struct class_1463ce260 *v1;

    v1 = ((struct class_1463ce260 *)(*(ptr_u *)a2));
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce260_vtbl *)((void *)&g_1463ce260));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
