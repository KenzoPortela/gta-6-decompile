#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/physics/physics_144e7b8f0.h"

int32_t class_1466e2750::vf8(void *a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    if ((uint8_t)class_1465e5b10__vf8((struct class_1465e5b10 *)this, a2, &local_28) == 0) {
        return 0;
    }
    return sub_140092cc0(a2, this->f0x50_32);
}
