#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/peds/peds_141655c80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f8200 *class_1465f8200::ctor()
{
    struct class_1465f8200 *self = this;
    uint128_t v1;
    uint64_t v2, v3;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->ctor_2();
    self->vt = ((struct class_1465f8200_vtbl *)((void *)&g_1465f8200));
    self->f0x100_64 = 2;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    *(uint128_u *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_16 = v1;
    self->f0x122_16 = v1;
    self->f0x124_16 = v1;
    self->f0x126_8 = 0;
    self->f0x128_16 = v1;
    self->f0x12a_16 = v1;
    self->f0x12c_16 = v1;
    self->f0x12e_8 = 0;
    self->f0x130_16 = v1;
    self->f0x132_16 = v1;
    self->f0x134_16 = v1;
    self->f0x136_8 = 0;
    self->f0x138_16 = v1;
    self->f0x13a_16 = v1;
    self->f0x13c_16 = v1;
    self->f0x13e_8 = 0;
    self->f0x140_16 = v1;
    self->f0x142_16 = v1;
    self->f0x144_16 = v1;
    self->f0x146_8 = 0;
    self->f0x148_16 = v1;
    self->f0x14a_16 = v1;
    self->f0x14c_16 = v1;
    self->f0x14e_8 = 0;
    self->f0x150_16 = v1;
    self->f0x152_16 = v1;
    self->f0x154_16 = v1;
    self->f0x156_8 = 0;
    self->f0x158_16 = v1;
    self->f0x15a_16 = v1;
    self->f0x15c_16 = v1;
    self->f0x15e_8 = 0;
    self->f0x160_16 = v1;
    self->f0x162_16 = v1;
    self->f0x164_16 = v1;
    self->f0x166_8 = 0;
    self->f0x168_16 = v1;
    self->f0x16a_16 = v1;
    self->f0x16c_16 = v1;
    self->f0x16e_8 = 0;
    self->f0x170_16 = v1;
    self->f0x172_16 = v1;
    self->f0x174_16 = v1;
    self->f0x176_8 = 0;
    self->f0x178_16 = v1;
    self->f0x17a_16 = v1;
    self->f0x17c_16 = v1;
    self->f0x17e_8 = 0;
    self->f0x180_16 = v1;
    self->f0x182_16 = v1;
    self->f0x184_16 = v1;
    self->f0x186_8 = 0;
    self->f0x188_16 = v1;
    self->f0x18a_16 = v1;
    self->f0x18c_16 = v1;
    self->f0x18e_8 = 0;
    self->f0x190_16 = v1;
    self->f0x192_16 = v1;
    self->f0x194_16 = v1;
    self->f0x196_8 = 0;
    self->f0x198_16 = v1;
    self->f0x19a_16 = v1;
    self->f0x19c_16 = v1;
    self->f0x19e_8 = 0;
    self->f0x1a0_16 = v1;
    self->f0x1a2_16 = v1;
    self->f0x1a4_16 = v1;
    self->f0x1a6_8 = 0;
    self->f0x1a8_16 = v1;
    self->f0x1aa_16 = v1;
    self->f0x1ac_16 = v1;
    self->f0x1ae_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        self->f0x1dc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x1e0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x1e4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x1e8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x1ec_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        self->f0x1f0_32 = 0;
    }
    sub_144ddb0d0(((char *)((void *)self)) + 512);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x210_16 = 0xffff;
    self->f0x214_8 = self->f0x214_8 & 0xf2;
    self->f0x208_64 = 0;
    self->f0x1f8_64 = 0;
    *(uint64_u *)&self->f0x1e8_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 496) = 0x100000000;
    self->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 464) = 0;
    self->f0x204_32 = 0xffffffff;
    return self;
}
