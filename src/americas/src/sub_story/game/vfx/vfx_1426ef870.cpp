#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef870.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/scene/scene_141fa0e10.h"

struct class_14621b5e0 *class_14621b5e0::vf140()
{
    struct class_14621b5e0 *v1;
    uint32_t v2, v3;
    uint128_t local_18;

    v1 = (struct class_14621b5e0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xd4_32;
        v3 = this->f0xd0_32;
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 192);
        ((struct class_14621b5e0 *)(v1))->ctor(&local_18, v3, v2);
    }
    return v1;
}
