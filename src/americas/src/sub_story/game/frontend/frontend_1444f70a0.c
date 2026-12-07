#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f70a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_143559380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_1444f70a0(void *a1, uint32_t a2)
{
    struct s_144a674e0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144a674e0_0 *)sub_1444f70e0(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_144a674e0(v1, a2); return;
}

void *sub_1444f70e0(void *a1)
{
    uint128_t v1;
    struct s_1444f70e0_32 *v2;
    uint64_t v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1444f70e0_32 *)sub_140d35050(local_10);
            if (v2 != NULL) {
                v3 = sub_144e24670(v2->f0x9c_32);
                return (void *)(v3 == 0 ? v3 : v3 + 304);
            }
        }
    }
    return NULL;
}
