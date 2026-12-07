#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d9d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void *sub_144d9d9f0(struct s_144d9d9f0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    int64_t v3;
    void *v4;

    v1 = a1->f0x18_32;
    if (v1 < 0) {
        return NULL;
    }
    v2 = (int64_t)v1 * 24584;
    v3 = (int64_t)v1 + 1;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_144d9da50(a1->f0x8_64 + v2) == 0), 0)) {
            v4 = (void *)sub_144d9da60(a1->f0x8_64 + v2);
            if (v4 != NULL) {
                return v4;
            }
        }
        if (v3 > 1) {
            v2 = v2 - 0x6008;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return NULL;
}

int8_t sub_144d9da50(struct s_144d9da50_0 *a1)
{
    return a1->f0x0_32 == a1->f0x4_32;
}

uint64_t sub_144d9da60(struct s_144d9da60_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4, v10;
    uint32_t v6;
    bool v8;

    do {
        v1 = a1->f0x4_32;
        for (;;) {
            v2 = v1 & 0x7ff;
            v3 = v1 + 1;
            v4 = (uint64_t)a1 + (v2 << 2) + 8;
            v5 = *(uint32_u *)v4;
            v6 = v5 - v3;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(uint64_u *)((void *)a1 + (v2 << 3) + 8200);
                *(uint32_u *)v4 = v1 + 2048;
                return v10;
            }
            v1 = v9;
        }
    } while (v6 > -1);
    return 0;
}
