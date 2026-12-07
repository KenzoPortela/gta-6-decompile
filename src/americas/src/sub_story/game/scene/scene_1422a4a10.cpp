#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422a4a10.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_1461a45f0 *sub_1422a4a10(void)
{
    struct class_1461a45f0 *v1;

    v1 = (struct class_1461a45f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(568, 8);
    if (v1 != NULL) {
        ((struct class_1461a45f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422a4a40(uint64_t a1, struct class_1461a45f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a45f0 *)(a2))->ctor(); return;
}

void sub_1422a4a50(uint64_t a1, struct class_14630f060 *a2)
{
    sub_1422a4a80(((struct s_1422a4a80_0 *)(((char *)((void *)a2)) + 344)));
    ((struct class_14630f060 *)(a2))->dtor(); return;
}

void sub_1422a4a80(struct s_1422a4a80_0 *a1)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (struct class_1461ac380 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            ((struct class_1461ac380 *)(v1))->dtor();
            v1 = ((struct class_1461ac380 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct class_1461ac380 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}

struct class_1461a45f0 *class_1461a45f0::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_1461a45f0_vtbl *)((void *)&g_1461a45f0));
    this->f0x8_64 = (uint64_t)&g_1461a47d8;
    this->f0x10_64 = (uint64_t)&g_1461a47e8;
    this->f0x18_64 = (uint64_t)&g_1461a47f8;
    this->f0x20_64 = (uint64_t)&g_1461a4808;
    this->f0x28_64 = (uint64_t)&g_1461a4818;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)this)) + 516) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x230_8 = 1;
    return this;
}
