#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3d630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1416a97f0.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3380.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465a7410 *class_1465a7410::ctor()
{
    uint64_t v1, v2, v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7410_vtbl *)((void *)&g_1465a7410));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x20_64 = 0x451c400042480000;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    sub_145c3d8f0(((struct s_145c3d8f0_0 *)(((char *)((void *)this)) + 112)));
    this->f0xd0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_64 = 0xffffffffffffffff;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_64 = 0xffffffffffffffff;
    this->f0x120_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 6;
    this->f0x190_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x8080808080808080;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        this->f0x6b0_32 = 0;
    }
    this->f0x6b4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x6b8_32 = 0;
    }
    this->f0x6bc_32 = 0xbf800000;
    this->f0x6c0_64 = 0;
    this->f0x6c6_64 = 0;
    this->f0x6ce_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 1792) = 0;
    this->f0x6f0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1744) = v256(0, 0, 0, 0);
    this->f0x710_64 = 0xbf8000000001ffff;
    this->f0x718_32 = 0;
    this->f0x71c_8 = 0;
    this->f0x720_32 = 0;
    this->f0x728_64 = (uint64_t)&g_1465a7d50;
    this->f0x730_32 = 0;
    this->f0x738_64 = 0;
    this->f0x740_32 = 0;
    this->f0x748_64 = 0;
    this->f0x750_32 = 0;
    sub_145324580(((struct s_140d885d0_0 *)(((char *)((void *)this)) + 1884)), 0);
    sub_1452e3380(((char *)((void *)this)) + 1880, 0, 4);
    return this;
}

struct s_145c3d8f0_0 *sub_145c3d8f0(struct s_145c3d8f0_0 *a1)
{
    a1->f0x0_64 = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    a1->f0x54_64 = 0xbf800000;
    return a1;
}
