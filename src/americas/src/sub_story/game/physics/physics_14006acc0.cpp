#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006acc0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e69a0::vf17()
{
    uint64_t v1;
    void *v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = sub_144df3e80(&local_18);
    if ((uint8_t)v1 != 0) {
        if ((this->f0x50_8 & 1) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (void *)this->f0x20_64;
    return VCALL(v2, 17)(v2);
}
