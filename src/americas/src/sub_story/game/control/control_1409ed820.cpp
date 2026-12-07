#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed820.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void class_146622660::sub_1409ed820()
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 32);
    v2 = *(uint128_t *)(((char *)(v1)) + 32);
    local_28 = *(uint128_t *)(((char *)(v1)) + 48);
    local_18 = v2;
    this->f0x2d4_32 = (uint32_t)sub_1409ed870(&local_18, &local_28);
    return;
}

float sub_1409ed870(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return f32_fma(f32_min_x86(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6))), 0.1f, 0.04f);
}
