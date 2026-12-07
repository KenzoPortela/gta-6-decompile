#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141b7b3e0(struct s_141b7b3e0_0 *a1, uint128_t a2)
{
    struct s_141b7b3e0_32 *v1;
    float v2;
    uint128_t v3, v4, v9;
    struct s_141b7b3e0_33 *v5;
    uint64_t v6, v8, v12;
    uint32_t v7;
    struct s_1401e3b80_0 *v10;
    struct s_141b7b3e0_34 *v11;
    uint128_t local_58;

    v1 = (struct s_141b7b3e0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        a1->f0x11_8 = a1->f0x11_8 | 4;
        return;
    }
    v2 = a1->f0x1c_f32;
    v3 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v3)), 0, 32), v3, (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))));
    do {
        v5 = (struct s_141b7b3e0_33 *)sub_1405ef460(v1->f0x9c_32);
        ((void (*)(FD_ANYARGS))sub_14006d3e0)(v5->f0x8_64,   &v6);
        sub_140830990(v5, v4);
        v5->f0x44_32 = 0;
        v7 = v1->f0x9c_32;
        if (v1->f0xfa_8 == 14) {
            if ((uint8_t)sub_144e67180(v7) == 0) {
                v8 = v7;
            } else {
                v9 = (uint32_t)v4;
                v10 = (struct s_1401e3b80_0 *)sub_1450bb780(v7);
                local_58 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80));
                sub_1401e3b80(v10, &local_58);
                v8 = v1->f0x9c_32;
            }
        } else {
            v8 = v7;
        }
        v11 = (struct s_141b7b3e0_34 *)sub_141b7b4f0(v8);
        if (v11 == NULL) goto continue_b5;
        ((void (*)(FD_ANYARGS))sub_14006d3e0)(v5->f0x8_64,   &v12);
        if (__builtin_expect(!!((uint8_t)v6 != (uint8_t)v12), 0)) {
            v11->f0x1c_8 = v12;
        }
    continue_b5:
        v1 = (struct s_141b7b3e0_32 *)v5->f0x28_64;
    } while (v1 != NULL);
    a1->f0x11_8 = a1->f0x11_8 | 4;
    return;
}

void *sub_141b7b4f0(uint32_t a1)
{
    uint16_t v1;
    struct s_141b7b4f0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 3) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}
