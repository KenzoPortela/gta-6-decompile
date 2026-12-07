#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed3a0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/audio/audio_141cbe290.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

uint64_t sub_1459ed3a0(uint32_t a1)
{
    uint64_t rax;
    struct class_14639aa60 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    v2 = a1 != 2;
    if (!(((v1 != NULL) | v2) != 0)) {
        v1 = (struct class_14639aa60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(432, 8);
        if (v1 == NULL) {
            v3 = (uint64_t)v1;
        } else {
            ((struct class_14639aa60 *)(v1))->ctor();
            v1->vt = ((struct class_14639aa60_vtbl *)((void *)&g_14639aa60));
            v3 = (uint64_t)&g_14639aa60;
        }
        *(ptr_u *)&g_1492e0468 = v1;
    } else {
        v3 = (rax & 0xffffffffffffff00) | v2;
    }
    if (v1 == NULL) {
        return v3;
    }
    return v1->vt->vf1(v1, a1);
}

void class_14639aa60::vf1(uint32_t a2)
{
    this->class_14639a9e0__vf1_off1(a2);
    if (a2 != 2) {
        return;
    }
    this->f0x188_64 = 0;
    this->sub_1459ed4c0(((char *)((void *)this)) + 392);
    this->f0x180_64 = (uint64_t)this;
    sub_144ec8b40();
    sub_1458a6510(sub_1458a6500(), 12, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 384)));
    this->f0x160_64 = 0;
    this->sub_141cbe290(((char *)((void *)this)) + 352);
    this->f0x158_64 = (uint64_t)this;
    sub_141a42d30(((struct s_141a42d30_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_141a42d30_1 *)(((char *)((void *)this)) + 344))); return;
}

struct class_14639aa60 *class_14639aa60::sub_1459ed4c0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142f61f30;
    return this;
}

void class_14639aa60::class_14639a9e0__vf1_off1(uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_141b37510(123, ((char *)((void *)this)) + 8, 3);
    this->vt->vf13(this); return;
}

struct class_14639aa60 *class_14639aa60::ctor()
{
    struct class_14639a848 *v1;

    ((struct class_14639a9e0 *)((struct class_14639a9e0 *)this))->ctor_2();
    this->vt = ((struct class_14639aa60_vtbl *)((void *)&g_14639aa60));
    this->f0x108_32 = 0;
    this->f0x137_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 375) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 343) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 397) = v256(0, 0, 0, 0);
    if (*(uint64_u *)&g_149df7ae0 == 0) {
        v1 = (struct class_14639a848 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
        if (v1 != NULL) {
            ((struct class_14639a848 *)(v1))->ctor();
            v1->vt = ((struct class_14639a848_vtbl *)((void *)&g_14639a848));
        }
        *(ptr_u *)&g_149df7ae0 = v1;
    }
    if (*(uint64_u *)&g_1492e0470 == 0) {
        *(uint64_u *)&g_1492e0470 = ((uint64_u)(sub_1459ed660()));
    }
    return this;
}

struct class_14639a848 *class_14639a848::ctor()
{
    this->vt = ((struct class_14639a848_vtbl *)((void *)&g_14639a848));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_14639a9e0 *class_14639a9e0::ctor_2()
{
    this->vt = ((struct class_14639a9e0_vtbl *)((void *)&g_14639a9e0));
    *(ptr_u *)(((char *)((void *)this)) + 8) = (void *)&g_1463a6f00;
    this->f0x10_64 = (uint64_t)this;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 215) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 225) = v256(0, 0, 0, 0);
    return this;
}

struct s_1459ed6f0_0 *sub_1459ed660(void)
{
    struct s_1459ed6f0_0 *v1;

    v1 = (struct s_1459ed6f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(560, 8);
    if (v1 != NULL) {
        memset(v1, 0, 560);
        sub_1459ed6f0(v1);
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 80)));
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 160)));
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 240)));
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 320)));
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 400)));
        sub_1459ed6f0(((struct s_1459ed6f0_0 *)(((char *)((void *)v1)) + 480)));
    }
    return v1;
}

struct s_1459ed6f0_0 *sub_1459ed6f0(struct s_1459ed6f0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 23) = 0;
    a1->f0x27_8 = 0;
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_64 = 1000;
    return a1;
}
