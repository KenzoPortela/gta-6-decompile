#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbb0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146353a90 *class_146353a90::ctor()
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6;
    v256_t v7, v8;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_146353a90_vtbl *)((void *)&g_146353a90));
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    sub_141cbb350(((struct s_141cbb350_0 *)(((char *)((void *)this)) + 112)));
    this->f0x1a8_64 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    this->f0x1b0_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    this->f0x1b4_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    this->f0x1b8_32 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
    this->f0x1bc_32 = v4;
    this->f0x1c0_8 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1c4_64 = 0;
    this->f0x1c9_64 = 0;
    this->f0x1e0_16 = 0;
    this->f0x1e4_32 = 0;
    sub_141cbb210(((struct s_141cbb210_0 *)(((char *)((void *)this)) + 488)));
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 608)))->ctor((uint64_t)(&v5), (uint64_t)(&v6));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5,   &v6);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3e0_32 = 0;
    }
    v7 = concat256_128(v5, v6);
    v8 = v_eq32x8(v7, v7);
    *(v256_u *)(((char *)((void *)this)) + 1012) = v8;
    *(v256_u *)(((char *)((void *)this)) + 996) = v8;
    sub_140c5e440(((struct s_140c5e440_0 *)(this)));
    return this;
}

struct s_141cbb210_0 *sub_141cbb210(struct s_141cbb210_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8;
    struct s_141cbb210_32 *v6, *v10, *v12;
    uint32_t v7, v9, v11, v13;

    a1->f0x0_8 = 0;
    *(uint128_u *)&a1->f0x8_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x18_32 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    a1->f0x38_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    a1->f0x3c_32 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
    a1->f0x40_32 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v5);
    a1->f0x44_32 = v5;
    a1->f0x48_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x51_64 = 0;
    a1->f0x68_32 = 0;
    if (a1->f0x8_32 > 2) {
        v6 = (struct s_141cbb210_32 *)a1->f0x10_64;
    } else {
        v6 = (struct s_141cbb210_32 *)sub_144d9c140(4, 12);
        v7 = a1->f0xc_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = (uint64_t)v6;
        a1->f0x8_32 = 3;
    }
    v9 = a1->f0xc_32;
    a1->f0xc_32 = v9 + 1;
    *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)v9 << 2)) = 0;
    v10 = (struct s_141cbb210_32 *)a1->f0x10_64;
    v10->f0x0_32 = 0;
    v11 = a1->f0xc_32;
    a1->f0xc_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)v11 << 2)) = 0;
    v12 = (struct s_141cbb210_32 *)a1->f0x10_64;
    v12->f0x4_32 = 0;
    v13 = a1->f0xc_32;
    a1->f0xc_32 = v13 + 1;
    *(uint32_u *)(((char *)((void *)v12)) + ((uint64_t)v13 << 2)) = 0;
    *(uint32_u *)(a1->f0x10_64 + 8) = 0;
    return a1;
}

struct s_141cbb350_0 *sub_141cbb350(struct s_141cbb350_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)a1)) + 124;
    *(v256_u *)a1 = *(v256_t *)&g_146164500;
    a1->f0x20_64 = 0x1ffff00000000;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    sub_1407e5950(((struct s_1407e5950_0 *)(v1)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0xcc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0xd0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0xd4_32 = 0;
    }
    a1->f0x38_32 = 0xffffffff;
    *(v256_u *)a1 = v256(0x1ffff, 0x0, 0x1ffff00000000, 0x1ffff);
    a1->f0x20_32 = 0;
    sub_1407e58e0(((struct s_1407e5600_0 *)(a1)));
    a1->f0x24_64 = 0x1ffff0001ffff;
    a1->f0x3c_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3f8000003f800000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x30_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0xec_32 = 0xffffffff;
    a1->f0xe8_16 = 0;
    a1->f0xf0_64 = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_1407e5930(v1);
    a1->f0x128_64 = 0;
    a1->f0x128_32 = (uint32_t)sub_144fd53c0();
    return a1;
}
