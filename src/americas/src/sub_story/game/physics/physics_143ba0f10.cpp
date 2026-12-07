#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cc40.h"
#include "americas/src/sub_story/game/renderer/renderer_141767d20.h"

int8_t class_146531770::vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = this->f0x8_64;
    v2 = a5;
    v3 = v_fadd32x4((uint128_t)v1, *(uint128_u *)a6);
    local_18 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
    sub_140a8cc40(a2, a3, a4, v2, ((uint64_t)(&local_18)), (uint32_t)v1);
    return 1;
}
