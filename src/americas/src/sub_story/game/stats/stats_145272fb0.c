#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145272fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"

void sub_145272fb0(struct s_145272fb0_0 *a1)
{
    int64_t v1, v4, v6, v7, v8, v10, v11;
    uint32_t v2, v3;
    bool v5, v9, v12;
    uint64_t local_38;

    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v3 = v2;
    while (v3 != 0) {
        if (v1 < 4294967296) {
            pause();
            v1 = a1->f0x8_64;
        } else {
            v4 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
            v5 = v1 == v4;
            v6 = v5 ? v1 : v4;
            if (v1 == v6) goto L_b11;
            v1 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = a1->f0x8_64;
    local_38 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_38) != 0) break;
            v7 = local_38;
        }
    }
L_b11:
    VCALL(a1, 9)(a1);
    v10 = a1->f0x8_64;
    do {
        local_38 = v10;
        for (; v10 < 0; v10 = local_38) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_38) != 0) {
                return;
            }
        }
        v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + 4294967296));
        v12 = v10 == v11;
        v10 = v12 ? v10 : v11;
    } while (local_38 != (uint64_t)v10);
    return;
}
