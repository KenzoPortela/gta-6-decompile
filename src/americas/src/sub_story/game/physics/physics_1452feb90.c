#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452feb90.h"
#include "americas/src/sub_story/game/physics/physics_1444562e0.h"

void sub_1452feb90(struct s_1452feb90_0 *a1, uint16_t a2)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x14_32 - 1;
    a1->f0x14_16 = v1;
    v2 = (void *)a1->f0x28_64;
    *(uint16_u *)(v2 + ((uint32_t)v1 << 4) + 10) = a2;
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(v3 != a2), 1)) {
        return;
    }
    v4 = -(int32_t)(v3 == 0);
    v5 = v3;
    while ((int32_t)v5 >= 2) {
        v5 = v5 - 1;
        v6 = (uint32_t)v5;
        if (*(uint64_u *)(v2 + (v6 << 4)) != 0) {
            v4 = v6;
            break;
        }
    }
    a1->f0x10_32 = v4;
    return;
}
