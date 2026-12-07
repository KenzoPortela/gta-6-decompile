#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"

int8_t sub_144e3ad10(struct s_144e3ad10_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint64_t v5;

    v1 = (void *)a1 + 704;
    sub_144e3af50(v1);
    memset(a1, 0, 976);
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 200) = 0x3f8000003f800000;
    a1->f0x30c_32 = 384;
    a1->f0x3c0_8 = 255;
    *(uint64_u *)((void *)a1 + 784) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 792) = 0xffffffffffffffff;
    a1->f0x320_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 664) = 0;
    sub_144e3af50(v1);
    v2 = (void *)a1 + 840;
    __unknown("unlifted vcvtps2ph",   0x3f800000,   &v3);
    a1->f0x334_16 = v3;
    a1->f0x338_64 = 0x3f8000003f800000;
    a1->f0x350_64 = 0xffffffff3f800000;
    sub_144e3af40(v2);
    __unknown("unlifted vcvtps2ph",   0,   &v4);
    a1->f0x40_32 = 0x3f800000;
    a1->f0x366_8 = 0;
    a1->f0x374_32 = 0x3c23d70a;
    a1->f0x37c_64 = 0x3f8000003f800000;
    a1->f0x36c_64 = 0x3f8000007f7fffff;
    a1->f0x78_32 = 0;
    a1->f0x3bc_32 = 0x1ffe1ffe;
    a1->f0x302_8 = 0;
    a1->f0x2ec_16 = v4;
    a1->f0x2ee_16 = v4;
    a1->f0x2f0_16 = v4;
    v5 = sub_144e3afb0((void *)a1 + 740, 1.0f);
    a1->f0x300_16 = v4;
    a1->f0x2fe_16 = v4;
    a1->f0x2fc_16 = v3;
    a1->f0x2f4_64 = 0x47c3500000000000;
    a1->f0x2e4_64 = 0x47c3500000000000;
    a1->f0x2dc_64 = 0;
    a1->f0x394_64 = 0x477fe000477fe000;
    a1->f0x367_8 = 0;
    a1->f0x3c2_8 = a1->f0x3c2_8 & 0xc3;
    a1->f0x368_8 = a1->f0x368_8 & 0xf7;
    a1->f0x3c3_8 = a1->f0x3c3_8 & 0xf8;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    return v5;
}
