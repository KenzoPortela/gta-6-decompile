#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076fe20.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/physics/physics_144b92ba0.h"

void sub_14076fe20(struct s_14076fe20_0 *a1, uint128_t a2, void *a3)
{
    uint64_t rax;
    uint8_t v1, v10;
    float v2, v3, v6, v7, v9;
    uint128_t v4, v8;
    struct s_14076fe20_32 *v5;

    v1 = a1->f0x1c4_8;
    a1->f0x1c4_8 = (v1 & 0xfc) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 2);
    v2 = a1->f0x1b4_f32;
    v3 = f32_max_x86(v2, as_f32((uint32_t)a2));
    if (v3 >= a1->f0x198_f32 + 1e-6f) {
        sub_14076ff70((void *)a1 + 408, v3);
        v4 = a1->f0x1b4_32;
    } else {
        v4 = (uint128_t)as_u32(v2);
    }
    v5 = (struct s_14076fe20_32 *)a1->f0x0_64;
    v6 = as_f32((uint32_t)a2) + 1e-6f;
    v7 = f32_max_x86(as_f32((uint32_t)v4) * v5->f0xc_f32, as_f32((uint32_t)a2));
    v8 = insert128(v4, as_u32(v7), 0, 32);
    if ((as_f32((uint32_t)v4) > 1e-6f && v7 >= v6) || (a1->f0x1c4_8 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_144b92ba0)(a1, v8, __noarg);
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 408, v8, a1->f0x1bc_32, *(uint32_u *)(a1->f0x0_64 + 24), 1,   &v5);
        v9 = a1->f0x198_f32;
        if (v9 >= v6) {
            *(float_u *)a3 = v9;
            v10 = a1->f0x1c4_8 | 1;
            a1->f0x1c4_8 = v10;
            return;
        }
    }
    sub_14076ff70((void *)a1 + 408, a2);
    v10 = a1->f0x1c4_8 & 0xfd;
    a1->f0x1c4_8 = v10;
    return;
}
