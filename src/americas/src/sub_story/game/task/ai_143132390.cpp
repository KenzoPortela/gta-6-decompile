#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143132390.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463ce020 *sub_143132390(uint64_t a1)
{
    struct class_1463ce020 *v1;

    v1 = (struct class_1463ce020 *)sub_144f97130(64);
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->f0x28_64 = 0;
    v1->vt = ((struct class_1463ce020_vtbl *)((void *)&g_1463ce020));
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    return v1;
}

struct class_1463ce020 *sub_1431323e0(uint64_t a1, void *a2)
{
    struct class_1463ce020 *v1;

    v1 = ((struct class_1463ce020 *)(*(ptr_u *)a2));
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->f0x28_64 = 0;
    v1->vt = ((struct class_1463ce020_vtbl *)((void *)&g_1463ce020));
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 64;
    return v1;
}
