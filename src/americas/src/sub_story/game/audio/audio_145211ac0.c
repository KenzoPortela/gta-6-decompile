#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145211ac0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145211ac0(struct s_145211ac0_0 *a1)
{
    struct s_145211ac0_32 *v1;
    uint128_t v2, v3;
    float v4;

    v1 = (struct s_145211ac0_32 *)a1->f0x8_64;
    v2 = sub_145194190(v1->f0x90_32, v1->f0x9c_32, a1->f0x48_32);
    ((void (*)(FD_ANYARGS))sub_1451941d0)(a1,   &v3);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)v2);
    a1->f0x30_f32 = v4;
    a1->f0x3c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(v3, as_u32(v4 * as_f32((uint32_t)v2 ^ 0x80000000) / v4), 0, 32);
    a1->f0x94_8 = a1->f0x94_8 | 1;
    return;
}
