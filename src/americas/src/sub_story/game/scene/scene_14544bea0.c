#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14544bea0_0 *sub_14544bea0(struct s_14544bea0_0 *a1, struct s_14544bea0_1 *a2)
{
    v256_t v1, v7, v8, v9, v10;
    uint32_t v2;
    uint64_t v3, v4, v12, v13, v14, v15;
    void *v5, *v6;
    int32_t v11;
    uint128_t v16;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    a1->f0x40_64 = 32;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        if (v2 > 32) {
            a1->f0x40_32 = v2;
        }
        v3 = (uint64_t)a2 + ((uint64_t)v2 << 3) + 72;
        v4 = 72;
        do {
            v5 = (void *)a1 + v4;
            *(uint32_u *)v5 = 0;
            v6 = (void *)a2 + v4;
            *(uint32_u *)v5 = *(uint32_u *)v6;
            *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            v4 = v4 + 8;
        } while ((uint64_t)v6 + 8 != v3);
        a1->f0x44_32 = v2;
    }
    a1->f0x150_32 = a2->f0x150_32;
    a1->f0x148_64 = a2->f0x148_64;
    v7 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)((void *)a1 + 352) = v7;
    v8 = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)((void *)a1 + 448) = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 416) = v8;
    v9 = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 512) = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)((void *)a1 + 480) = v9;
    v10 = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)((void *)a1 + 576) = v10;
    memcpy((void *)a1 + 608, (void *)a2 + 608, 228);
    v11 = a2->f0x36c_32;
    a1->f0x36c_32 = v11;
    if (v11 != 0) {
        v12 = (int64_t)v11 << 2;
        v13 = 0;
        for (;;) {
            *(uint32_u *)((void *)a1 + v13 + 836) = *(uint32_u *)((void *)a2 + v13 + 836);
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(uint64_u *)v14;
    if (v15 == 0) {
        a1->f0x370_64 = 0;
    }
    a1->f0x370_64 = a2->f0x370_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        a1->f0x378_8 = 0;
    }
    a1->f0x378_8 = a2->f0x378_8;
    a1->f0x379_8 = a2->f0x379_8;
    sub_14520fcb0((void *)a1 + 890, (void *)a2 + 890);
    v16 = *(uint128_u *)((void *)a2 + 905);
    *(uint128_u *)((void *)a1 + 892) = *(uint128_u *)((void *)a2 + 892);
    *(uint128_u *)((void *)a1 + 905) = v16;
    return a1;
}
