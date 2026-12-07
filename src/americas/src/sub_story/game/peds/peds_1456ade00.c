#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ade00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1448a3250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456ade00(struct s_1456ade00_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 < 3), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    }
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                *(uint16_u *)v6 = *(uint16_u *)(v3 + v5);
            }
            v5 = v5 + 2;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
