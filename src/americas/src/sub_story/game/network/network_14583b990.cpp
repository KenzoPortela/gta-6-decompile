#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583b990.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

struct class_1465eafa0 *class_1465eaf10__vf3(void)
{
    struct class_1465eafa0 *v1;

    v1 = (struct class_1465eafa0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        ((struct class_1465eafa0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465eae60 *class_1465eadd0__vf3(void)
{
    struct class_1465eae60 *v1;

    v1 = (struct class_1465eae60 *)sub_1407f2880(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x7f7fffffffffffff;
        v1->f0x10_8 = 0;
        v1->vt = ((struct class_1465eae60_vtbl *)((void *)&g_1465eae60));
        v1->f0x18_64 = 0xffffffff;
    }
    return v1;
}

struct class_1465eafa0 *class_1465eafa0::ctor()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1465eafa0_vtbl *)((void *)&g_1465eafa0));
    sub_144e523e0(v1, 1);
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 16)), 0);
    this->f0x100_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x108_64 = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0xffffffff3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0xffffffff00000000;
    this->f0x120_16 = 768;
    this->f0x122_8 = 0;
    this->f0x123_8 = this->f0x123_8 & 0x80;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    return this;
}
