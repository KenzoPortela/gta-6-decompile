#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383ba0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"

uint128_t class_14667b290__vf20(struct class_14667b290 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_fcmp_olt32x4(*(uint128_t *)a2, 0);
    v2 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v3 = (uint128_t)as_u32(self->f0x14_f32 - self->f0x2c_f32);
    v4 = v_shuffle32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 5, 2, 3);
    v5 = v_fadd32x4(v_select32x4(v2, v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4), *(uint128_u *)((void *)self + 64));
    *(uint128_t *)a3 = v5;
    *(uint128_t *)(a3 + 16) = ~v2 & u128(0x100000001, 0x100000001);
    return v5;
}
