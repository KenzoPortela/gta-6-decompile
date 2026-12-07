#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4550.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/script/script_1416a84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143650750.h"
#include "americas/src/sub_story/game/streaming/streaming_1436507b0.h"
#include "americas/src/sub_story/game/scene/scene_143cedd80.h"

void sub_145af4550(uint64_t a1, struct class_14647cd50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cd50 *)(a2))->ctor(); return;
}

struct class_14647cd50 *class_14647cd50::ctor()
{
    ((struct class_1464844a0 *)((struct class_1464844a0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)&g_146482e58;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_146482e68;
    this->vt = ((struct class_14647cd50_vtbl *)((void *)&g_14647cd50));
    this->f0x30_64 = 0;
    this->f0x38_64 = (uint64_t)&g_146542d28;
    return this;
}
