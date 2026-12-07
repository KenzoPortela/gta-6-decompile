#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1447897f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4610.h"

uint128_t class_1466774f0::vf20(uint32_t a2)
{
    if (a2 == 0) {
        return 0x3f800000;
    }
    return (uint128_t)this->f0xe0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
