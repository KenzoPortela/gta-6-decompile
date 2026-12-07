#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e0a690.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/physics/physics_143e091c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_143e0a690(void)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    struct s_143e0a690_33 *v6;
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    *(uint64_u *)&g_1498c1990 = 0;
    v1 = *(uint64_u *)&g_1498c1998;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1498c19a0;
    v3 = *(ptr_u *)&g_1498c19b0;
    *(uint64_u *)&g_1498c1998 = 0;
    *(uint64_u *)&g_1498c1988 = 0;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + (v4 << 3));
            if (v5 != 0) {
                sub_144d9c130(v5);
                v2 = *(uint64_u *)&g_1498c19a0;
                v3 = *(ptr_u *)&g_1498c19b0;
            }
            v4 = v4 + 1;
        } while (v4 < v2);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1498c19b0 = 0;
    *(uint64_u *)&g_1498c19a0 = 0;
    *(uint64_u *)&g_1498c19a8 = 0;
    *(uint32_u *)&g_1498c19b8 = 0;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6->f0xf50_64 = 0;
    v6->f0xf58_32 = 0;
    v6->f0xf5c_32 = 0;
    sub_144fd9d80(local_10);
    return;
}
