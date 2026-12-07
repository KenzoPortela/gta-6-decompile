#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144614920.h"
#include "americas/src/sub_story/game/animation/animation_1408e02b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144614890.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

int8_t class_146642060::vf4()
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_1408e02b0(((struct s_14031ef90_35 *)(*(uint64_u *)(sub_144fd3950() + 112))), &local_14);
    return (uint8_t)v1 & (local_14 == this->f0x10_32);
}
