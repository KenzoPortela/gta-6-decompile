#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fbe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fc80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141a2f870(struct s_141a2f870_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    void *v4;

    sub_141a2fc80(a1);
    sub_141a2fbc0(a1->f0x2c0_64);
    if (a1->f0x0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_145118560((void *)a1 + 16);
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
    if (a1->f0x80_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x80_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 128);
        }
        a1->f0x80_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x88_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x88_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 136);
        }
        a1->f0x88_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x90_32 = 0;
    a1->f0x94_16 = 0;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0xffffffffffffffff;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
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
    sub_141a2fbd0((void *)a1 + 332);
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
    sub_141a2fbe0((void *)a1 + 496);
    a1->f0x250_32 = 0;
    v4 = (void *)a1->f0x258_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x258_64 = 0;
    }
    *(uint64_u *)((void *)a1 + 608) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 616) = 0;
    *(uint64_u *)((void *)a1 + 624) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 632) = 0;
    *(uint64_u *)((void *)a1 + 640) = 0;
    *(uint64_u *)((void *)a1 + 648) = 0x3f800000;
    *(v256_u *)((void *)a1 + 656) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 712) = 0;
    *(uint128_u *)((void *)a1 + 724) = 0;
    a1->f0x2e4_64 = 0xbf800000bf800000;
    a1->f0x2f0_32 = 0xbf800000;
    *(uint64_u *)((void *)a1 + 768) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 776) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 784) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 792) = 0xbf800000bf800000;
    a1->f0x320_64 = 0xffffffffbf800000;
    sub_141a2fbe0((void *)a1 + 816);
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
    a1->f0x438_64 = 0xffffffffffffffff;
    a1->f0x440_32 = 0xbf800000;
    return;
}

void sub_141a2fbc0(struct s_140993770_0 *a1)
{
    if (a1 != NULL) {
        sub_140993770(a1); return;
    }
    return;
}

void sub_141a2fbd0(void *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(a1 + 8) = 0xbf800000bf800000;
    return;
}
