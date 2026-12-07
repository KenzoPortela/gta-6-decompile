#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101e730.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

uint64_t sub_14101e730(struct s_14101e730_0 *a1, void *a2)
{
    a1->f0x14_f32 = *(float_u *)a2 + a1->f0x2c_f32;
    return VCALL(a1, 24)(a1, a2);
}
