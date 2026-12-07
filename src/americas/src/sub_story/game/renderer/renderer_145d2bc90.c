#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1413a7780.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fbe0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145d2bc90_0 *sub_145d2bc90(struct s_145d2bc90_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;

    a1->f0x0_64 = 0;
    sub_145071840((void *)a1 + 16);
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x8e_64 = 0;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0xffffffffffffffff;
    a1->f0xa8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xac_32 = 0;
    }
    a1->f0xb0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xb0_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 192) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 200) = 0;
    *(uint64_u *)((void *)a1 + 208) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 216) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 232) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 240) = 0;
    *(uint64_u *)((void *)a1 + 256) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 264) = 0;
    *(uint64_u *)((void *)a1 + 272) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 280) = 0;
    *(uint64_u *)((void *)a1 + 288) = 0;
    *(uint64_u *)((void *)a1 + 296) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 304) = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0xbf800000;
    sub_1413a7780((void *)a1 + 332);
    v3 = (void *)a1 + 496;
    *(uint64_u *)((void *)a1 + 352) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 360) = 0;
    *(uint64_u *)((void *)a1 + 368) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 376) = 0;
    *(uint64_u *)((void *)a1 + 384) = 0;
    *(uint64_u *)((void *)a1 + 392) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 400) = 0;
    *(uint64_u *)((void *)a1 + 416) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 424) = 0;
    *(uint64_u *)((void *)a1 + 432) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 440) = 0;
    *(uint64_u *)((void *)a1 + 448) = 0;
    *(uint64_u *)((void *)a1 + 456) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 464) = 0;
    a1->f0x1e0_32 = 0;
    *(uint128_t *)v3 = 0;
    sub_141a2fbe0(v3);
    v4 = (void *)a1 + 816;
    *(uint128_t *)((void *)a1 + 592) = 0;
    *(uint64_u *)((void *)a1 + 608) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 616) = 0;
    *(uint64_u *)((void *)a1 + 624) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 632) = 0;
    *(uint64_u *)((void *)a1 + 640) = 0;
    *(uint64_u *)((void *)a1 + 648) = 0x3f800000;
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 656) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 708) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 740) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 748) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 768) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 776) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 784) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 792) = 0xbf800000bf800000;
    a1->f0x320_64 = 0xffffffffbf800000;
    *(uint128_t *)v4 = 0;
    sub_141a2fbe0(v4);
    *(uint64_u *)((void *)a1 + 912) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 920) = 0;
    *(uint64_u *)((void *)a1 + 928) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 936) = 0;
    *(uint64_u *)((void *)a1 + 944) = 0;
    *(uint64_u *)((void *)a1 + 952) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 960) = 0;
    *(uint64_u *)((void *)a1 + 976) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 984) = 0;
    *(uint64_u *)((void *)a1 + 992) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1000) = 0;
    *(uint64_u *)((void *)a1 + 1008) = 0;
    *(uint64_u *)((void *)a1 + 1016) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1024) = 0;
    a1->f0x410_64 = 0xbf800000bf800000;
    a1->f0x418_64 = 0;
    a1->f0x428_64 = 0;
    a1->f0x438_64 = 0xffffffffffffffff;
    a1->f0x440_32 = 0xbf800000;
    return a1;
}
