#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585dfe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/script/script_141b45d00.h"
#include "americas/src/sub_story/game/script/script_141b45e70.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/control/control_144c60670.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_14585dfe0(struct class_146712de0 *a1, struct s_14585dfe0_1 *a2)
{
    struct s_14585dfe0_32 *v1;
    struct s_14585dfe0_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8;
    void *v5;
    float v9;
    bool v10;
    uint8_t v11;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[40];

    sub_145100c20(a1->f0x48_64, &local_70);
    v1 = (struct s_14585dfe0_32 *)local_70;
    if (v1 == NULL) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v2 = (struct s_14585dfe0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v3 = v2->f0x68_64;
    if (((uint8_t)v3 & 1) != 0) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    if (__builtin_expect(!!((uint8_t)sub_1450fdf70(v3) != 0), 0)) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v4 = v2->f0x244_32;
    if (v4 <= 1) {
        if (v4 != 1) {
            return sub_14585e130(a1, a2, a1->f0x40_32);
        }
        v5 = (void *)v2->f0x250_64;
        v6 = v2->f0x240_32 << 4;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = *(float_u *)(v5 + (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2) + 16);
        v10 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            return sub_14585e130(a1, a2, a1->f0x40_32);
        }
    }
    local_71 = 0;
    v11 = a2->f0x802_8;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_48[16] = v1;
    *(ptr_u *)local_68 = local_48;
    *(uint8_t *)&local_48[24] = v11;
    *(ptr_u *)&local_48[32] = &local_71;
    *(ptr_u *)&local_68[8] = (void *)sub_144c64c20;
    *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    return sub_1431546b0(v2, local_68, &local_71);
}

uint64_t sub_14585e130(struct s_14585e130_0 *a1, struct s_14585e130_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v16, v20, v21, v22, v26, v27;
    float v5, v12, v15, v18;
    uint64_t v9, v19, v24, v25;
    struct s_14585e130_32 *v13;
    uint8_t v14;
    struct s_14585e130_33 *v17;
    uint32_t v23;
    uint64_t local_88;
    uint64_t local_80;

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(a1, insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v2)), 0, 32),   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v4);
    if (__builtin_expect(!!((~a1->f0x88_32 & 0x20004) == 0), 0)) {
        v5 = as_f32((uint32_t)v4) + as_f32((uint32_t)v3);
        ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(a1, 0.0,   &v6);
        ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(a1, a3,   &v7);
        v8 = a1->f0xec_32;
        v9 = a2->f0x4b8_64;
        sub_145100c20(a1->f0x48_64, &local_88);
        if (__builtin_expect(!!(v9 == local_88), 0)) {
            v10 = sub_145100b40(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v11);
            v12 = as_f32((uint32_t)v10) - as_f32((uint32_t)v11);
            sub_145100c20(a1->f0x48_64, &local_80);
            v13 = (struct s_14585e130_32 *)local_80;
            v14 = 1;
            v15 = (float)v13->f0x20_f64;
            if (__builtin_expect(!!(v12 != v15), 0)) {
                v16 = sub_140a22eb0(a1);
                v17 = (struct s_14585e130_33 *)a1->f0x8_64;
                v18 = v17->f0x30_f32;
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v18), (uint128_t)as_u32(v18), u128(0x4080000040800000, 0x4080000040800000))) > as_f32((uint32_t)v16);
            }
        } else {
            v14 = 0;
        }
        v19 = sub_143c406f0((void *)a1 + 272, v8, v7, v6, v5, (void *)a2 + 2024, v14, a2->f0x43c_32 - 6 < 4, 0);
    } else {
        v20 = sub_145100b40(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v21);
        ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(a1, insert128(v20, as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v21)), 0, 32),   &v22);
        v23 = a2->f0x43c_32;
        v24 = a2->f0x4b8_64;
        sub_145100c20(a1->f0x48_64, &local_88);
        v25 = local_88;
        ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v26);
        ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(a1, a3,   &v27);
        v19 = sub_141b45f30((void *)a1 + 272, v27, v22, insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v22)), 0, 32), (void *)a2 + 2024, v24 == v25, v23 - 6 < 4, 0);
    }
    return v19;
}
