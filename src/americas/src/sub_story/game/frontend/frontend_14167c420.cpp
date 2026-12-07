#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140441360.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int32_t sub_14167c420(struct s_14167c420_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    uint128_t v3, v4;
    v256_t v5;
    uint32_t v6, v8, v11, v16, v18, v19;
    void *v7, *v9, *v15, *v17;
    uint64_t v10, v12, v13, v20;
    struct s_14167c420_32 *v14;
    uint64_t local_20;

    sub_14167c820(a1);
    ((struct class_14637af90 *)((struct class_14637af90 *)a1))->vf1();
    a1->f0x110_8 = 0;
    ((struct class_14637af90 *)((struct class_14637af90 *)((uint64_t)a1 + 56)))->vf1();
    if (__builtin_expect(!!(a1->f0xb0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 176);
        }
        a1->f0xb0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0xb8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0xb8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 184);
        }
        a1->f0xb8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v3 = ((uint128_t (*)(FD_ANYARGS))sub_14167c780)(a1,   &v4);
    sub_14167c740(((struct s_14167c740_0 *)(a1)));
    v5 = concat256_128(v4, v3);
    *(v256_u *)(((char *)((void *)a1)) + 288) = v_eq32x8(v5, v5);
    a1->f0x88_32 = 0;
    a1->f0x118_32 = 1;
    a1->f0x140_64 = 0x3f8000003e800000;
    sub_14167c730(a1);
    v6 = a1->f0x294_32;
    v7 = (void *)(a1->f0x298_64 + 16);
    v8 = v6;
    while (v8 != 0) {
        v9 = ((char *)(v7)) - 16;
        if (*(uint32_u *)v9 == 0) goto continue_b8;
        *(uint32_u *)v9 = 0;
        *(uint32_u *)(((char *)(v7)) - 4) = 0;
        v10 = *(uint64_u *)v7;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(((char *)(v7)) - 8) = 0;
        *(uint64_u *)v7 = 0;
        v11 = a1->f0x294_32 - 1;
        a1->f0x294_32 = v11;
        v8 = v11;
    continue_b8:
        v7 = ((char *)(v7)) + 24;
    }
    if (a1->f0x290_32 != 0) {
        v12 = a1->f0x298_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x298_64 = 0;
        a1->f0x290_32 = 0;
    }
    a1->f0x2a4_32 = 0;
    v13 = a1->f0x2a8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x2a8_64 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x15c_32 = 0xffffffff;
    a1->f0x100_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    sub_1407cc710(&local_20);
    a1->f0x154_64 = local_20;
    a1->f0x27c_64 = 0;
    sub_14167c760(((struct s_14167c760_0 *)(a1)));
    v14 = (struct s_14167c420_32 *)a1->f0x398_64;
    if (v14 != NULL) {
        if ((uint8_t)sub_144e2dfb0(v14->f0x9c_32) != 0) goto L_14167c5c4;
    }
    a1->f0x70_32 = 0;
    a1->f0x254_32 = 0;
L_14167c5c4:
    a1->f0x11c_32 = 0;
    a1->f0x258_32 = 0;
    v15 = (void *)a1->f0x268_64;
    v16 = a1->f0x264_32;
    v17 = v15;
    v18 = v16;
    while (v18 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)v17 != 0), 0)) {
            *(uint32_u *)v17 = 0;
            v19 = a1->f0x264_32 - 1;
            a1->f0x264_32 = v19;
            v18 = v19;
        }
        v17 = ((char *)(v17)) + 8;
    }
    if (a1->f0x260_32 != 0) {
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x268_64 = 0;
        a1->f0x260_32 = 0;
    }
    a1->f0x164_16 = 0;
    a1->f0x160_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 360) = v256(0, 0, 0, 0);
    a1->f0x188_32 = 0;
    sub_14167c7a0(((struct s_140441360_32 *)(a1)));
    sub_14167c7e0(((struct s_14167c7e0_0 *)(a1)));
    v20 = sub_14167c920(((struct s_14167c920_0 *)(a1)));
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    return v20;
}

int32_t class_14637af90::vf1()
{
    uint32_t v1;

    this->f0xc_32 = 0;
    v1 = this->f0x18_32;
    this->f0x14_32 = v1;
    this->f0x10_32 = v1;
    return v1;
}

void sub_14167c730(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 646;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xde;
    v2 = ((char *)(a1)) + 647;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    return;
}

void sub_14167c740(struct s_14167c740_0 *a1)
{
    a1->f0x7c_64 = 0;
    a1->f0x84_32 = 0;
    return;
}

void sub_14167c760(struct s_14167c760_0 *a1)
{
    a1->f0x274_64 = 0;
    a1->f0x84_8 = a1->f0x84_8 & 0xfd;
    return;
}

uint128_t sub_14167c780(struct s_14167c780_0 *a1)
{
    a1->f0x9c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 140) = 0;
    return 0;
}

void sub_14167c7a0(struct s_14167c7a0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2e0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x2e0_64 = 0;
    }
    return;
}

void sub_14167c7e0(struct s_14167c7e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141979c70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        a1->f0x2e8_64 = 0;
    }
    return;
}

void sub_14167c820(struct s_14167c820_0 *a1)
{
    sub_14167c8c0(a1, 0);
    a1->f0x284_16 = 1;
    a1->f0x114_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 560) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 192)));
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    return;
}

void sub_14167c8c0(struct s_14167c8c0_0 *a1, struct s_14546b690_1 *a2)
{
    struct s_14167c8c0_32 *v1;
    struct s_140070790_0 *v2;

    v1 = (struct s_14167c8c0_32 *)a1->f0x398_64;
    if (v1 != NULL && a1->f0xa8_64 != (uint64_t)a2) {
        v2 = (struct s_140070790_0 *)sub_14074f4f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140070790(v2, 3);
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 168, a2); return;
}

int32_t sub_14167c920(struct s_14167c920_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;

    a1->f0x320_64 = 0xffffffff;
    a1->f0x328_32 = 0;
    if (__builtin_expect(!!(a1->f0x340_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x340_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 832);
        }
        a1->f0x340_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x34c_32 = 0;
    v2 = a1->f0x350_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x350_64 = 0;
    a1->f0x348_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 812) = 0;
    a1->f0x33c_32 = 0;
    return 0;
}
