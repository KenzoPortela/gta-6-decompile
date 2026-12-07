#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5c80.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456d5c80(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(2, (v1 << 1) + (v1 << 2));
    v3 = *(uint32_u *)&g_149df791c;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_149df7920, ((uint64_t)v3 << 1) + ((uint64_t)v3 << 2));
    }
    v4 = *(uint64_u *)&g_149df7920;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149df7920 = v2;
    *(uint32_u *)&g_149df7918 = a1;
    return;
}
