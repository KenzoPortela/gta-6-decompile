#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14032cbe0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_14032cbe0(void *a1, struct s_1451e8ce0_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14032cbe0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14032cca0_0 *v5;
    uint128_t local_68;

    v1 = (struct s_14032cbe0_32 *)sub_1451e9290(a2);
    if (v1 != NULL && v1->f0x8c_8 == 0) {
        v2 = a7;
        v3 = a6;
        v4 = (void *)a5;
        v5 = (struct s_14032cca0_0 *)sub_14032c910(a1, a2);
        local_68 = *(uint128_t *)v4;
        sub_14032cca0(v5, a3, a4, &local_68, v3, v2);
    }
    return;
}

void sub_14032cca0(struct s_14032cca0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a6;
    v2 = as_f32(a5);
    a1->f0x20_16 = 2;
    __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v2, 0.0f), 1.0f),   &v3);
    a1->f0x0_16 = v3;
    __unknown("unlifted vcvtps2ph",   v1,   &v4);
    a1->f0x2_16 = v4;
    v5 = insert128(a3, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)a3), -3.1415927f), 3.1415927f)), 0, 32);
    __unknown("unlifted vcvtps2ph",   insert128(a2, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)a2), -3.1415927f), 3.1415927f)), 0, 32),   &v6);
    __unknown("unlifted vcvtps2ph",   v5,   &v7);
    a1->f0xc_16 = v6;
    a1->f0xe_16 = v7;
    v8 = *(uint128_t *)a4;
    __unknown("unlifted vcvtps2ph",   v8,   &v9);
    a1->f0x4_16 = v9;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v8, v8, 1, 1, 3, 3),   &v10);
    a1->f0x6_16 = v10;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v8, v8, 1, 2),   &v11);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v8, v8, 3, 3, 7, 7),   &v12);
    a1->f0x8_16 = v11;
    a1->f0xa_16 = v12;
    return;
}
