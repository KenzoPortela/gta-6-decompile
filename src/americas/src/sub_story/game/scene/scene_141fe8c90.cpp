#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8c90.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/scene/scene_141fe8c40.h"

struct s_14114d230_0 *class_1463abbc0::vf10(struct s_14114d230_0 *a2)
{
    struct class_1463abbc0 *self = this;
    uint64_t v1;

    v1 = self->f0x10_64;
    sub_14114d220(a2, ((void *)((int8_t)self->f0x1f_8 < 0 ? (uint64_t)&self->f0x10_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))));
    return a2;
}
