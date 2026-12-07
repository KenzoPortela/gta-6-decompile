#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_14534b6f0(struct s_14534b6f0_0 *a1, void *a2)
{
    struct s_14534b6f0_32 *v1;
    uint64_t v2, v4, v6;
    int32_t v3;
    struct s_14534b6f0_33 *v5;
    uint128_t v7;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_14534b6f0_32 *)a1->f0x9d318_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            local_58 = (uint64_t)a2;
            local_60 = v3;
            if (v3 >= 1) {
                v4 = (uint64_t)(uint32_t)v3 << 4;
                v5 = (void *)v1 + 8;
                v6 = 0;
                do {
                    sub_14534ba40(a1, v5, local_44, local_48, local_4c, local_50);
                    v7 = v_sitof32x4(v_sext16to32x4(v5->f0x4_64));
                    *(uint128_t *)((void *)a1 + v6 + 400) = v_shuffle32x4(v7, v7, 0, 2, 5, 7);
                    v6 = v6 + 16;
                    v5 = (void *)v5 + 24;
                } while (v4 != v6);
            }
            a2 = (void *)local_58;
            v2 = local_60 << 4;
        }
    }
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821f8, (void *)a1 + 400, v2, 16);
    return;
}

void sub_14534b7e0(struct s_14534b7e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_140004430_0 *v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140004430_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(v2, a2, sub_144e51990(v2, a2, a3, a4, v1, 0));
        *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_14534b830(struct s_14534b830_0 *a1, void *a2)
{
    struct s_14534b830_32 *v1;
    uint64_t v2, v6, v7, v8, v9;
    int32_t v3;
    float v4, v5, v10, v11, v12, v15;
    void *v13, *v14, *v16, *v17, *v18, *v19;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[20];

    v1 = (struct s_14534b830_32 *)a1->f0x9d318_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(ptr_u *)&local_7c[12] = a2;
            *(uint64_u *)&local_7c[4] = v3;
            if (v3 >= 1) {
                v4 = a1->f0x8_f32;
                v5 = a1->f0xc_f32;
                v6 = (uint64_t)(uint32_t)v3 << 4;
                v7 = 8;
                v8 = 0;
                do {
                    v9 = a1->f0x9d318_64;
                    local_88 = 0;
                    sub_14534ba40(a1, v9 + v7, local_7c, &local_80, &local_84, &local_88);
                    v10 = as_f32(local_88);
                    v11 = as_f32(local_80);
                    v12 = *(float_u *)local_7c;
                    v13 = (void *)a1 + (v8 << 2);
                    v14 = v13 + 4496;
                    *(float_u *)v14 = v12;
                    *(float_u *)(v13 + 4500) = v11;
                    *(float_u *)(v13 + 4504) = v10;
                    *(float_u *)(v13 + 4508) = v5 + v10;
                    v15 = as_f32(local_84);
                    v16 = v13 + 4512;
                    *(float_u *)v16 = v12;
                    *(float_u *)(v13 + 4516) = v11;
                    *(float_u *)(v13 + 4520) = v15 - v5;
                    *(float_u *)(v13 + 4524) = v15;
                    v17 = v13 + 4528;
                    *(float_u *)v17 = v12 - v4;
                    *(float_u *)(v13 + 4532) = v12;
                    *(float_u *)(v13 + 4536) = v15;
                    *(float_u *)(v13 + 4540) = v10;
                    v18 = v13 + 4544;
                    *(float_u *)v18 = v11;
                    *(float_u *)(v13 + 4548) = v4 + v11;
                    *(float_u *)(v13 + 4552) = v15;
                    *(float_u *)(v13 + 4556) = v10;
                    v19 = (void *)a1 + v8;
                    *(uint128_t *)(v19 + 0x5190) = *(uint128_t *)v14;
                    *(uint128_t *)(v19 + 0x6190) = *(uint128_t *)v16;
                    *(uint128_t *)(v19 + 0x7190) = *(uint128_t *)v17;
                    *(uint128_t *)(v19 + 0x8190) = *(uint128_t *)v18;
                    v8 = v8 + 16;
                    v7 = v7 + 24;
                } while (v6 != v8);
            }
            a2 = *(ptr_u *)&local_7c[12];
            v2 = *(uint64_u *)&local_7c[4] << 6;
        }
    }
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fa, (void *)a1 + 4496, v2, 64);
    return;
}

void sub_14534ba40(struct s_14534ba40_0 *a1, struct s_14534ba40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(float_u *)a3 = f32_max_x86((float)(int32_t)(int16_t)a2->f0x4_16, a1->f0x8_f32 + a1->f0x20_f32);
    *(float_u *)a4 = f32_min_x86((float)(int32_t)(int16_t)a2->f0x8_16, a1->f0x24_f32 - a1->f0x8_f32);
    *(float_u *)v2 = f32_max_x86((float)(int32_t)(int16_t)a2->f0x6_16, a1->f0xc_f32 + a1->f0x28_f32);
    *(float_u *)v1 = f32_min_x86((float)(int32_t)(int16_t)a2->f0xa_16, a1->f0x2c_f32 - a1->f0xc_f32);
    return;
}
