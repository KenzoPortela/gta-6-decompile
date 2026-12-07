#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dea60.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1413dea60(struct s_1413dea60_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1413dea60_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_1413dea60_32 *)v6->f0x10_64;
                v8 = v2 + ((uint64_t)((uint32_t)sub_1413deb10(v6->f0x0_64) % a2) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
