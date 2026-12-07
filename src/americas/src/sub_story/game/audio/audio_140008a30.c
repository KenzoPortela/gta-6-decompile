#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

uint64_t sub_140008a30(void *a1, struct s_140008a30_1 *a2, struct s_140008a30_2 *a3, struct s_140008a30_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    float v3, v4, v5, v7, v8, v9, v11, v12, v13;
    struct s_140008a30_32 *v6;
    struct s_140008a30_33 *v10;
    uint128_t v14;
    uint32_t v15;

    v1 = (void *)a5;
    a4->f0x0_32 = 0;
    v2 = a1 + 0x4c50;
    v3 = a3->f0xc4_f32 * a2->f0x534_f32;
    a4->f0x4_32 = 0;
    v4 = a3->f0x184_f32 * a2->f0x534_f32;
    *(uint32_u *)v1 = 0;
    v5 = f32_max_x86(f32_max_x86(1e-5f, v4), f32_max_x86(1e-5f, v3));
    v6 = (struct s_140008a30_32 *)sub_144db2b70(v2, 0);
    v7 = 1.0f / v5;
    v8 = f32_min_x86(1.0f, f32_max_x86(1e-5f, a3->f0xc4_f32 * a2->f0x534_f32) * v7);
    a4->f0x0_f32 = v8;
    v9 = v8 * v6->f0x1080_f32;
    a4->f0x0_f32 = v9;
    *(float_u *)v1 = v9 + *(float_u *)v1;
    v10 = (struct s_140008a30_33 *)sub_144db2b70(v2, 1);
    v11 = f32_min_x86(1.0f, f32_max_x86(1e-5f, a3->f0x184_f32 * a2->f0x534_f32) * v7);
    a4->f0x4_f32 = v11;
    v12 = v11 * v10->f0x1080_f32;
    a4->f0x4_f32 = v12;
    v13 = v12 + *(float_u *)v1;
    v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
    *(float_u *)v1 = v13;
    v15 = v_fcmp_ugt32x4(v14, 0) & v_fcmp_uge32x4(0x3f800000, v14);
    return ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}
