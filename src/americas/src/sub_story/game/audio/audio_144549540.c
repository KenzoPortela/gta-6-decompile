#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549540.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

void sub_144549540(struct s_144549540_0 *a1)
{
    struct s_144549540_33 *v1;
    struct s_144549540_34 *v2;
    struct s_144549540_32 *v3;
    float v4, v5;
    uint16_t v6;
    uint128_t v7, v8, v9;

    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct s_144549540_34 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x99896358);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144549540_32 *)a1->f0x10_64;
    a1->f0x248_32 = (uint32_t)sub_144d9ff70((void *)v3 + 264, v2->f0x147c_32);
    v4 = v2->f0x1480_f32;
    a1->f0x240_f32 = v4;
    v5 = v2->f0x143c_f32;
    a1->f0x214_f32 = v5;
    a1->f0x218_f32 = v5;
    a1->f0x21c_f32 = v5;
    v6 = *(uint16_u *)(v3->f0x40_64 + 162);
    if (v6 == 0xffff) {
        v7 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v6, 0xc3ed6872,   &v7);
    }
    if (!(f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) > 0.1f)) {
        a1->f0x4b5_8 = 0;
    } else {
        a1->f0x4b5_8 = 1;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v6, 0xab3ba483,   &v8);
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v6, 0x3c3e8100,   &v9);
        a1->f0x240_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), (uint128_t)as_u32(f32_max_x86(v4, as_f32((uint32_t)v8))), v8);
        if (as_f32((uint32_t)v7) > 0.0f) {
            v9 = (uint128_t)as_u32(f32_max_x86(v5, as_f32((uint32_t)v9)));
        }
        a1->f0x21c_32 = v9;
    }
    return;
}
