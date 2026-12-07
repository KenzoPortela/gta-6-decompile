#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c5170.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6df0.h"

void sub_1453c5170(struct s_1453c5170_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1453c5170_32 *v1, *v4;
    uint64_t v2, v3, v5;

    a1->f0x8_32 = 0;
    a1->f0xc_32 = a3 < 56 ? a3 : 56;
    v1 = (void *)a1 + 24;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v3 != (uint64_t)class_1465a9410__vf2) {
            v4 = (struct s_1453c5170_32 *)((fn_t)v3)(a1, (uint32_t)v2);
        } else {
            v4 = v1;
        }
        v5 = *(uint64_u *)(v4->f0x0_64 + 8);
        if (v5 != (uint64_t)class_14634d450__vf1) {
            ((fn_t)v5)(v4, a2, a1);
        } else {
            class_14634d450__vf1((struct class_14634d450 *)v4, a2, a1);
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 64;
    } while (v2 < a1->f0xc_32);
    return;
}

void class_14634d450__vf1(struct class_14634d450 *self, uint64_t a2, void *a3)
{
    self->f0x28_64 = (uint64_t)a3;
    self->f0x30_64 = a2;
    return;
}
