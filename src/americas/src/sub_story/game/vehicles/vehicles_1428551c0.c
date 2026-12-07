#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428551c0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428551c0(struct class_1462f89b0 *a1, struct class_1462f8a40 *a2)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                if ((((uint64_t)v3 - (uint64_t)v2) >> 34) & 1) break;
                return;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (v1 != a1->f0x2a_16) {
        v5 = v1;
        v6 = v2;
    } else {
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        memcpy(v6, v2, (uint32_t)v1 << 3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x2a_16 = v1 + 16;
        a1->f0x20_64 = (uint64_t)v6;
        v5 = a1->f0x28_16;
    }
    a1->f0x28_16 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = a2;
    return;
}
