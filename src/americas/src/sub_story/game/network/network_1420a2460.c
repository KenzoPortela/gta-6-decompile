#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2460.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1420a2460(struct s_1420a2460_0 *a1)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    void *v5, *v6;
    uint64_t v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0x0_32), 0)) {
        v2 = v1 / 2;
        v3 = ((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1;
        if (v3 < 5) {
            v4 = v1;
            v5 = (void *)a1 + 32;
        } else {
            v5 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v3 << 5);
            v4 = a1->f0x4_32;
        }
        if (v4 != 0) {
            memcpy(v5, a1->f0x10_64, (int64_t)v4 << 5);
        }
        v6 = (void *)a1->f0x10_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v5;
        a1->f0x0_32 = v3;
        v7 = a1->f0x4_32;
    } else {
        v7 = (uint32_t)v1;
        v5 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = v7 + 1;
    return v5 + ((int64_t)(int32_t)v7 << 5);
}
