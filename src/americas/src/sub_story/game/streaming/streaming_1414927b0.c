#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"
#include "americas/src/sub_story/game/camera/camera_143e52d50.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"

struct s_1414927b0_0 *sub_1414927b0(struct s_1414927b0_0 *a1)
{
    uint128_t v1, v2;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_143e52d50((void *)a1 + 32);
    sub_143e52d50((void *)a1 + 64);
    sub_143e52d50((void *)a1 + 96);
    sub_143e52d50((void *)a1 + 128);
    sub_143e52d50((void *)a1 + 160);
    sub_143e52d50((void *)a1 + 192);
    sub_143e52d50((void *)a1 + 224);
    sub_143e52d50((void *)a1 + 256);
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    a1->f0x188_64 = 0x3f8000003f800000;
    a1->f0x190_32 = 0x3f800000;
    a1->f0x198_64 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 440) = 0;
    *(uint64_u *)((void *)a1 + 456) = 0x42b400003f800000;
    *(uint64_u *)((void *)a1 + 464) = 0x42b40000;
    a1->f0x1d8_32 = 0;
    a1->f0x1e8_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 492) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 524) = *(v256_t *)&g_146179a80;
    *(uint64_u *)((void *)a1 + 556) = 0x4974240000000000;
    *(uint64_u *)((void *)a1 + 564) = 0x4974240000000000;
    a1->f0x23c_32 = 0;
    sub_1453c8090((void *)a1 + 576);
    __unknown("unlifted vcvtps2ph",   0x3f800000,   &v1);
    __unknown("unlifted vcvtps2ph",   0,   &v2);
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 596) = 0;
    a1->f0x264_64 = 0;
    a1->f0x26c_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 624) = pshufb(v_shuffle16x8(v1, v2, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x100010001000100, 0x302030201000100));
    a1->f0x280_16 = v2;
    a1->f0x28b_64 = 0;
    a1->f0x293_8 = 0;
    a1->f0x294_32 = 255;
    a1->f0x298_8 = 1;
    a1->f0x12c_64 = 0;
    a1->f0x134_32 = 0;
    a1->f0x194_32 = 0x6f0a89d4;
    a1->f0x1dc_64 = 0;
    a1->f0x1e4_32 = 0;
    *(uint128_t *)((void *)a1 + 416) = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x28a_8 = 0;
    a1->f0x282_64 = 0;
    return a1;
}
