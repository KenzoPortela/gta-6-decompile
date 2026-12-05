#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407478c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1455db8cc.h"

struct class_1466cc990 *class_1466cc990::ctor()
{
    struct class_1466cc990 *self = this;
    uint64_t v1, v2;
    uint32_t v3;

    self->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466cc990_vtbl *)((void *)&g_1466cc990));
    *(v256_u *)(((char *)((void *)self)) + 56) = v256(0, 0, 0, 0);
    self->f0x58_32 = 0;
    self->f0x30_64 = (uint64_t)&g_1466cc998;
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 108) = 0;
    self->f0x7c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = 0;
    self->f0x94_64 = 0x3f800000;
    self->f0x9c_8 = 0;
    self->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 180) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 213) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    self->f0xdc_32 = 0x3e000000;
    *(uint128_u *)(((char *)((void *)self)) + 245) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xfc_32 = 0x3e000000;
    *(uint128_u *)(((char *)((void *)self)) + 277) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x11c_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x138_64 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x150_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        v3 = self->f0x16c_32 & 1;
    } else {
        self->f0x168_64 = 0;
        v3 = 0;
    }
    self->f0x16c_32 = v3;
    self->f0x180_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x198_64 = 0;
    self->f0x1a0_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1a4_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1ac_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1b4_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x1c4_64 = 0;
    *(v256_u *)&self->f0x1a4_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 464) = v256(0, 0, 0, 0);
    self->f0x1f0_32 = 0;
    return self;
}
