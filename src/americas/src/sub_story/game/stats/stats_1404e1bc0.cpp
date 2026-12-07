#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"

uint64_t class_146306770::vf14(struct s_1404e1bc0_1 *a2)
{
    return sub_1404e1bf0(this->f0x1d4_32, *(uint32_u *)(a2->f0x0_64 + 1052), ((struct s_1401294b0_1 *)(*(uint64_u *)(a2->f0x8_64 + 144))), ((struct s_1400947e0_0 *)(a2->f0x10_64 + 0xd9f0)));
}

float sub_1404e1bf0(uint128_t a1, uint128_t a2, struct s_1404e1bf0_2 *a3, struct s_1404e1bf0_3 *a4)
{
    uint128_t v1;
    float v2;
    uint32_t v3, v4, v6;
    struct s_1404e1bf0_32 *v5;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = as_f32((uint32_t)v1) * as_f32((uint32_t)sub_1404e1c80(a1));
    v3 = as_u32(v2);
    a4->f0x0_f32 = v2;
    a4->f0x4_32 = 0;
    v4 = a3->f0x180_64;
    if ((v4 >> 19) & 1) {
        v5 = ((struct s_1400535c0_35 *)(*(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v4 & 0x7ffff) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x1c0_32;
            a4->f0x4_32 = v6;
            v3 = v6;
        }
    }
    return as_f32(v3);
}

float sub_1404e1c80(float a1)
{
    return f32_round_floor(a1 * 80.0f) * 0.0125f;
}
