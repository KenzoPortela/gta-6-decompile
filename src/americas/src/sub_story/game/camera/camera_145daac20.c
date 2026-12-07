#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145daac20.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"

uint64_t sub_145daac20(void)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_144d9df50();
    v2 = v_fcmp_ole32x4(v1, 0x3e800000) | v_fcmp_ole32x4(0x3f400000, v1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
