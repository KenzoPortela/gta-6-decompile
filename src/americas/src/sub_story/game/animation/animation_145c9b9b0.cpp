#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145c9b9b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/animation/animation_141be3bb0.h"

int32_t class_14619d8f0::vf38(uint64_t a2, void *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) == 0) {
        v1 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = this->sub_141be3bb0();
    *(uint64_u *)a3 = v_fadd32x4((uint128_t)this->f0x254_64, (uint128_t)this->f0x24c_64);
    return v1;
}
