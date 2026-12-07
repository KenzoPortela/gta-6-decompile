#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ef770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"

void sub_1427ef770(struct s_1427ef770_0 *a1)
{
    void *v1, *v3, *v8;
    uint16_t v2, v7;
    uint64_t v4, v5, v9, v10, v11, v12, v13;
    struct s_1427ef770_32 *v6;
    uint64_t local_30;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    sub_1427ef880(v1, a1->f0xc_32);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL) {
                sub_1457a9180(v6->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x20_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v8 + v10);
            if (v11 != 0) {
                sub_1427ef770(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    if (a1->f0x2a_16 != 0) {
        v12 = a1->f0x20_64;
        sub_144fc9930(&local_30, 0);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x1a_16 != 0) {
        v13 = a1->f0x10_64;
        sub_144fc9930(&local_30, 0);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        sub_144fd9d80(local_30);
    }
    return;
}

void sub_1427ef880(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) + 32;
    if (*(uint64_u *)v1 != 0) {
        *(uint64_u *)v1 = 0;
    }
    return;
}
