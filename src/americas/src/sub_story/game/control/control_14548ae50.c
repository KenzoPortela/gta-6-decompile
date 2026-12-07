#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_14548ae50(struct s_14548ae50_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v9;
    uint64_t v6, v7, v11;
    struct s_14548ae50_32 *v8;
    bool v10;
    uint128_t local_58;
    uint128_t local_48;

    sub_144f2b0e0(&local_48);
    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    for (;;) {
        v9 = (void *)v8->f0x8_64;
        local_58 = local_48;
        VCALL(v9, 1)(v9, &local_58, v7);
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v6 = v4 + 1;
            for (;;) {
                v10 = (uint32_t)v6 == v3;
                if ((uint32_t)v6 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 272 + ((uint32_t)v6 & 0xf)))) goto L_b10;
                v6 = (uint32_t)v6 + 1;
            }
            v6 = v3;
        } else {
            v6 = v3;
        }
    L_b10:
        v7 = ((uint32_t)v6 & 0xf) << 4;
        v11 = v7 + ((uint64_t)((uint32_t)v6 >> 4) * 272 + (uint64_t)v2);
        v8 = (struct s_14548ae50_32 *)(v11 + 16);
        if (v11 == (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272 + a1->f0x30_64) break;
        v4 = v6;
    }
    return v6;
}
