#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/audio/audio_145376080.h"

void sub_1400685d0(struct s_140068600_0 *a1, struct s_140068600_1 *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a4;
    local_18 = v1;
    sub_140068600(a1, a2, &local_18, &local_28);
    return;
}

void sub_140068600(struct s_140068600_0 *a1, struct s_140068600_1 *a2, void *a3, void *a4)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint128_t v1, v2, v4;
    v256_t v3;
    uint32_t v5, v6, v7;
    uint64_t v8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = concat256_128(ymm0h, xmm0);
    *(v256_u *)a2 = v_eq32x8(v3, v3);
    a2->f0x20_16 = 0;
    a2->f0x22_8 = 0;
    if ((a1->f0xa0_8 & 1) == 0) {
        return;
    }
    a2->f0x22_8 = 1;
    v4 = *(uint128_u *)((void *)a1 + 12);
    v5 = a1->f0x18_32;
    v6 = a1->f0x10_32;
    v7 = a1->f0x14_32;
    *(uint128_u *)((void *)a2 + 16) = v4;
    ((void (*)(FD_ANYARGS))sub_145376080)(a1, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), v1, (uint32_t)(v1 >> 32), a2, (void *)a2 + 8, (void *)a2 + 4, (void *)a2 + 12,   &v8);
    if ((uint8_t)v8 == 0) {
        a2->f0x21_8 = 1;
        return;
    }
    a2->f0x20_8 = 1;
    if (a2->f0x0_32 != (uint32_t)v4 && a2->f0x8_32 != v7 && a2->f0x4_32 != v6 && a2->f0xc_32 != v5) {
        return;
    }
    a2->f0x21_8 = 1;
    return;
}
