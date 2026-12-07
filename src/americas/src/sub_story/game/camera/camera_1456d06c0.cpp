#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d06c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"

void class_1463247f0::vf26(struct s_14033a450_0 *a2)
{
    struct class_1463247f0 *self = this;
    uint128_t v1, v2, v4, v5, v6;
    float v3, v7;
    uint8_t local_58[64];

    v1 = self->f0x20_32;
    v2 = *(uint128_t *)(((char *)((void *)self)) + 16);
    v3 = self->f0x18_f32;
    v4 = self->f0x24_32;
    *(uint128_t *)local_58 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)&self->f0x20_32, v1, 0, 1, 4, 4), v2);
    v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_58[16] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v1, v5, 0, 4, 1, 5), v1, 0, 1, 4, 4), v2);
    *(uint128_t *)&local_58[32] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, 1, 5), v6, 0, 1, 4, 4), v2);
    *(uint128_t *)&local_58[48] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 4, -1, -1), v6, 0, 1, 4, 4), v2);
    v7 = self->f0x28_f32;
    sub_1406816d0(a2, local_58, 4, v7 + v3, v3 - v7);
    return;
}
