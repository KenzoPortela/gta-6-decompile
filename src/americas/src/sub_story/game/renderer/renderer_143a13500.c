#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13500.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145014420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b6b0.h"

int8_t sub_143a13500(void *a1, struct s_143a13500_1 *a2)
{
    struct s_143a13500_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;
    float v6, v8, v9;
    uint128_t v7;
    uint8_t v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 == v1->f0x0_32) {
        sub_145d9b6b0(v1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = v1->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 60 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 36) = 0;
        *(uint128_u *)(v5 + 20) = 0;
    }
    *(uint64_u *)v5 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v6 = a2->f0x8_f32;
    *(float_u *)(v5 + 8) = v6;
    *(float_u *)(v5 + 12) = 1.0f / (v6 - a2->f0x4_f32);
    *(uint32_u *)(v5 + 16) = a2->f0xc_32;
    local_68 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x10_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    sub_145015f50(local_48, &local_68);
    *(uint32_u *)(v5 + 28) = *(uint32_u *)&local_48[8];
    *(uint64_u *)(v5 + 20) = *(uint64_u *)local_48;
    local_78 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x14_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    sub_145015f50(&local_58, &local_78);
    v7 = v_fsub32x4(local_58, *(uint128_u *)local_48);
    *(uint32_u *)(v5 + 40) = (uint32_t)(v7 >> 64);
    *(uint64_u *)(v5 + 32) = v7;
    v8 = *(float_u *)(g_146521450 + ((uint64_t)a2->f0x18_8 << 2));
    *(float_u *)(v5 + 44) = v8;
    *(float_u *)(v5 + 48) = *(float_u *)(g_146521450 + ((uint64_t)a2->f0x19_8 << 2)) - v8;
    v9 = *(float_u *)(g_146521450 + ((uint64_t)a2->f0x1a_8 << 2));
    *(float_u *)(v5 + 52) = v9;
    v10 = a2->f0x1b_8;
    *(float_u *)(v5 + 56) = *(float_u *)(g_146521450 + ((uint64_t)v10 << 2)) - v9;
    return v10;
}
