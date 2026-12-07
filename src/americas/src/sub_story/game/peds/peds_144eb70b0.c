#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb70b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144eb70b0(void *a1, uint8_t a2, struct s_144eb70b0_2 *a3)
{
    int32_t v1;
    void *v2, *v15;
    uint64_t v3, v6, v10, v12, v14;
    uint32_t v4, v5, v9, v11, v17;
    uint16_t v7;
    struct s_144eb70b0_35 *v8, *v13;
    bool v16;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v1 < 1) {
        return;
    }
    v2 = (void *)(*(uint64_u *)a1 + 8);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (__builtin_expect(!!((uint32_t)sub_14006a9c0(*(uint32_u *)v2) == 2), 0)) {
            v4 = v4 | ((uint32_t)1 << ((uint32_t)v3 & 0x1f));
            v5 = v5 + 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while ((uint32_t)v1 != v3);
    while (a3 != NULL) {
        v6 = 0;
        do {
            if ((v4 >> ((uint32_t)v6 & 0x1f)) & 1) goto continue_b7;
            v7 = a3->f0x38_16;
            if (v7 == 0) goto continue_b7;
            v8 = (struct s_144eb70b0_35 *)a3->f0x30_64;
            v9 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            v10 = *(uint64_u *)a1 + (v6 << 4);
            v11 = *(uint32_u *)(v10 + 8);
            v12 = v7;
            v13 = v8;
            do {
                v14 = v12 >> 1;
                v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
                v16 = *(uint32_u *)v15 >= v11;
                v12 = v16 ? v14 : ~v14 + v12;
                v13 = (struct s_144eb70b0_35 *)(v16 ? (uint64_t)v13 : (uint64_t)v15 + 24);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v8 + (uint64_t)v7 * 24 || v13->f0x0_32 != v11 || v13->f0xc_32 == 0) goto continue_b7;
            *(uint32_u *)*(uint64_u *)(v10 + 16) = *(uint32_u *)v13->f0x10_64;
            v5 = v5 + 1;
            if (v5 == (uint32_t)v1) {
                return;
            }
            v4 = v4 | v9;
        continue_b7:
            v6 = v6 + 1;
        } while (v6 != (uint32_t)v1);
        v17 = a3->f0x4_32;
        if (v17 == 0) break;
        a3 = (struct s_144eb70b0_2 *)sub_140065fb0(a2, v17);
    }
    return;
}
