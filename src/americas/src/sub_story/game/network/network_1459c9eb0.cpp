#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c9eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a59a0.h"

struct class_1465e35e0 *sub_1459c9eb0(struct class_146698980 *a1)
{
    struct class_1465e35e0 *v1;

    v1 = (struct class_1465e35e0 *)sub_1407f2880(240);
    if (v1 != NULL) {
        ((struct class_1465e35e0 *)(v1))->ctor(3);
    }
    sub_140b98260(((struct s_14036ec40_0 *)(a1)), ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e35e0 *class_1465e35e0::ctor(uint32_t a2)
{
    ((struct class_1465e2030 *)((struct class_1465e2030 *)this))->ctor(a2);
    sub_140553550(((char *)((void *)this)) + 96);
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0xd0_32 = 0;
    this->vt = ((struct class_1465e35e0_vtbl *)((void *)&g_1465e35e0));
    sub_14148c680(this);
    return this;
}
