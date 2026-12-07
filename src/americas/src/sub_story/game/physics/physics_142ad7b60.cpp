#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ad7b60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/physics/physics_142ad7b30.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

void class_146325540::vf1(void *a2)
{
    struct s_142ad7ba0_0 *v1;
    uint128_t local_28;

    v1 = ((struct s_14010f240_37 *)(*(ptr_u *)a2));
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_142ad7ba0(v1, this->f0x8_64, &local_28);
    sub_142ad7be0(((struct s_1402c8430_33 *)(*(uint64_u *)a2)), this->f0x10_32); return;
}

void sub_142ad7ba0(struct s_142ad7ba0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    if (a1->f0x100_64 == 0) {
        a1->f0x100_64 = a2;
        local_18 = *(uint128_t *)a3;
        sub_142e77db0(a2, &local_18);
    }
    return;
}

void sub_142ad7be0(struct s_142ad7be0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x108_32 != 0), 0)) {
        return;
    }
    a1->f0x108_32 = a2;
    sub_142e6a300(a2); return;
}
