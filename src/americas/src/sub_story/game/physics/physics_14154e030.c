#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14154e030.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_14154e030(struct s_14154e040_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_14154e040(a1, a2);
}

int32_t sub_14154e040(struct s_14154e040_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 12;
    v3 = (v1 & 3) - 1;
    if (v3 > 1) {
        v4 = v3;
    } else {
        v4 = sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 16;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0x30) != 0), 0)) {
        return sub_1451d2260(a2, v2, 4);
    }
    return v4;
}
