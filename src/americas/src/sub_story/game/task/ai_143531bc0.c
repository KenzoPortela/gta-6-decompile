#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143531bc0_0 *sub_143531bc0(struct s_143531bc0_0 *a1, struct s_143531bc0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10;
    uint128_t v2;
    uint32_t v3, v7;
    uint64_t v5, v9;

    a1->f0x0_64 = a2->f0x10_64;
    a1->f0x8_32 = a2->f0x20_32;
    a1->f0xc_32 = a2->f0x24_32;
    a1->f0x10_32 = a2->f0x28_32;
    a1->f0x14_32 = a2->f0x2c_32;
    v1 = (void *)a1 + 24;
    if ((int8_t)a2->f0x3f_8 < 0) {
        *(uint128_u *)v1 = *(uint128_u *)&a2->f0x30_64;
    } else {
        sub_1401bd1f0(v1, a2->f0x30_64, a2->f0x38_16);
    }
    *(uint64_u *)((void *)a1 + 40) = a2->f0x58_64;
    *(uint64_u *)((void *)a1 + 48) = a2->f0x64_64;
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 108);
    a1->f0x48_64 = a2->f0x80_64;
    a1->f0x50_32 = a2->f0x88_32;
    a1->f0x58_64 = (uint64_t)&g_1466fe170;
    v2 = *(uint128_u *)((void *)a2 + 257);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 248);
    *(uint128_u *)((void *)a1 + 105) = v2;
    a1->f0x58_64 = (uint64_t)&g_1466fe130;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 192);
    a1->f0xa0_32 = 0;
    *(uint128_u *)&a1->f0xa8_32 = 0;
    v3 = a2->f0x4c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x50_64;
        v5 = (uint64_t)v3 << 2;
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0xb0_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0xa8_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0xac_32 = v3;
    }
    a1->f0xb8_32 = 0;
    a1->f0xbc_32 = a2->f0x40_32;
    a1->f0xc0_32 = a2->f0x44_32;
    *(uint128_u *)&a1->f0xc8_32 = 0;
    v7 = a2->f0xac_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0xb0_64;
        v9 = (uint64_t)v7 << 2;
        v10 = (void *)sub_144d9c140(4, v9);
        a1->f0xd0_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0xc8_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0xcc_32 = v7;
    }
    a1->f0xd8_8 = a2->f0x8c_8;
    a1->f0xd9_8 = a2->f0x9e_8;
    a1->f0xe0_8 = a2->f0x91_8;
    a1->f0xe1_8 = a2->f0x92_8;
    return a1;
}
