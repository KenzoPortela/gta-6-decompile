#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"

struct s_140ecb270_0 *sub_140ecb270(struct s_140ecb270_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f8000003f800000;
    a1->f0x70_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x74_64 = 0xffffffffffffffff;
    a1->f0x80_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 164) = v256(0, 0, 0, 0);
    a1->f0xcc_64 = 0xffffffff00000000;
    a1->f0xe8_16 = 2;
    a1->f0xc4_64 = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xea_8 = a1->f0xea_8 & 0xfc;
    a1->f0x130_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0xfe_64 = 0;
    a1->f0x120_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x13c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f80000000000000;
    a1->f0x150_32 = 0x3f800000;
    a1->f0x158_64 = 0;
    a1->f0x160_8 = 0;
    a1->f0x161_8 = (a1->f0x161_8 & 0x80) | 8;
    a1->f0x164_32 = 0;
    a1->f0x168_8 = 0;
    a1->f0x186_16 = 0;
    a1->f0x188_8 = 0;
    a1->f0x190_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x17d_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 408)), 0);
    a1->f0x1c8_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    a1->f0x220_8 = a1->f0x220_8 & 0xfc;
    a1->f0x221_8 = 0;
    a1->f0x222_8 = (a1->f0x222_8 & 0xf0) + 1;
    a1->f0x223_8 = 0;
    a1->f0x228_64 = 0;
    a1->f0x230_8 = a1->f0x230_8 & 0xc8;
    a1->f0x234_32 = 0x1ffff;
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)a1 + 576)))->ctor_5();
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)a1 + 944)))->ctor_5();
    return a1;
}
