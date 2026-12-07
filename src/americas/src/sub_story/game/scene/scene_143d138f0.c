#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d138f0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/scene/scene_144555f00.h"

void sub_143d138f0(struct s_143d138f0_0 *a1, void *a2, struct s_143d138f0_2 *a3)
{
    void *v1;
    int16_t v2;
    uint128_t v3, v4;
    uint8_t local_68[60];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 1228);
    if (v2 >= 0 && a1->f0x2c_32 == 0) {
        VCALL(v1, 29)(v1, (uint32_t)v2, local_68);
        v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_68[16], *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        a1->f0x20_f32 = f32_fma(*(float_u *)&local_68[56] - a3->f0x8_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) * 30.0f, a1->f0x20_f32);
        sub_144555f30(v1, 90.0f, 5.0f);
    }
    return;
}
