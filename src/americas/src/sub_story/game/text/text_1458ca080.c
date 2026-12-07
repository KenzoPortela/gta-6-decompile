#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ca080.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void sub_1458ca080(struct class_146702620 *a1, struct s_1458ca080_1 *a2, struct s_1458ca080_2 *a3)
{
    uint128_t v1, v2, v4, v6;
    float v3;
    uint8_t v5, v7, v8, v9;
    struct s_1458ca080_32 *v10;
    void *v11;
    struct s_140076200_1 *v12;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = a1->f0x40_f32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3)), 0, 32);
    v5 = (uint8_t)sub_145467f40(a3->f0xbc_32, a3->f0xc0_64, v4, &local_5c);
    if (v5 != 0) {
        v6 = v_shuffle32x4((uint128_t)local_5c, u128(0xbf800000bf800000, 0xbf80000000000000), 0, 5, 6, 7);
    } else {
        v6 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    v7 = (uint8_t)sub_145467f40(a3->f0xd4_32, a3->f0xd8_64, v4, &local_5c);
    if (v7 != 0) {
        v6 = v_shuffle32x4(v6, (uint128_t)local_5c, 0, 4, 2, 3);
    }
    v8 = v5 | v7;
    v9 = (uint8_t)sub_145467f40(a3->f0xec_32, a3->f0xf0_64, v4, &local_5c);
    if (v9 != 0) {
        v6 = v_shuffle32x4(v6, (uint128_t)local_5c, 0, 1, 4, 3);
    }
    if ((v8 | v9) != 1) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)v6) || 0.0f >= as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))) {
        return;
    }
    v10 = (struct s_1458ca080_32 *)sub_144e25990(a2->f0x9c_32);
    if (v10 != NULL) {
        v11 = (void *)v10->f0x18_64;
        local_58 = v6;
        VCALL(v11, 175)(v11, &local_58);
    } else {
        v12 = (struct s_140076200_1 *)a2->f0x38_64;
        if (v12 != NULL) {
            sub_144ee3c00(v12); return;
        }
    }
    return;
}
