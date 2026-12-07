#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7e8f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"

uint64_t sub_142b7e8f0(struct s_142b7e8f0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_150[4];
    uint8_t local_14c[4];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = *(uint128_t *)a2;
    v2 = a5;
    *(uint32_u *)&local_c8[12] = 0xffffffff;
    *(uint32_u *)&local_c8[28] = 0xffffffff;
    *(uint32_u *)&local_c8[44] = 0xffffffff;
    *(uint32_u *)&local_c8[60] = 0xffffffff;
    *(uint128_t *)local_88 = v1;
    *(uint128_t *)&local_88[16] = v_fadd32x4(v_shuffle32x4(a3, a3, 0, -1, -1, 4), v1);
    *(uint128_t *)&local_88[32] = v_fadd32x4(v_shuffle32x4(v1, a3, -1, 4, -1, -1), v1);
    *(uint128_t *)&local_88[48] = v_fadd32x4(v_shuffle32x4(v1, a3, -1, -1, 4, -1), v1);
    sub_141a1cda0(a1->f0x78_64, a1->f0x98_16, 4, local_88, local_c8);
    sub_14048f1a0(a1, 4, local_c8, local_108);
    sub_14048efb0(a1->f0x78_64, a1->f0x140_64, 4, local_c8, local_148);
    return sub_145441460(as_f32((uint32_t)a3) + as_f32((uint32_t)a3), 4, local_108, local_148, local_14c, local_150, (uint32_t)a4, (uint32_t)a4, v2, v2);
}
