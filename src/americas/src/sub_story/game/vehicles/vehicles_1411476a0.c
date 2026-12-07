#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411476a0.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"

int32_t sub_1411476a0(struct s_1411476d0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1411476c0(a1) + 1376;
    return v1;
}

int32_t sub_1411476c0(struct s_1411476d0_0 *a1)
{
    return sub_1411476d0(a1);
}

int32_t sub_1411476d0(struct s_1411476d0_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = sub_1401684c0(a1);
    v2 = (void *)a1->f0x90_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = (uint32_t)v1 + ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2);
    }
    v4 = (void *)a1->f0x98_64;
    if (v4 != NULL) {
        v3 = v3 + ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4);
    }
    return v3;
}
