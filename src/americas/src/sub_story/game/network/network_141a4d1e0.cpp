#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4d1e0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_145810a40.h"

struct class_1465f4800 *class_1465f4800::ctor()
{
    v256_t v1, v5, v6;
    uint128_t v2, v3;
    uint64_t v4, v7, v10;
    void *v8, *v9;

    this->vt = ((struct class_1465f4800_vtbl *)((void *)&g_1465f4800));
    this->f0x12d0_32 = 0;
    this->f0x14e8_32 = 0;
    this->f0x14f0_64 = 0;
    this->f0x14f8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5376) = 0;
    this->f0x1528_64 = 127;
    this->f0x1520_64 = 0xffffffff00000000;
    this->f0x1530_32 = 0;
    this->f0x153c_32 = 1000;
    this->f0x1550_32 = 0;
    this->f0x1554_16 = 0;
    this->f0x1558_16 = 1;
    this->f0x155c_32 = 0;
    this->f0x1570_8 = 0;
    sub_145810a40(((struct s_142251b50_32 *)(((char *)((void *)this)) + 5496)));
    v1 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    this->f0x1664_32 = 0;
    this->f0x1660_32 = 0;
    v2 = u128(0x7000600050004, 0x3000200010000);
    v3 = u128(0xf000e000d000c, 0xb000a00090008);
    v4 = 2868;
    do {
        v5 = concat256_128(v3, v2);
        v6 = v_add16x16(v5, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)(((char *)((void *)this)) + (v4 << 1)) = v_sub16x16(v5, v_eq32x8(v1, v1));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 16;
    } while (v4 != 3636);
    v7 = 7278;
    do {
        v8 = ((char *)((void *)this)) + v7;
        v9 = ((char *)(v8)) - 2;
        *(uint16_u *)v9 = *(uint16_u *)v9 | 0x7fff;
        *(uint32_u *)(((char *)(v8)) - 6) = 0;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
        v7 = v7 + 8;
    } while (v7 != 0x346e);
    this->f0x4670_64 = 0;
    this->f0x4678_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x4680) = 0;
    v10 = 0x4690;
    do {
        sub_141a4d430(((struct s_141a4d430_0 *)(((char *)((void *)this)) + v10)));
        v10 = v10 + 1128;
    } while (v10 != 0x3cdd8);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdd8);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdda);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cddc);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdde);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cde0);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cde2);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cde4);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cde6);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cde8);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdea);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdec);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdee);
    sub_144ddb0d0(((char *)((void *)this)) + 0x3cdf0);
    this->f0x3cdf8_8 = 0;
    this->f0x3cdf9_32 = 0;
    this->f0x3cdfd_8 = 0;
    this->f0x3ce1c_16 = 0;
    this->f0x3ce14_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5472) = 0;
    this->f0x3ce10_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3ce00) = 0;
    return this;
}

struct s_141a4d430_0 *sub_141a4d430(struct s_141a4d430_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 8;
    memset(a1, 0, 1052);
    sub_140bf2610(((struct s_140bf2610_0 *)(v1)));
    *(uint128_u *)(((char *)((void *)a1)) + 1080) = 0;
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1096)));
    *(uint64_u *)(((char *)((void *)a1)) + 1100) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1108) = 0;
    a1->f0x45c_64 = 0xffff0000;
    return a1;
}
