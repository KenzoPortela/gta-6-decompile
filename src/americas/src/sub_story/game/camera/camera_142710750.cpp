#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142710750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710660.h"

struct class_14628d590 *class_14628d590::ctor_2(struct s_1400016d0_33 *a2, struct class_14637e0e0 *a3, uint64_t a4)
{
    ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_14628d590_vtbl *)((void *)&g_14628d590));
    this->f0x10_32 = 388;
    if ((uint32_t)a4 == 0xa2b2173d || (uint32_t)a4 == 0x9671f6a0) {
        this->f0x144_8 = 1;
    }
    return this;
}
