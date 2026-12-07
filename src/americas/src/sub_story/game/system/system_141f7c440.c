#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7c440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"

int32_t sub_141f7c440(struct s_141f7c440_0 *a1, struct class_1466a6a00 *a2)
{
    uint64_t rsi;
    void *v1, *v2, *v6;
    uint32_t v3, v5;
    uint64_t v4;
    uint128_t v7;
    struct s_141f7c440_32 *v8;
    int32_t v9;
    struct s_141f7c440_33 *v10;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = a1->f0x508_32;
    v4 = v2 != NULL ? (uint64_t)v2 + 24 : (uint64_t)v1 + 40;
    if ((int32_t)v3 < 0) {
        return 0;
    }
    if (v3 >= *(uint16_u *)(v4 + 8)) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = *(ptr_u *)(*(uint64_u *)v4 + ((int64_t)(int32_t)v3 << 3));
    v7 = *(uint128_u *)(v6 + 8);
    *(uint128_u *)&a2->f0x14_64 = *(uint128_u *)(v6 + 20);
    *(uint128_u *)((void *)a2 + 8) = v7;
    *(v256_u *)((void *)a2 + 40) = *(v256_u *)(v6 + 40);
    v8 = (struct s_141f7c440_32 *)a1->f0x60_64;
    if (v8 == NULL) {
        return v5;
    }
    v9 = a1->f0x514_32;
    if (v9 < 0) {
        return v5;
    }
    if (v9 >= v8->f0x18_16) {
        return v5;
    }
    v10 = *(ptr_u *)(v8->f0x10_64 + ((int64_t)v9 << 3));
    if (v10 == NULL) {
        return v5;
    }
    if (sub_1404a94d0(v10->f0xc_32, v10->f0x10_32) != 0) {
        a2->f0xc_64 = v10->f0xc_64;
    }
    if (sub_1404a94c0(v10->f0x14_32, v10->f0x18_32) != 0) {
        a2->f0x14_64 = v10->f0x14_64;
    }
    if (sub_1404a94f0(v10->f0x1c_32, v10->f0x20_32) == 0) {
        return v5;
    }
    a2->f0x1c_64 = v10->f0x1c_64;
    return v5;
}
