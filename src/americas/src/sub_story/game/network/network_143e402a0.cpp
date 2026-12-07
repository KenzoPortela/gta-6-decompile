#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e402a0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_143e3fdf0.h"

uint64_t class_146558760::vf21(struct s_14005d3e0_0 *a2, struct s_143e402b0_2 *a3)
{
    return sub_143e402b0(this, a2, a3);
}

uint64_t sub_143e402b0(struct class_146558760 *a1, struct s_143e402b0_1 *a2, struct s_143e402b0_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7;
    float v8;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)(a3->f0x8_64 + 16);
    v6 = v2 + v5;
    v7 = v4 + v5;
    v8 = f32_min_x86(f32_max_x86(a2->f0x8_f32, *(float_u *)(v6 + 8)), *(float_u *)(v7 + 8));
    a2->f0x0_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a2->f0x0_64, (uint128_t)*(uint64_u *)v6), (uint128_t)*(uint64_u *)v7);
    a2->f0x8_f32 = v8;
    return v4;
}
