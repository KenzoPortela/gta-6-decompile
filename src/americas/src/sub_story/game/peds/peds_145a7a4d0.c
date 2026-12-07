#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a7a4d0(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149e72058 = 0xaaaaaaaaffffffff;
    *(uint8_t *)&g_149e72060 = 32;
    *(uint32_u *)&g_149e72064 = 0xffffffff;
    *(uint64_u *)&g_149e72068 = 0x3f80000000000000;
    *(uint64_u *)&g_149e72070 = 0x3f800000ffffffff;
    *(uint32_u *)&g_149e72098 = 0xffffffff;
    *(v256_u *)&g_149e72078 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&g_149e7209c = 0;
    *(uint64_u *)&g_149e720a0 = 0xffffffff00000000;
    *(uint64_u *)((void *)&g_149e720a0 + 8) = 0xffffffffffffffff;
    *(uint16_u *)&g_149e720b0 = 2;
    *(uint64_u *)&g_149e720b4 = 0xffffffff00000000;
    *(uint64_u *)((void *)&g_149e720b4 + 8) = 0xffffffff;
    *(uint32_u *)&g_149e720c4 = 0xffffffff;
    *(uint64_u *)&g_149e720c8 = 0xbf8000003f800000;
    *(uint64_u *)&g_149e720d0 = 0xffffffffbf800000;
    *(uint64_u *)((void *)&g_149e720d0 + 8) = 0xffffffff;
    *(uint64_u *)&g_149e720e0 = 0xffffffff00005dc0;
    *(uint32_u *)&g_149e720e8 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint8_t *)&g_149e720ec = 0;
    }
    *(uint64_u *)&g_149e720f0 = 0x3f800000bf800000;
    *(uint64_u *)&g_149e720f8 = 0xffffffffffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint8_t *)&g_149e72100 = 0;
    }
    *(uint32_u *)&g_149e72104 = 0xffffffff;
    *(uint8_t *)&g_149e72108 = 0;
    *(v256_u *)&g_149e7210c = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e7212c = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e7214c = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e7216c = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e7218c = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e721ac = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e721cc = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e721ec = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(uint8_t *)&g_149e7220c = 0;
    *(v256_u *)&g_149e72210 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e72230 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e72250 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e72270 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e72290 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e722b0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e722d0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)&g_149e722f0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(uint8_t *)&g_149e72310 = 0;
    *(uint32_u *)&g_149e72314 = 0xffffffff;
    *(uint64_u *)&g_149e72318 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72320 = 0xffffffff;
    *(uint64_u *)&g_149e72324 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7232c = 0xffffffff;
    *(uint64_u *)&g_149e72330 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72338 = 0xffffffff;
    *(uint64_u *)&g_149e7233c = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72344 = 0xffffffff;
    *(uint64_u *)&g_149e72348 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72350 = 0xffffffff;
    *(uint64_u *)&g_149e72354 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7235c = 0xffffffff;
    *(uint64_u *)&g_149e72360 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72368 = 0xffffffff;
    *(uint64_u *)&g_149e7236c = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72374 = 0xffffffff;
    *(uint64_u *)&g_149e72378 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72380 = 0xffffffff;
    *(uint64_u *)&g_149e72384 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7238c = 0xffffffff;
    *(uint64_u *)&g_149e72390 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72398 = 0xffffffff;
    *(uint64_u *)&g_149e7239c = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723a4 = 0xffffffff;
    *(uint64_u *)&g_149e723a8 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723b0 = 0xffffffff;
    *(uint64_u *)&g_149e723b4 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723bc = 0xffffffff;
    *(uint64_u *)&g_149e723c0 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723c8 = 0xffffffff;
    *(uint64_u *)&g_149e723cc = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723d4 = 0xffffffff;
    *(uint64_u *)&g_149e723d8 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723e0 = 0xffffffff;
    *(uint64_u *)&g_149e723e4 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723ec = 0xffffffff;
    *(uint64_u *)&g_149e723f0 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e723f8 = 0xffffffff;
    *(uint64_u *)&g_149e723fc = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72404 = 0xffffffff;
    *(uint64_u *)&g_149e72408 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72410 = 0xffffffff;
    *(uint64_u *)&g_149e72414 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7241c = 0xffffffff;
    *(uint64_u *)&g_149e72420 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72428 = 0xffffffff;
    *(uint64_u *)&g_149e7242c = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72434 = 0xffffffff;
    *(uint64_u *)&g_149e72438 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72440 = 0xffffffff;
    *(uint64_u *)&g_149e72444 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7244c = 0xffffffff;
    *(uint64_u *)&g_149e72450 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72458 = 0xffffffff;
    *(uint64_u *)&g_149e7245c = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72464 = 0xffffffff;
    *(uint64_u *)&g_149e72468 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72470 = 0xffffffff;
    *(uint64_u *)&g_149e72474 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e7247c = 0xffffffff;
    *(uint64_u *)&g_149e72480 = 0x3f8000003f800000;
    *(uint32_u *)&g_149e72488 = 0xffffffff;
    *(uint64_u *)&g_149e7248c = 0x3f8000003f800000;
    *(uint8_t *)&g_149e72494 = 0;
    *(v256_u *)&g_149e724f8 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e724d8 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e724b8 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e72498 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&g_149e72518 = 0;
    *(v256_u *)&g_149e7251c = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e7253c = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&g_149e7255c = 0;
    *(v256_u *)&g_149e72560 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e72580 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e725a0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e725c0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e725e0 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e72600 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e72620 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_149e72640 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&g_149e72660 = 0;
    *(uint8_t *)&g_149e72674 = 0;
    *(uint128_u *)&g_149e72664 = 0;
    *(uint8_t *)&g_149e72688 = 0;
    *(uint128_u *)&g_149e72678 = 0;
    *(uint8_t *)&g_149e7269c = 0;
    *(uint128_u *)&g_149e7268c = 0;
    *(uint8_t *)&g_149e726b0 = 0;
    *(uint128_u *)&g_149e726a0 = 0;
    *(uint8_t *)&g_149e726c4 = 0;
    *(uint128_u *)&g_149e726b4 = 0;
    *(uint8_t *)&g_149e726d8 = 0;
    *(uint128_u *)&g_149e726c8 = 0;
    *(uint8_t *)&g_149e726ec = 0;
    *(uint128_u *)&g_149e726dc = 0;
    *(uint8_t *)&g_149e72700 = 0;
    *(uint128_u *)&g_149e726f0 = 0;
    *(uint8_t *)&g_149e72714 = 0;
    *(uint128_u *)&g_149e72704 = 0;
    *(uint8_t *)&g_149e72728 = 0;
    *(uint128_u *)&g_149e72718 = 0;
    *(uint8_t *)&g_149e7273c = 0;
    *(uint128_u *)&g_149e7272c = 0;
    *(uint8_t *)&g_149e72750 = 0;
    *(uint128_u *)&g_149e72740 = 0;
    *(uint8_t *)&g_149e72764 = 0;
    *(uint128_u *)&g_149e72754 = 0;
    *(uint8_t *)&g_149e72778 = 0;
    *(uint128_u *)&g_149e72768 = 0;
    *(uint8_t *)&g_149e7278c = 0;
    *(uint128_u *)&g_149e7277c = 0;
    *(uint8_t *)&g_149e727a0 = 0;
    *(uint128_u *)&g_149e72790 = 0;
    return;
}
