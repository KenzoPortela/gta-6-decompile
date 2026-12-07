#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a6b70.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456a6b70(struct class_14667b510 *a1)
{
    struct class_14667bd60 *v1;

    v1 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_1456a6bb0(v1, a1);
    }
    a1->f0x108_64 = (uint64_t)v1;
    return;
}

struct class_14667bd60 *sub_1456a6bb0(struct class_14667bd60 *a1, struct class_14667b510 *a2)
{
    uint32_t v1;
    uint8_t local_18[12];

    v1 = a2->f0xd4_32;
    *(uint64_u *)local_18 = a2->f0x88_64;
    *(uint32_u *)&local_18[8] = v1;
    ((struct class_14667bd60 *)(a1))->ctor(a2->f0xd0_32, ((struct s_140004ce0_1 *)(local_18)));
    return a1;
}
