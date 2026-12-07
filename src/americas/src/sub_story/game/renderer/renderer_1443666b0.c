#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443666b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_1443666b0(uint64_t a1, struct s_1451e8ce0_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1443666b0_32 *v1;
    struct s_1443666b0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_144366780_0 *v5;
    uint128_t local_68;

    v1 = (struct s_1443666b0_32 *)sub_1451e9290(a2);
    if (v1 != NULL && v1->f0x8c_8 == 1) {
        v2 = (struct s_1443666b0_33 *)a5;
        if (v2->f0x4_32 == v1->f0x78_32) {
            v3 = a7;
            v4 = (void *)a6;
            v5 = (struct s_144366780_0 *)sub_14032c910(a1, a2);
            local_68 = *(uint128_t *)v4;
            sub_144366780(v5, a3, a4, v2->f0x4_32, v2->f0x8_64, &local_68, v3);
        }
    }
    return;
}

void sub_144366780(struct s_144366780_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    float v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    uint64_t v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    a1->f0x21_8 = 1;
    v4 = (uint32_t)a4 & 0xffff;
    a1->f0x20_8 = a4 + 2;
    __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v3, 0.0f), 1.0f),   &v5);
    a1->f0x0_16 = v5;
    __unknown("unlifted vcvtps2ph",   3.1415927f,   &v6);
    a1->f0x2_16 = v6;
    v7 = *(uint128_t *)v2;
    __unknown("unlifted vcvtps2ph",   v7,   &v8);
    a1->f0x4_16 = v8;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v7, v7, 1, 1, 3, 3),   &v9);
    a1->f0x6_16 = v9;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v7, v7, 1, 2),   &v10);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v7, v7, 3, 3, 7, 7),   &v11);
    a1->f0x8_16 = v10;
    __unknown("unlifted vcvtps2ph",   a2,   &v12);
    __unknown("unlifted vcvtps2ph",   a3,   &v13);
    a1->f0xa_16 = v11;
    a1->f0xc_16 = v12;
    a1->f0xe_16 = v13;
    if (v4 != 0) {
        v14 = 2;
        for (;;) {
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v1 + (v14 << 2) - 8),   &v15);
            *(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)v14 << 1) + 12) = v15;
            if (v14 - v4 != 1) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
