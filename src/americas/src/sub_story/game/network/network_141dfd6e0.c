#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfd6e0.h"
#include "americas/src/sub_story/game/task/ai_140874130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f80.h"

struct s_141dfd6e0_0 *sub_141dfd6e0(struct s_141dfd6e0_0 *a1)
{
    void *v1, *v2, *v12;
    uint16_t v3;
    int32_t v4, v11;
    uint128_t v5, v6;
    uint64_t v7, v10;
    v256_t v8, v9;

    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x838_64 = 127;
    a1->f0x830_64 = 0xffffffff00000000;
    a1->f0x840_32 = 0;
    a1->f0x84c_32 = 1000;
    a1->f0x858_64 = 127;
    a1->f0x860_32 = 0;
    a1->f0x850_64 = 0xffffffff00000000;
    a1->f0x86c_32 = 1000;
    a1->f0x20_32 = 512;
    a1->f0x0_64 = sub_144d9c140(4, 0x13800);
    a1->f0x8_64 = sub_144d9c140(4, 0x4800);
    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x1a_16 > 511), 0)) {
        v2 = v1;
    } else {
        v3 = a1->f0x18_16;
        v2 = (void *)sub_144d9c140(4, 2048);
        memcpy(v2, v1, (uint32_t)v3 << 2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        a1->f0x1a_16 = 512;
        a1->f0x10_64 = (uint64_t)v2;
    }
    a1->f0x18_16 = 512;
    v4 = *(uint32_u *)&g_14aa282e8;
    a1->f0x87c_32 = v4;
    a1->f0x24_32 = 0;
    v5 = u128(0x300000002, 0x100000000);
    v6 = u128(0x700000006, 0x500000004);
    v7 = 0;
    do {
        v8 = concat256_128(v6, v5);
        *(v256_u *)(v2 + (v7 << 2)) = v8;
        v9 = v_add32x8(v8, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
        v7 = v7 + 8;
    } while (v7 != 512);
    v10 = (uint64_t)v4 << 1;
    a1->f0x870_64 = 0;
    v11 = (uint32_t)(v10 + 15) & 0xfffffff0;
    memset((void *)a1 + 40, 0, 2056);
    a1->f0x878_32 = v11;
    v12 = (void *)sub_1458f4f80(v11, 16);
    a1->f0x870_64 = (uint64_t)v12;
    if (v4 != 0) {
        memset(v12, (__clobbered_rdx & 0xffffffffffffff00) | 255, v10);
    }
    return a1;
}
