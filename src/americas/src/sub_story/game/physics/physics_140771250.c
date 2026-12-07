#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140771250.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"

void sub_140771250(struct s_140771250_0 *a1)
{
    sub_140771270((void *)a1 + 16, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_140771270(void *a1, struct s_140771270_1 *a2)
{
    struct s_140771270_32 *v1;
    void *v2, *v3, *v9;
    uint128_t v4, v5, v6, v8, v10, v11;
    struct s_140771270_33 *v7;
    int8_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(int8_t *)a1 > -1) {
        return;
    }
    v1 = (struct s_140771270_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x28_8 & 6) == 0) {
        return;
    }
    v2 = (void *)a2 + 112;
    local_68 = *(uint128_t *)v2;
    sub_144dc3790(&local_68, &local_88);
    v3 = a1 + 16;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_88);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return;
    }
    v7 = (struct s_140771270_33 *)sub_144dd1490(a2->f0x20_64, a2->f0x38_64);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x20_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)(v9 + 48);
        }
    }
    local_78 = *(uint128_t *)v2;
    sub_144dc3790(&local_78, &local_38);
    v10 = v_shuffle64x2(v8, v8, 1, 2);
    v11 = local_38;
    local_58 = v11;
    local_48 = v_fadd32x4(v11, v_shuffle32x4(v11, insert128(v10, as_u32(as_f32((uint32_t)v10) + -1.0f), 0, 32), -1, -1, 4, -1));
    v12 = (uint8_t)sub_1407713a0(&local_58, &local_48, 4, 14, 0);
    *(uint8_t *)a1 = v12;
    if (v12 >= 0) {
        *(uint128_t *)v3 = local_88;
    }
    return;
}
