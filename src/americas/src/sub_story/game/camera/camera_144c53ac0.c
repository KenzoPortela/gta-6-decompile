#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c53ac0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

uint128_t sub_144c53ac0(struct class_146705a30 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)(a1->f0x8_64 + 92);
    if (v1 != 0.0f) {
        ((void (*)(FD_ANYARGS))sub_1403850c0)(a1,   &v2);
        a2 = insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v2)) / *(float_u *)(a1->f0x8_64 + 92)), 0, 32);
    }
    return a2;
}
