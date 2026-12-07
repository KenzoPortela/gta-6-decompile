#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c32e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465d1fc0 *class_1465c9650__vf1(uint64_t a1, void *a2)
{
    struct class_1465d1fc0 *v1;
    v256_t v2;

    v1 = (struct class_1465d1fc0 *)sub_144f97130(96);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = *(v256_u *)(a2 + 16);
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)a2;
        *(v256_u *)((void *)v1 + 32) = v2;
        v1->f0x48_8 = 1;
        v1->vt = (void *)&g_1465d1fc0;
        v1->f0x5c_32 = 0;
        *(uint128_u *)((void *)v1 + 76) = 0;
    }
    return v1;
}
