#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9060.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_142ef9060(struct s_142ef9060_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v6, v9;
    struct s_142ef9060_32 *v5;

    v1 = (void *)a1->f0x1d0_64;
    v2 = a1->f0x1cc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5->f0x18_32 == a2 && v5->f0x1c_32 == a3) {
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = (struct s_142ef9060_32 *)sub_144f97130(32);
    if (v5 != NULL) {
        *(uint128_u *)v5 = 0;
        *(uint64_u *)((void *)v5 + 13) = 0;
        v5->f0x18_32 = a2;
        v5->f0x1c_32 = a3;
    }
    if (v2 != a1->f0x1c8_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x1cc_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0x1d0_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x1d0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x1d0_64 = (uint64_t)v1;
        a1->f0x1c8_32 = v7;
        v6 = a1->f0x1cc_32;
    }
    a1->f0x1cc_32 = (uint32_t)v6 + 1;
    *(ptr_u *)(v1 + (v6 << 3)) = v5;
    return (void *)v5;
}
