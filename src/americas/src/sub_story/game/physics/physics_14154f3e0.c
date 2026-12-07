#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14154f3e0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2c0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_14154f3e0(struct s_14154f3f0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_14154f3f0(a1, a2);
}

int32_t sub_14154f3f0(struct s_14154f3f0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint64_t v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = (void *)a1 + 16;
    v2 = sub_1450cc2c0(a1->f0x8_32);
    if (__builtin_expect(!!((uint32_t)v2 != 1), 0)) {
        if ((uint32_t)v2 != 2) {
            return v2;
        }
    } else {
        sub_1451d2260(a2, v1, 4);
        v1 = (void *)a1 + 20;
    }
    return sub_1451d2260(a2, v1, 4);
}
