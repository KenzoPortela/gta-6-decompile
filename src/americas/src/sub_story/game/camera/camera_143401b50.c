#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401b50.h"
#include "americas/src/sub_story/game/camera/camera_143401aa0.h"

struct s_143401b50_0 *sub_143401b50(struct s_143401b50_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    a1->f0x0_32 = 2;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v2;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = (uint64_t)a3;
    a1->f0x98_32 = a4;
    *(uint128_u *)((void *)a1 + 156) = 0;
    a1->f0xac_64 = 0xbf800000;
    *(uint64_u *)((void *)a1 + 180) = 0;
    *(uint64_u *)((void *)a1 + 188) = 0x3ffffffff;
    a1->f0xc4_32 = v1;
    a1->f0xc8_32 = 0;
    a1->f0xcc_16 = 257;
    a1->f0xce_8 = a2;
    a1->f0xcf_16 = 514;
    return a1;
}
