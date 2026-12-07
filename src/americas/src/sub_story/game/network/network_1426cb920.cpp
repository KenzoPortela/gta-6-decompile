#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cb920.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

uint128_t class_14625cbb0::vf120()
{
    float v1;

    v1 = this->f0x130_f32;
    if (v1 != -1.0f) {
        return (uint128_t)as_u32(v1);
    }
    return ((uint128_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
