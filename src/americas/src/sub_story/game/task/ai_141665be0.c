#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141665be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141665be0_0 *sub_141665be0(struct s_141665be0_0 *a1)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    a1->f0x0_64 = 2000;
    v1 = 16;
    do {
        sub_141665c80((void *)a1 + v1);
        v1 = v1 + 528;
    } while (v1 != 0x101d10);
    a1->f0x4_32 = 2000;
    *(uint32_u *)((uint64_t)a1 + 0x101d10) = 2000;
    *(uint64_u *)((uint64_t)a1 + 0x102cb8) = 2000;
    *(uint16_u *)((uint64_t)a1 + 0x103c60) = 0;
    v2 = u128(0x7000600050004, 0x3000200010000);
    v3 = u128(0xf000e000d000c, 0xb000a00090008);
    v4 = 0x80e8c;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)((void *)a1 + (v4 << 1)) = v5;
        v6 = v_add16x16(v5, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 16;
    } while (v4 != 0x8165c);
    *(uint32_u *)((uint64_t)a1 + 0x101d14) = 2000;
    return a1;
}

struct s_141665c80_0 *sub_141665c80(struct s_141665c80_0 *a1)
{
    void *v1;
    struct s_141665c80_33 *v2;
    uint64_t v3;

    sub_141665e00(a1);
    sub_144ff6bf0((void *)a1 + 336);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    a1->f0x178_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        a1->f0x180_8 = 0;
    }
    a1->f0x188_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x190_8 = 0;
    }
    a1->f0x198_32 = 2;
    *(uint128_t *)((void *)a1 + 416) = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 3;
    a1->f0x1c0_64 = 0;
    a1->f0x1d0_64 = 0xffffffffffff;
    a1->f0x1d8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x200_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x204_16 = 0;
    }
    a1->f0x207_8 = a1->f0x207_8 & 0xc7;
    sub_1401f5c60(a1, 0);
    return a1;
}

struct s_141665e00_0 *sub_141665e00(struct s_141665e00_0 *a1)
{
    uint128_t v1, v2;
    v256_t v3, v4;

    a1->f0x0_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_16 = 0;
    ((struct s_144ff6bf0_0 * (*)(FD_ANYARGS))sub_144ff6bf0)((void *)a1 + 32,   &v1,   &v2);
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    *(v256_u *)((void *)a1 + 104) = v4;
    *(v256_u *)((void *)a1 + 72) = v4;
    *(v256_u *)((void *)a1 + 120) = v4;
    sub_144f00f10((void *)a1 + 158);
    *(uint64_u *)((void *)a1 + 208) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 216) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 224) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 232) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 272) = 0;
    a1->f0x120_8 = a1->f0x120_8 & 0xfc;
    a1->f0x130_16 = 0xffff;
    a1->f0x132_8 = 255;
    sub_144f00f10((void *)a1 + 307);
    sub_144f00f10((void *)a1 + 315);
    sub_141665ec0(a1);
    return a1;
}

void sub_141665ec0(struct s_141665ec0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_1401f5e20(a1, 0); return;
}
