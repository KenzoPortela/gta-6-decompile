#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1416a9a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456ec460.h"

struct class_1465a74a0 *class_1465a74a0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a74a0_vtbl *)((void *)&g_1465a74a0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x20_32 = 0;
        this->f0x18_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_32 = 0;
        this->f0x24_64 = 0;
    }
    this->f0x30_64 = (uint64_t)&g_1465a7d80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
        this->f0x58_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = (uint64_t)&g_1465a7d80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
        this->f0x98_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = 0xffffffff;
    this->f0xb4_16 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    this->f0xf8_32 = 0x1ffff;
    sub_1456ec490(((char *)((void *)this)) + 256);
    sub_145c3b0c0(((char *)((void *)this)) + 264);
    this->f0x2c_32 = 0;
    this->f0x24_64 = 0x300005400009683;
    return this;
}

void *sub_145c3b0c0(void *a1)
{
    uint32_t v1, v4;
    uint8_t v2, v3, v5, v6, v7;

    v1 = *(uint32_u *)&g_146dd59cc;
    v2 = (uint8_t)(v1 * 0xfffffffd) - 61;
    *(uint8_t *)(((char *)(a1)) + 1) = v2;
    v3 = ror8(v2, 1);
    v4 = v1 * 0xa9fc6809 + 0x1e278e7a;
    *(uint32_u *)&g_146dd59cc = v4;
    *(uint8_t *)(((char *)(a1)) + 3) = v4;
    v5 = ror8((uint8_t)v4, 1);
    v6 = v3 & 3;
    v7 = v5 & 3;
    *(uint8_t *)a1 = (shl8(255, v6 ^ 7) | lshr8(127, v6)) ^ v3;
    *(uint8_t *)(((char *)(a1)) + 2) = (shl8(255, v7 ^ 7) | lshr8(127, v7)) ^ v5;
    return a1;
}
