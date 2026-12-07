#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455c9650.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1455c9650(struct s_1455c9650_0 *a1, struct s_1455c9650_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    v256_t v5;

    a1->f0x48_8 = 1;
    v1 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a2->f0x0_64;
        if (v2 == 0) {
            v3 = ((fn_t)v1)();
        } else {
            v3 = ((fn_t)v1)(v2, a1);
        }
        if ((uint8_t)v3 != 0) {
            return;
        }
    }
    v4 = *(ptr_u *)(a1->f0x40_64 + 8);
    v5 = *(v256_u *)(v4 + 32);
    *(v256_u *)a1 = *(v256_u *)v4;
    *(v256_u *)((void *)a1 + 32) = v5;
    return;
}
