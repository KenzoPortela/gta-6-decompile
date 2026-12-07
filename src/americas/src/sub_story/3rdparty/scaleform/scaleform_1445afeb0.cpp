#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afeb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b7210.h"

struct class_146634ce0 *class_146634ce0::ctor(struct class_146568df0 *a2, struct class_146568df0 *a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;

    ((struct class_146636050 *)((struct class_146636050 *)this))->ctor(a3, a4, ((void *)(a5)), a6);
    this->vt = ((struct class_146634ce0_vtbl *)((void *)&g_146634ce0));
    this->f0x18_64 = (uint64_t)&g_1466350a0;
    this->f0xd8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 332) = v256(0, 0, 0, 0);
    v1 = (void *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)v1;
    }
    local_28 = v2;
    this->vf20(((struct s_140725550_2 *)(&local_28)));
    this->f0xb8_32 = ((uint32_t)*(uint8_t *)(this->f0xd8_64 + 88) << 14) | (this->f0xb8_32 & 0xffffbfff);
    return this;
}
