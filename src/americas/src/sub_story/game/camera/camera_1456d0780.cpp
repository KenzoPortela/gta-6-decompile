#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0780.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"

void class_1466cdac0::vf26(struct s_14033a450_0 *a2)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7;
    uint8_t local_98[128];

    v1 = this->f0x20_f32;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = this->f0x18_f32;
    v4 = (uint128_t)as_u32(v1 * 0.70710677f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)local_98 = v_fadd32x4(pshufb((uint128_t)as_u32(v1), u128(0x302010003020100, 0x8080808003020100)), v2);
    *(uint128_t *)&local_98[16] = v_fadd32x4(v5, v2);
    *(uint128_t *)&local_98[32] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), -1, 4, -1, -1), v2);
    v6 = (uint128_t)as_u32(f32_fma(-v1, 0.70710677f, -0.0f));
    *(uint128_t *)&local_98[48] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, 1, 5), v6, 0, 1, 4, 4), v2);
    v7 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_98[64] = v_fadd32x4(pshufb(v7, u128(0x302010003020100, 0x8080808003020100)), v2);
    *(uint128_t *)&local_98[80] = v_fsub32x4(v2, v5);
    *(uint128_t *)&local_98[96] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v1), v7, -1, 4, -1, -1), v2);
    *(uint128_t *)&local_98[112] = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v2);
    sub_1406816d0(a2, local_98, 8, v3 + v1, v3 - v1);
    return;
}
