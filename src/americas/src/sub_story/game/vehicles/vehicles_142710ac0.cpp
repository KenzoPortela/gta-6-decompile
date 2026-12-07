#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710660.h"

struct class_1462962f0 *class_1462962f0::ctor_2(struct s_1400016d0_33 *a2, struct class_14637e0e0 *a3, uint64_t a4)
{
    ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_1462962f0_vtbl *)((void *)&g_1462962f0));
    this->f0x10_32 = 394;
    if ((int32_t)a4 < 1730849161) {
        if ((uint32_t)a4 != 0xb262b71f && (uint32_t)a4 != 0x3c7036d9) {
            return this;
        }
    } else if ((uint32_t)a4 != 0x672aa989 && (uint32_t)a4 != 0x776b20ca && (uint32_t)a4 != 0x6ce5d854) {
        return this;
    }
    this->f0x144_8 = 1;
    return this;
}
