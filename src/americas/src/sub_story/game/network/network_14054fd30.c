#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14054fd30_0 *sub_14054fd30(struct s_14054fd30_0 *a1)
{
    void *v1;
    struct s_14054fd30_33 *v2;
    uint64_t v3;
    uint8_t v4, v5, v7, v8, v9;
    uint128_t v6;

    sub_140550380(a1);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(uint128_u *)((void *)a1 + 832) = 0;
    a1->f0x358_32 = 10;
    a1->f0x35c_64 = 0x3f35c28f00000000;
    a1->f0x364_16 = 0x5dc0;
    a1->f0x368_32 = 10;
    a1->f0x36c_64 = 0x3f35c28f00000000;
    a1->f0x374_16 = 0x5dc0;
    a1->f0x378_64 = 0x1000000000000;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        a1->f0x3cf_8 = 0;
    }
    *(uint128_u *)((void *)a1 + 992) = 0;
    a1->f0x3f8_32 = 10;
    a1->f0x3fc_64 = 0x3f35c28f00000000;
    a1->f0x404_16 = 0x5dc0;
    a1->f0x408_32 = 10;
    a1->f0x40c_64 = 0x3f35c28f00000000;
    a1->f0x414_16 = 0x5dc0;
    a1->f0x418_64 = 0x1000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x46f_8 = 0;
    }
    *(uint128_u *)((void *)a1 + 1152) = 0;
    a1->f0x498_32 = 10;
    a1->f0x49c_64 = 0x3f35c28f00000000;
    a1->f0x4a4_16 = 0x5dc0;
    a1->f0x4a8_32 = 10;
    a1->f0x4ac_64 = 0x3f35c28f00000000;
    a1->f0x4b4_16 = 0x5dc0;
    a1->f0x4b8_64 = 0x1000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x50f_8 = 0;
    }
    *(uint128_u *)((void *)a1 + 1312) = 0;
    a1->f0x538_32 = 10;
    a1->f0x53c_64 = 0x3f35c28f00000000;
    a1->f0x544_16 = 0x5dc0;
    a1->f0x548_32 = 10;
    a1->f0x54c_64 = 0x3f35c28f00000000;
    a1->f0x554_16 = 0x5dc0;
    a1->f0x558_64 = 0x1000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x5af_8 = 0;
    }
    *(uint128_u *)((void *)a1 + 1472) = 0;
    a1->f0x5d4_64 = 0;
    a1->f0x5d0_32 = 0xffffffff;
    a1->f0x5dc_8 = (a1->f0x5dc_8 & 0xf8) | 4;
    a1->f0x5e0_32 = 0;
    a1->f0x608_64 = 0;
    sub_144ddb0d0((void *)a1 + 1576);
    sub_144ddb0d0((void *)a1 + 1578);
    sub_144ddb0d0((void *)a1 + 1580);
    a1->f0x5e4_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 908) = 0;
    a1->f0x39c_64 = 0;
    a1->f0x3a4_32 = 0;
    a1->f0x3a8_16 = 0;
    a1->f0x378_64 = 0x1000000000000;
    a1->f0x3da_16 = a1->f0x3da_16 & 0xfe00;
    a1->f0x3d2_16 = a1->f0x3d2_16 | 0x3fe;
    v4 = a1->f0x3d1_8;
    a1->f0x3b0_16 = 0x3c00;
    a1->f0x350_64 = 0x3c003c003c003c00;
    a1->f0x3c4_64 = 0x47000000474e20;
    a1->f0x3cc_16 = 0;
    a1->f0x3b2_32 = 0x3c003c00;
    a1->f0x3bc_16 = 0x3c00;
    a1->f0x3ce_8 = 100;
    a1->f0x3ba_16 = 0x3c00;
    v5 = (v4 & 0x80) | 0x7e;
    __unknown("unlifted vcvtps2ph",   -100.0f,   &v6);
    a1->f0x3b8_16 = v6;
    a1->f0x3d8_8 = a1->f0x3d8_8 & 0xfe;
    a1->f0x3d1_8 = v5;
    a1->f0x3dc_8 = a1->f0x3dc_8 & 0xfe;
    a1->f0x3c2_16 = 0;
    a1->f0x388_32 = 0;
    a1->f0x380_64 = 0;
    *(uint128_u *)((void *)a1 + 1068) = 0;
    a1->f0x43c_64 = 0;
    a1->f0x444_32 = 0;
    a1->f0x448_16 = 0;
    a1->f0x418_64 = 0x1000000000000;
    a1->f0x47a_16 = a1->f0x47a_16 & 0xfe00;
    a1->f0x472_16 = a1->f0x472_16 | 0x3fe;
    v7 = a1->f0x471_8;
    a1->f0x450_16 = 0x3c00;
    a1->f0x3f0_64 = 0x3c003c003c003c00;
    a1->f0x464_64 = 0x47000000474e20;
    a1->f0x46c_16 = 0;
    a1->f0x452_32 = 0x3c003c00;
    a1->f0x45c_16 = 0x3c00;
    a1->f0x46e_8 = 100;
    a1->f0x45a_16 = 0x3c00;
    a1->f0x458_16 = v6;
    a1->f0x478_8 = a1->f0x478_8 & 0xfe;
    a1->f0x471_8 = (v7 & 0x80) | 0x7e;
    a1->f0x47c_8 = a1->f0x47c_8 & 0xfe;
    a1->f0x462_16 = 0;
    a1->f0x428_32 = 0;
    a1->f0x420_64 = 0;
    a1->f0x4dc_64 = 0;
    *(uint128_u *)((void *)a1 + 1228) = 0;
    a1->f0x4e4_32 = 0;
    a1->f0x4e8_16 = 0;
    a1->f0x4b8_64 = 0x1000000000000;
    a1->f0x51a_16 = a1->f0x51a_16 & 0xfe00;
    a1->f0x512_16 = a1->f0x512_16 | 0x3fe;
    v8 = a1->f0x511_8;
    a1->f0x4f0_16 = 0x3c00;
    a1->f0x490_64 = 0x3c003c003c003c00;
    a1->f0x504_64 = 0x47000000474e20;
    a1->f0x50c_16 = 0;
    a1->f0x4f2_32 = 0x3c003c00;
    a1->f0x4fc_16 = 0x3c00;
    a1->f0x50e_8 = 100;
    a1->f0x4fa_16 = 0x3c00;
    a1->f0x4f8_16 = v6;
    a1->f0x518_8 = a1->f0x518_8 & 0xfe;
    a1->f0x511_8 = (v8 & 0x80) | 0x7e;
    a1->f0x51c_8 = a1->f0x51c_8 & 0xfe;
    a1->f0x502_16 = 0;
    a1->f0x4c8_32 = 0;
    a1->f0x4c0_64 = 0;
    a1->f0x57c_64 = 0;
    *(uint128_u *)((void *)a1 + 1388) = 0;
    a1->f0x584_32 = 0;
    a1->f0x588_16 = 0;
    a1->f0x558_64 = 0x1000000000000;
    a1->f0x5ba_16 = a1->f0x5ba_16 & 0xfe00;
    a1->f0x5b2_16 = a1->f0x5b2_16 | 0x3fe;
    v9 = a1->f0x5b1_8;
    a1->f0x590_16 = 0x3c00;
    a1->f0x530_64 = 0x3c003c003c003c00;
    a1->f0x5a4_64 = 0x47000000474e20;
    a1->f0x5ac_16 = 0;
    a1->f0x592_32 = 0x3c003c00;
    a1->f0x59c_16 = 0x3c00;
    a1->f0x5ae_8 = 100;
    a1->f0x59a_16 = 0x3c00;
    a1->f0x598_16 = v6;
    a1->f0x5b1_8 = (v9 & 0x80) | 0x7e;
    a1->f0x5b8_8 = a1->f0x5b8_8 & 0xfe;
    a1->f0x5bc_8 = a1->f0x5bc_8 & 0xfe;
    a1->f0x5a2_16 = 0;
    a1->f0x568_32 = 0;
    a1->f0x560_64 = 0;
    a1->f0x62e_16 = 0xffff;
    a1->f0x633_8 = 255;
    *(uint64_u *)((void *)a1 + 1528) = 0;
    *(uint64_u *)((void *)a1 + 1536) = 0xffffffffffffffff;
    a1->f0x624_16 = 0xffff;
    a1->f0x608_64 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 1552) = 0xffffffff;
    a1->f0x618_32 = 0xffffffff;
    a1->f0x626_16 = 0xffff;
    a1->f0x620_32 = 0;
    a1->f0x5ec_32 = 0xffffffff;
    a1->f0x634_16 = 0;
    a1->f0x636_8 = 0;
    *(uint128_u *)((void *)a1 + 800) = 0;
    a1->f0x330_64 = 0;
    a1->f0x630_16 = 0xffff;
    a1->f0x639_8 = (a1->f0x639_8 & 3) | 0xa8;
    a1->f0x5f0_64 = 0x3f8000003f800000;
    a1->f0x63a_8 = a1->f0x63a_8 & 0xfd;
    a1->f0x63b_8 = (a1->f0x63b_8 & 3) | 4;
    a1->f0x63c_8 = a1->f0x63c_8 & 0xfe;
    return a1;
}

struct s_140550380_0 *sub_140550380(struct s_140550380_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14615ed40;
    v2 = *(v256_t *)&g_14615ec00;
    v3 = *(v256_t *)&g_14615ed60;
    a1->f0x1f8_64 = (uint64_t)&g_146682388;
    a1->f0x210_64 = (uint64_t)&g_146682388;
    a1->f0x228_64 = (uint64_t)&g_146682388;
    a1->f0x240_64 = (uint64_t)&g_146682388;
    a1->f0x258_64 = (uint64_t)&g_146682388;
    a1->f0x270_64 = (uint64_t)&g_146682388;
    a1->f0x288_64 = (uint64_t)&g_146682388;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 704) = v1;
    *(v256_u *)((void *)a1 + 736) = v2;
    *(uint64_u *)((void *)a1 + 768) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 776) = 0x3f8000003f800000;
    a1->f0x310_64 = 0xbf800000bf800000;
    a1->f0x318_8 = a1->f0x318_8 & 0x80;
    a1->f0x10_8 = 0;
    a1->f0x12_32 = 0xffffffff;
    a1->f0x16_8 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_8 = 0;
    a1->f0x1e_32 = 0xffffffff;
    a1->f0x22_8 = 0;
    a1->f0x24_32 = 0xffffffff;
    a1->f0x28_8 = 0;
    a1->f0x2a_32 = 0xffffffff;
    a1->f0x2e_8 = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_8 = 0;
    a1->f0x38_64 = 0x3f800000;
    *(v256_u *)((void *)a1 + 672) = v3;
    a1->f0x200_64 = 0x469c40003f35c28f;
    a1->f0x20c_16 = 13;
    a1->f0x208_32 = 0;
    a1->f0x20e_8 = 0;
    a1->f0x218_64 = 0x3f35c28f;
    a1->f0x224_16 = 13;
    a1->f0x220_32 = 0;
    a1->f0x226_8 = 0;
    a1->f0x230_64 = 0x3f35c28f;
    a1->f0x23c_16 = 13;
    a1->f0x238_32 = 0;
    a1->f0x23e_8 = 0;
    a1->f0x248_64 = 0x3f35c28f;
    a1->f0x254_16 = 13;
    a1->f0x250_32 = 0;
    a1->f0x256_8 = 0;
    a1->f0x260_64 = 0x3f35c28f;
    a1->f0x26d_8 = 0;
    a1->f0x26c_8 = 13;
    a1->f0x268_32 = 0;
    a1->f0x26e_8 = 0;
    a1->f0x278_64 = 0x3f35c28f;
    a1->f0x284_16 = 13;
    a1->f0x280_32 = 0;
    a1->f0x286_8 = 0;
    a1->f0x290_64 = 0x3f35c28f;
    a1->f0x29c_16 = 13;
    a1->f0x298_32 = 0;
    a1->f0x29e_8 = 0;
    memset((void *)a1 + 64, 0, 440);
    return a1;
}
