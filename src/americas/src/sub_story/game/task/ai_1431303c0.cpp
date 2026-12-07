#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431303c0.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463ce2f0 *sub_1431303c0(uint64_t a1)
{
    struct class_1463ce2f0 *v1;

    v1 = (struct class_1463ce2f0 *)sub_144f97130(48);
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce2f0_vtbl *)((void *)&g_1463ce2f0));
    v1->f0x28_64 = 0;
    return v1;
}

struct class_1463ce2f0 *sub_143130400(uint64_t a1, void *a2)
{
    struct class_1463ce2f0 *v1;

    v1 = ((struct class_1463ce2f0 *)(*(ptr_u *)a2));
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463ce2f0_vtbl *)((void *)&g_1463ce2f0));
    v1->f0x28_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
