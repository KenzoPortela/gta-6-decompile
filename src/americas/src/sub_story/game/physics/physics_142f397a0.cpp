#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f397a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_141df5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145be6070.h"
#include "americas/src/sub_story/game/audio/audio_145d21e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0520.h"

struct class_146398d60 *class_146398d60::ctor_2(struct s_1400016d0_33 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint32_t v2, v8, v10, v13;
    uint128_t v4, v5;
    v256_t v6, v7;
    struct s_142f397a0_33 *v9;
    uint8_t v11;
    struct s_142f397a0_36 *v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    this->vt = ((struct class_146398d60_vtbl *)((void *)&g_146398d60));
    this->f0x8_64 = (uint64_t)"pH";
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 20;
    this->f0x68_64 = 16;
    this->f0x170_64 = 32;
    this->f0x2380_64 = 5;
    *(uint128_t *)(((char *)((void *)this)) + 9120) = 0;
    ((struct s_145d21e90_0 * (*)(FD_ANYARGS))sub_145d21e90)(((char *)((void *)this)) + 9136,   &v4,   &v5);
    v6 = concat256_128(v4, v5);
    v7 = v_eq32x8(v6, v6);
    this->f0x2928_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 0x2950) = v7;
    *(v256_u *)(((char *)((void *)this)) + 0x2930) = v7;
    *(v256_u *)(((char *)((void *)this)) + 0x2960) = v7;
    this->f0x29d0_64 = 0;
    this->f0x29d8_32 = 0;
    this->f0x2a00_8 = 0;
    this->f0x2a08_64 = 0;
    this->f0x2a10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2980) = 0;
    this->f0x2990_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x29a0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29ac) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 0x29e0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x29ec) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2a18) = 0;
    this->f0x2a28_64 = 0;
    this->f0x2a30_64 = 0x1ffffffff;
    this->f0x2a38_32 = 0;
    this->f0x2a3c_8 = 0;
    this->f0x2a48_64 = 0;
    this->f0x2a58_64 = 0;
    this->f0x2a60_32 = 0x1ffff;
    if (v3 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    this->f0x2a60_32 = v8;
    *(uint128_u *)(((char *)((void *)this)) + 0x2a68) = 0;
    this->f0x2a78_64 = 0x1ffff;
    if (a2 != NULL) {
        v11 = a2->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        this->f0x2a78_32 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_t *)(((char *)((void *)this)) + 0x2a80) = *(uint128_t *)a3;
    this->f0x2a90_64 = 0;
    this->f0x2a98_32 = 0;
    this->f0x2aa0_64 = 0;
    this->f0x2aa8_64 = v1;
    this->f0x2ad8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2ab8) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 0x2ae0) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 0x2af0) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 0x2b00) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 0x2b10) = 0;
    this->f0x2b20_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2b3c) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2b30) = 0;
    this->f0x2b50_32 = v2;
    this->f0x2b54_32 = 0xffffffff;
    this->f0x2b58_32 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2b5c_32 = 0;
    }
    this->f0x2b60_64 = 0xfffcffff;
    this->f0x2b68_32 = 0;
    this->f0x2c10_32 = 0;
    this->f0x2c20_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2b70) = 0;
    this->f0x2b80_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2b90) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2bb0) = v256(0, 0, 0, 0);
    this->f0x2c22_8 = this->f0x2c22_8 & 0xc0;
    this->f0x2c23_16 = 1;
    this->f0x2c28_32 = 0;
    this->f0x2c30_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x2c34_32 = (uint32_t)sub_144fd53c0();
    this->f0x2c38_64 = 0;
    this->f0x2c40_32 = (uint32_t)sub_144fd53c0();
    this->f0x2c44_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x2c48_32 = (uint32_t)sub_144fd53c0();
    this->f0x2c4c_32 = (uint32_t)sub_144fd53c0();
    this->f0x2c50_32 = 0;
    sub_140438820(((char *)((void *)this)) + 0x2ca8);
    this->f0x2cb8_8 = 0;
    this->sub_145ed0520();
    this->sub_145be6070();
    return this;
}
