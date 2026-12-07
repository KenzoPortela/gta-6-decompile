#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebdaf0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ebdaf0(struct s_145ebdaf0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(8, v3 << 5);
    }
    v4 = (uint64_t)a3 << 5;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = v2 + v4;
        v6 = (v3 << 5) - v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)(v5 + 16) = 0;
            }
            v5 = v5 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
