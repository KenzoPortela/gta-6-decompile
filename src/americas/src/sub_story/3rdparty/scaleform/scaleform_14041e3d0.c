#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_14041e3d0(struct s_14041e3d0_0 *a1)
{
    float v1, v4, v7, v15, v16;
    struct s_14041e3d0_33 *v2;
    struct s_14041e3d0_34 *v3;
    struct s_14041e3d0_35 *v5;
    struct s_14041e3d0_36 *v6;
    bool v8;
    uint128_t v9;
    struct s_14041e3d0_37 *v10;
    struct s_14017c310_0 *v11;
    struct s_14041e3d0_38 *v12;
    uint32_t v13;
    struct s_14041e3d0_39 *v14;
    uint32_t local_5c;

    v1 = a1->f0xa5c_f32;
    v2 = (struct s_14041e3d0_33 *)sub_14525f330(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14041e3d0_34 *)v2->f0x598_64;
        if (v3 == NULL) {
            v4 = 1.0f;
        } else {
            v5 = (struct s_14041e3d0_35 *)v3->f0x18_64;
            if (v5 == NULL || v5->f0x8_32 != 0) {
                v4 = 1.0f;
            } else {
                v4 = as_f32((uint32_t)sub_14041e590(v3, v2));
            }
        }
        v6 = (struct s_14041e3d0_36 *)v2->f0x5a8_64;
        v7 = f32_min_x86(1.0f, v4);
        v8 = v4 < 0.0f;
        if (v6 == NULL) {
            v9 = 0x3f800000;
        } else {
            v10 = (struct s_14041e3d0_37 *)v6->f0x18_64;
            if (v10 == NULL || v10->f0x8_32 != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = sub_14041e590(v6, v2);
            }
        }
        a1->f0xa5c_32 = (uint32_t)~(int32_t)-(int32_t)v8 & as_u32(v7);
        a1->f0xa64_32 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
        v11 = (struct s_14017c310_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
        v12 = (struct s_14041e3d0_38 *)v2->f0x5e0_64;
        if (v12 == NULL) {
            v13 = 0x3f800000;
        } else {
            v14 = (struct s_14041e3d0_39 *)v12->f0x18_64;
            if (v14 == NULL || v14->f0x8_32 != 0) {
                v13 = 0x3f800000;
            } else {
                v13 = (uint32_t)sub_14041e590(v12, v2);
            }
        }
        local_5c = v13;
        sub_14017c310(v11, 0x48137651, &local_5c, 0x8000);
        v15 = a1->f0xa5c_f32;
    } else {
        a1->f0xa5c_32 = 0x3f000000;
        a1->f0xa64_32 = 0;
        v15 = 0.5f;
    }
    v16 = v1 - v15;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16))) {
        *(uint16_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5260) = 257;
    }
    return;
}
