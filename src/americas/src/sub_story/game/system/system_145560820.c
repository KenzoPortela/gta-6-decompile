#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145560820.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_145560820(struct s_145560820_0 *a1, uint32_t a2, struct s_145560820_2 *a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_145560820_2 *v4, *v6;
    uint8_t v5;
    uint32_t v8, v9;
    uint32_t local_44;

    if (a2 == 0) {
        return (uint32_t)(((uint64_t)a3 - (uint64_t)a3) >> 3) * 0x38e38e39;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a2;
    v4 = (void *)a3 + v3 * 72;
    v5 = (v2 != 0) & (v1 != 0);
    v6 = a3;
    v7 = (v3 << 3) + (v3 << 6);
    do {
        if (v5 == 0) {
            v8 = a1->f0x10_32;
            if ((uint8_t)sub_144fc2ca0(v8) != 0 && (v6->f0x0_64 == 0 || v6->f0x8_64 == 0)) {
                if ((uint8_t)sub_144fc2ca0(v6->f0x10_32) != 0) goto L_b6;
            }
        } else if (v2 == v6->f0x8_64 && v1 == v6->f0x0_64) goto L_b6;
        v9 = a1->f0x10_32;
        local_44 = v9;
        if ((uint8_t)sub_144fc2ca0(v9) != 0 || v9 != v6->f0x10_32) goto continue_b13;
    L_b6:
        if (a1->f0x18_32 == v6->f0x18_32 && a1->f0x1c_32 == v6->f0x1c_32 && a1->f0x28_32 == v6->f0x28_32 && a1->f0x2c_32 == v6->f0x2c_32 && a1->f0x30_32 == v6->f0x30_32 && a1->f0x38_32 == v6->f0x38_32) {
            return (uint32_t)(((uint64_t)v6 - (uint64_t)a3) >> 3) * 0x38e38e39;
        }
    continue_b13:
        v6 = (void *)v6 + 72;
        v7 = v7 - 72;
    } while (v7 != 0);
    return (uint32_t)(((uint64_t)v4 - (uint64_t)a3) >> 3) * 0x38e38e39;
}
