#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdbef0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/physics/physics_143e091c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145bdbef0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    *(uint64_u *)&g_1498c19a0 = a1;
    v1 = a1 << 3;
    *(uint64_u *)&g_1498c19a8 = a2;
    v2 = (void *)sub_144f97130(v1);
    *(ptr_u *)&g_1498c19b0 = v2;
    memset(v2, 0, v1);
    v3 = a2 << 7;
    v4 = (void *)sub_144f97130(v3);
    *(ptr_u *)v2 = v4;
    memset(v4, 0, v3);
    *(uint32_u *)&g_1498c19b8 = 0;
    v5 = (uint32_t)a3;
    if (*(uint64_u *)&g_1498c1990 < v5 && *(uint64_u *)&g_1498c1988 < v5) {
        sub_145bdbfc0(v5);
    }
    *(uint64_u *)&g_1498c1990 = v5;
    memset(*(uint64_u *)&g_1498c1998, 0, a3 << 4);
    sub_144fd9d80(local_28);
    return;
}

void sub_145bdbfc0(uint64_t a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, a1 << 4);
    v2 = *(uint64_u *)&g_1498c1990;
    v3 = *(ptr_u *)&g_1498c1998;
    if (v2 != 0) {
        memcpy(v1, v3, v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498c1998 = v1;
    *(uint64_u *)&g_1498c1988 = a1;
    return;
}
