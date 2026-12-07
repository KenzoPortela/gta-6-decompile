#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/BatchReadback.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14646d530 *class_14646d530::ctor_2(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    void *v1, *v2, *v3;
    uint8_t v4, v8;
    uint64_t v5, v6, v7;
    uint32_t v9;
    struct s_144f43760_37 *v10;
    uint8_t local_58[32];

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14646d530_vtbl *)((void *)&g_14646d530));
    v1 = ((char *)((void *)this)) + 320;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)this)) + 336;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    this->f0x218_64 = 0;
    sub_145214ea0(((struct s_145214ea0_0 *)(((char *)((void *)this)) + 544)));
    v3 = ((char *)((void *)this)) + 708;
    this->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    sub_144f439d0(((struct s_14075c920_0 *)(v3)));
    v4 = this->f0x2d0_8;
    this->f0x2d0_8 = v4 & 0xfa;
    this->f0x2d0_8 = (v4 & 0xf2) | (*(uint8_t *)(a2->f0x20_64 + 153) & 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        this->f0x2d1_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        this->f0x2d2_8 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    v7 = *(uint64_u *)(a2->f0x0_64 + 568);
    if (v7 != (uint64_t)class_1462e68f0__vf71) {
        ((fn_t)v7)(a2, local_58);
    } else {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_58);
    }
    *(uint128_t *)v1 = *(uint128_t *)local_58;
    *(uint128_t *)v2 = *(uint128_t *)&local_58[16];
    v8 = this->f0x123_8;
    this->f0x123_8 = v8 & 0xbf;
    v9 = a2->f0xa0_32;
    this->f0xe0_32 = v9;
    this->f0x123_8 = (v8 & 0xbb) | ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) << 2);
    this->f0x128_8 = (this->f0x128_8 & 0xf7) | (((v9 < 0xfffc0000) & (uint8_t)(v9 >> 16)) << 3);
    this->f0x2b8_32 = (uint32_t)sub_144f439f0(((void *)(a2->f0x20_64)));
    v10 = (struct s_144f43760_37 *)a3->f0x10_64;
    sub_144f43a30(((struct s_14075c920_0 *)(v3)), ((void *)(v10->f0x10_64)), v10->f0x18_16);
    this->f0x118_16 = this->f0x118_16 & 0xf700;
    return this;
}

struct s_144f439d0_0 *sub_144f439d0(struct s_144f439d0_0 *a1)
{
    a1->f0x0_64 = 0xffffffffff;
    a1->f0x8_8 = 5;
    return a1;
}

int32_t sub_144f439f0(void *a1)
{
    uint32_t v1;
    struct s_144f439f0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144f439f0_32 *)sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999ec44);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x8_32 >> 2) & 0x7f;
        }
    }
    return v1;
}

void sub_144f43a30(struct s_144f43a30_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3;
    struct s_144f43a30_33 *v4;
    uint8_t v5;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    v2 = 0;
    do {
        if (*(int8_t *)(*(uint64_u *)(((char *)(a2)) + (v2 << 3)) + 57) > -1) {
            return;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14036b6e0_35 *)(*(ptr_u *)*(uint64_u *)(((char *)(a2)) + (v3 << 3))));
        v5 = (uint8_t)sub_144f43aa0(((void *)(v4->f0xc80_64)), v4->f0xcf8_16);
        a1->f0x4_32 = v5;
        if (v5 != 255) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    a1->f0x0_32 = v3;
    return;
}

int32_t sub_144f43aa0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144fc21d0(((void *)("BatchReadback")), 0);
    return sub_144f28cd0(a1, a2, (uint32_t)v1);
}
