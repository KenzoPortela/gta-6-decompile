#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21910.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141cffd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d21910(struct s_145d21910_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_145d21910_32 *v5;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(8, v3 << 4);
    }
    v4 = (uint64_t)a3 << 4;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = v2 + v4;
        v6 = (v3 << 4) - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                v5->f0xc_8 = 0;
                v5->f0x8_32 = 0;
            }
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
