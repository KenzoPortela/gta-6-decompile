#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e99d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

int8_t class_146607e50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e99d0_32 *v1;
    struct s_1411c4b00_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1420e99d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411c4b00_0 *)sub_144f99170(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1411c4b00(v2, this->f0x1c_8, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x1d_8);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = this->f0x18_32;
    if (v4 == 5) {
        return (int32_t)v3 <= (int32_t)this->f0x14_32;
    }
    if (v4 > 4) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        return (uint32_t)v3 == this->f0x14_32;
    case 1:
        return (uint32_t)v3 != this->f0x14_32;
    case 2:
        return (int32_t)v3 > (int32_t)this->f0x14_32;
    case 3:
        return (int32_t)v3 >= (int32_t)this->f0x14_32;
    case 4:
        return (int32_t)v3 < (int32_t)this->f0x14_32;
    default:
        __unreachable();
    }
}
