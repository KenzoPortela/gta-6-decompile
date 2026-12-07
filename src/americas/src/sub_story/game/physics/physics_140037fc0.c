#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"

void sub_140037fc0(struct s_140037fc0_0 *a1, void *a2, uint64_t a3, struct s_140038110_1 *a4)
{
    uint128_t v1, v2;
    void *v3;
    float v4, v5;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    if (a1->f0xa98_8 > 3) {
        return;
    }
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a3);
    v1 = *(uint128_t *)(a2 + 5760);
    v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(a2 + 5776), v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    if ((v_fcmp_uge32x4(0, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = (void *)a1 + 2128;
        if ((uint8_t)sub_140038110(v3, local_88) == 0) {
            if ((uint8_t)sub_140038110(v3, a4) == 0) {
                sub_144e3f340(local_88);
                return;
            }
        }
        local_8c = 0;
        sub_140070240(v3, local_88, 0x9120cdc, &local_8c);
        local_90 = 0;
        sub_140070240(v3, a4, 0x9120cdc, &local_90);
        v4 = as_f32(local_8c);
        v5 = f32_fma(as_f32(local_90) - v4, as_f32((uint32_t)v2), v4);
        local_94 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
        sub_140609530(v3, local_88, 0x9120cdc, &local_94);
    }
    sub_144e3f340(local_88);
    return;
}

int8_t sub_140038110(struct s_140038110_0 *a1, struct s_140038110_1 *a2)
{
    uint8_t v1;
    void *v2;

    if ((uint8_t)sub_1447acc60(a1, a2->f0x8_64, a2->f0x28_64, 0x2deefadd, 0x9120cdc) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x0_64;
        v1 = *(uint32_u *)(v2 + ((uint64_t)a1->f0x8_16 << 2)) != -1;
    }
    return v1;
}
