#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230f750.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_14230f750(struct s_14230f750_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint64_t local_30;

    v1 = a1->f0x0_32;
    if (v1 >= a2) {
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)v1 * 784;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = a1->f0x8_64;
        sub_144fc9930(&local_30, 0);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(local_30);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v2 = (uint64_t)a2 * 784;
        sub_144fc9930(&local_30, 0);
        v3 = (void *)sub_144d9c140(16, v2);
        sub_144fd9d80(local_30);
        a1->f0x8_64 = (uint64_t)v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = a2;
    }
    v5 = v2 + (uint64_t)v3;
    for (;;) {
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(v3 + 8) = 0x8080808080808080;
        v3 = v3 + 784;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
}
