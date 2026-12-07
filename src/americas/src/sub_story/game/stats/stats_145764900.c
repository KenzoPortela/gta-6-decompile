#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145764900.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c50b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145764900(struct s_145764900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v8;
    void *v6, *v7;

    v1 = clz32(a2 + 32);
    v2 = (uint32_t)0x80000000 >> ((uint8_t)v1 & 0x1f);
    v3 = v2 + a2;
    if (a1->f0x100_32 >= v3) {
        return;
    }
    v4 = (uint64_t)v2 << 3;
    v5 = 26 - v1;
    v6 = (void *)sub_144f97130(v4);
    memset(v6, 0, v4);
    sfence();
    v7 = (void *)a1 + (v5 << 3);
    v8 = atomic_cas64((uint64_t)v7, 0, (uint64_t)v6);
    if (-v8 != 0) {
        if (v6 != NULL) {
            sub_144d9c130(v6); return;
        }
    } else {
        v9 = atomic_cas32((uint64_t)&a1->f0x100_32, a2, v3);
        a1->f0x104_32 = a2;
    }
    return;
}
