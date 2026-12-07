#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190df50.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/peds/peds_1422746f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14190df50_0 *sub_14190df50(struct s_14190df50_0 *a1, struct s_14190df50_1 *a2)
{
    uint32_t v1, v6, v10, v13;
    void *v2, *v4, *v5, *v7, *v9, *v11, *v14, *v16;
    uint64_t v3, v8, v12, v15;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    v5 = (void *)a1 + 16;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)v6 << 3;
        sub_14190d670(v5, v6);
        memcpy(a1->f0x18_64, v7, v8);
        a1->f0x14_32 = v6;
    }
    v9 = (void *)a1 + 32;
    *(uint128_u *)v9 = 0;
    v10 = a2->f0x24_32;
    if (v10 != 0) {
        v11 = (void *)a2->f0x28_64;
        v12 = (uint64_t)v10 << 5;
        sub_1422746f0(v9, v10);
        memcpy(a1->f0x28_64, v11, v12);
        a1->f0x24_32 = v10;
    }
    *(uint128_u *)&a1->f0x30_32 = 0;
    v13 = a2->f0x34_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x38_64;
        v15 = (uint64_t)v13 << 5;
        v16 = (void *)sub_144d9c140(16, v15);
        a1->f0x38_64 = (uint64_t)v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        a1->f0x30_32 = v13;
        memcpy(v16, v14, v15);
        a1->f0x34_32 = v13;
    }
    return a1;
}
