#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141feead0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void sub_141feead0(void *a1, struct s_141feead0_1 *a2)
{
    uint32_t v1, v2, v11, v16;
    uint16_t v3;
    void *v4, *v6, *v14, *v17;
    uint64_t v5, v7, v9, v10, v12;
    struct s_141feead0_32 *v8;
    struct s_141feead0_33 *v13;
    uint128_t v15;

    v1 = *(uint32_u *)a1;
    if (v1 <= a2->f0xa_16) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        v5 = ((int64_t)(int32_t)v1 << 2) + ((int64_t)(int32_t)v1 << 3);
        v6 = (void *)sub_144d9c140(4, v5);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v6, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        }
        if (v1 != v3) {
            v7 = (uint64_t)((uint32_t)v3 << 2) * 3;
            v8 = v6 + v7;
            v9 = v5 - v7;
            do {
                if (v8 != NULL) {
                    v8->f0x0_64 = 0;
                    v8->f0x8_32 = 0;
                }
                v8 = (void *)v8 + 12;
                v9 = v9 - 12;
            } while (v9 != 0);
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(v4);
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v6;
        v2 = *(uint32_u *)a1;
    }
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = (uint32_t)sub_144da2350(v10);
            v12 = a2->f0x8_16;
            v10 = v10 + 1;
            v13 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)(v11 / 3) << 3) + 8) + (uint64_t)(v11 % 3) * 40 + 8);
            v14 = (void *)a2->f0x0_64;
            v15 = v13->f0x8_64;
            v16 = v13->f0x0_32;
            a2->f0x8_16 = v12 + 1;
            v17 = v14 + v12 * 12;
            *(uint32_u *)v17 = v16;
            *(uint64_u *)(v17 + 4) = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
        } while (v2 != v10);
    }
    return;
}
