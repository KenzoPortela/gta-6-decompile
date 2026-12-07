#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbd6a0.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bbd6a0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_1476d51fc;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_1476d51f8), 0)) {
        sub_141bbd700((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1476d51fc;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1476d5200;
    *(uint32_u *)&g_1476d51fc = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void sub_141bbd700(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1476d51fc;
    v3 = *(ptr_u *)&g_1476d5200;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1476d5200 = v1;
    *(uint32_u *)&g_1476d51f8 = a1;
    return;
}
