#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947420.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_140283b70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_142be45f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/system/system_143d170f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141947420(struct s_141947420_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_1463cc268 *v3;
    struct s_141947420_32 *v4;
    uint32_t v5;
    uint64_t local_20;

    v1 = (void *)a1->f0x68_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x8_64;
    v3 = (struct class_1463cc268 *)sub_144f97130(0x2ce0);
    if (v3 == NULL) {
        sub_140433170(&local_20);
        a1->f0x68_64 = local_20;
    } else {
        ((struct class_1463cc268 *)(v3))->ctor(((struct class_1462e6510 *)(v2 & 0xfffffffffffffff0)));
        sub_1400f2130(&local_20, v3);
        v4 = (struct s_141947420_32 *)a1->f0x68_64;
        a1->f0x68_64 = local_20;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    return (void *)a1->f0x68_64;
}

struct class_1463cc268 *class_1463cc268::ctor(struct class_1462e6510 *a2)
{
    uint8_t v1;
    struct s_1401ef860_0 *v2;
    struct s_1401ef860_0 *v3;
    uint8_t local_38[32];

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1463cc268_vtbl *)((void *)&g_1463cc268));
    this->f0x18_16 = 0;
    this->f0x20_64 = 4;
    this->f0xd0_64 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 8960) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 8968) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 8976) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 8984) = 0x3f800000;
    this->f0x2320_8 = 0;
    sub_142be45f0(((struct s_1400fbd40_0 *)(((char *)((void *)this)) + 9008)), ((struct s_1400535c0_34 *)(a2)), 0);
    v1 = a2->f0x30_8;
    if (v1 == 1) {
        v2 = (struct s_1401ef860_0 *)sub_140283b70(this->f0x2cc8_64, ((void *)(this->f0x2cd0_64)));
        *(uint128_u *)local_38 = 0;
        sub_143ae4890(a2, v2, 0, 0, __unset(stack_28), __unset(stack_30));
    } else if (v1 == 2) {
        v3 = (struct s_1401ef860_0 *)sub_140283b70(this->f0x2cc8_64, ((void *)(this->f0x2cd0_64)));
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        sub_143d19350(a2, v3, 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), 0);
    }
    return this;
}
