#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1990.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed1990(struct s_145ed1990_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_145ed1990_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        memcpy(v4, v2, (v5 << 2) + (v5 << 3));
    }
    if (a3 != (uint32_t)a2) {
        v6 = (v5 << 2) + (v5 << 3);
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                v7->f0x8_32 = 0;
            }
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
