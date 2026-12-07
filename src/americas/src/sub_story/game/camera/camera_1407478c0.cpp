#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cc990 *class_1466cc990::ctor()
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1466cc990_vtbl *)((void *)&g_1466cc990));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_32 = 0;
    this->f0x30_64 = (uint64_t)&g_1466cc998;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    this->f0x7c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    this->f0x94_64 = 0x3f800000;
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 213) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xdc_32 = 0x3e000000;
    *(uint128_u *)(((char *)((void *)this)) + 245) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xfc_32 = 0x3e000000;
    *(uint128_u *)(((char *)((void *)this)) + 277) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x11c_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x138_64 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x150_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        v3 = this->f0x16c_32 & 1;
    } else {
        this->f0x168_64 = 0;
        v3 = 0;
    }
    this->f0x16c_32 = v3;
    this->f0x180_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1a4_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1ac_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1b4_64 = 0;
    }
    v4 = ((char *)((void *)this)) + 420;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x1c4_64 = 0;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x1f0_32 = 0;
    return this;
}
