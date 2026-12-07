#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c920.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

uint64_t class_146396a20::vf3(struct s_1400535c0_34 *a2)
{
    return ((uint64_t)(this->sub_14095c930(a2)));
}

struct class_146396a20 *class_146396a20::sub_14095c930(struct s_1400535c0_34 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)) {
        this->sub_1408f9eb0(((struct class_146396a20 *)(a2)));
    }
    return this;
}
