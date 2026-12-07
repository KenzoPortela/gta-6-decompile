#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ccbb0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_14619cf10 *sub_1422ccbb0(void)
{
    struct class_14619cf10 *v1;

    v1 = (struct class_14619cf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(424, 8);
    if (v1 != NULL) {
        ((struct class_14619cf10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422ccbe0(uint64_t a1, struct class_14619cf10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cf10 *)(a2))->ctor(); return;
}

void sub_1422ccbf0(uint64_t a1, struct s_1422ccbf0_1 *a2)
{
    a2->f0x158_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x168_64)));
    ((struct class_14630f060 *)((struct class_14630f060 *)a2))->dtor(); return;
}

uint64_t sub_1422ccc20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c60 : 0;
}

uint64_t sub_1422ccc40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c5c : 0;
}

struct class_14619cf10 *class_14619cf10::ctor()
{
    struct class_14619cf10 *self = this;
    uint32_t v1;

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_14619cf10_vtbl *)((void *)&g_14619cf10));
    self->f0x8_64 = (uint64_t)&g_14619d0f8;
    self->f0x10_64 = (uint64_t)&g_14619d108;
    self->f0x18_64 = (uint64_t)&g_14619d118;
    self->f0x20_64 = (uint64_t)&g_14619d128;
    self->f0x28_64 = (uint64_t)&g_14619d138;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    self->f0x158_64 = (uint64_t)&g_146317120;
    self->f0x170_32 = 0;
    self->f0x174_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 385) = v256(0, 0, 0, 0);
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
