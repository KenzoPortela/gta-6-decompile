#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void sub_141df1e70(struct s_141df1e70_0 *a1, struct s_141df1e70_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint64_t v2, v5, v13, v14, v18;
    struct s_141df1e70_32 *v6, *v15;
    uint8_t v12;
    void *v16, *v17;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    local_50 = (uint64_t)a2;
    local_48 = (uint64_t)a1;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x1c_32;
    v4 = a2->f0x28_32;
    v5 = a2->f0x8_64;
    v6 = (struct s_141df1e70_32 *)a1->f0x8_64;
    v7 = a2->f0x10_32;
    v8 = a2->f0x18_32;
    local_54 = v3;
    local_58 = v4;
    v9 = a2->f0x2c_32;
    v10 = a2->f0x30_32;
    v11 = a2->f0x38_32;
    v12 = (v5 != 0) & (v2 != 0);
    local_5c = v9;
    local_60 = v10;
    local_64 = v11;
    v13 = 0;
    do {
        if (v12 == 0) {
            if ((uint8_t)sub_144fc2ca0(v7) != 0 && (v6->f0x0_64 == 0 || v6->f0x8_64 == 0)) {
                if ((uint8_t)sub_144fc2ca0(v6->f0x10_32) != 0) goto L_b5;
            }
        } else if (v5 == v6->f0x8_64 && v2 == v6->f0x0_64) goto L_b5;
        if ((uint8_t)sub_144fc2ca0(v7) != 0) goto continue_b16;
        if (v7 != v6->f0x10_32) goto continue_b16;
    L_b5:
        if (v8 != v6->f0x18_32) goto continue_b16;
        if (v3 != v6->f0x1c_32) goto continue_b16;
        if (v4 != v6->f0x28_32) goto continue_b16;
        if (v9 != v6->f0x2c_32) goto continue_b16;
        if (v10 != v6->f0x30_32) goto continue_b16;
        if (v11 != v6->f0x38_32) goto continue_b16;
        sub_14255c2f0(a1, a2);
        v14 = a1->f0x4_32;
        v15 = (struct s_141df1e70_32 *)a1->f0x8_64;
        v16 = (void *)v15 + v13 * 72;
        v17 = v16 + 72;
        v18 = v14 * 72;
        if ((uint64_t)v17 != (uint64_t)v15 + v18) {
            memmove(v16, v17, (v18 - ((v13 << 3) + (v13 << 6)) - 144) / 72 * 72 + 72);
            v14 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v14 - 1;
        return;
    continue_b16:
        v13 = v13 + 1;
        v6 = (void *)v6 + 72;
    } while (v1 != v13);
    return;
}
