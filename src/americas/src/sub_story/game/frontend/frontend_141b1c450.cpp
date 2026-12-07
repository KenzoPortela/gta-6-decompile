#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c450.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

uint64_t class_1465e8570::vf1(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;
    uint32_t local_1c;

    ((struct class_1465eaa20 *)(this))->sub_14159c010(a2);
    sub_1404610e0(&local_1c, this->f0x48_32);
    v1 = sub_14159c120(a2, local_1c);
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 4)(v2, a2);
    }
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 2)(v3, a2);
    }
    v4 = (void *)this->f0x60_64;
    if (v4 != NULL) {
        v1 = VCALL(v4, 2)(v4, a2);
    }
    v5 = (void *)this->f0x68_64;
    if (v5 != NULL) {
        return VCALL(v5, 1)(v5, a2);
    }
    return v1;
}
