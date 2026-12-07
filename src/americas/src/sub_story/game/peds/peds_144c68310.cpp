#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c68310.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d96fc0.h"

uint64_t class_146705380::vf45()
{
    uint32_t v1;
    struct s_144d96fc0_0 *v2;

    v1 = this->f0x98_32;
    if (v1 != 0) {
        v2 = (struct s_144d96fc0_0 *)sub_1439e4080(v1);
        this->f0x98_32 = 0;
    } else {
        v2 = (struct s_144d96fc0_0 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}
