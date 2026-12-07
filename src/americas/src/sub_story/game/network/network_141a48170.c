#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a48170.h"
#include "americas/src/sub_story/game/streaming/streaming_14144b7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580ff60.h"

void sub_141a48170(struct s_141a48170_0 *a1, struct s_141a48270_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_14144b7f0_0 *v3, *v6, *v8, *v9;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_14144b7f0_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_14144b7f0_0 *)sub_144d9c140(8, (uint64_t)v4 * 56);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_14144b7f0_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 * 56;
            local_48 = (uint64_t)a2;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_141a48270(v8, v9);
                }
                v8 = (void *)v8 + 56;
                v9 = (void *)v9 + 56;
                v10 = v10 - 56;
            } while (v10 != 0);
            do {
                sub_14144b7f0(v6);
                v6 = (void *)v6 + 56;
                v7 = v7 - 56;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_141a48270((void *)v3 + (uint64_t)(uint32_t)v2 * 56, a2); return;
}

struct s_141a48270_0 *sub_141a48270(struct s_141a48270_0 *a1, struct s_141a48270_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    v1 = (void *)a1 + 40;
    *(uint128_u *)v1 = 0;
    v2 = a2->f0x2c_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = a2->f0x30_64;
    sub_14580ff60(v1, v2);
    v4 = a1->f0x30_64;
    v5 = (uint64_t)v2 * 56;
    do {
        if (v4 != 0) {
            sub_141a48270(v4, v3);
        }
        v4 = v4 + 56;
        v3 = v3 + 56;
        v5 = v5 - 56;
    } while (v5 != 0);
    a1->f0x2c_32 = v2;
    return a1;
}
