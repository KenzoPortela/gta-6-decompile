#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144401140.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444010b0.h"

int8_t class_146615890::vf4(uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
        v2 = local_14;
        a2 = (uint64_t)&local_14;
    }
    v3 = sub_1409d3e70(v2 + this->f0x14_32, (a2 & 0xffffffffffffff00) | this->f0x19_8);
    return this->f0x18_8 == (uint8_t)v3;
}
