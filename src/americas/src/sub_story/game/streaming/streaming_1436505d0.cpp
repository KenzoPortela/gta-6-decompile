#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436505d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

uint64_t class_14647bd90::vf2(struct s_1400704c0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_145302110(((struct class_146600350 *)(this->f0x10_64)), this->f0x18_64, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    return VCALL(v2, 2)(v2, a2, a3);
}
