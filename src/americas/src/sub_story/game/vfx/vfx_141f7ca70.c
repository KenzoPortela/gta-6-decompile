#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ca70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_141f7ca70(struct s_141f7ca70_0 *a1)
{
    struct s_141f7ca70_33 *v1;
    uint64_t v2;
    struct s_141f7ca70_34 *v3;
    void *v4;
    uint128_t v5, v6, v7;
    float v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141f7ca70_33 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x68_64 + 156), 0, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140551f80(v1->f0x1e0_64, v1->f0x3f0_64);
    if ((uint8_t)sub_140551fa0((uint32_t)v2) != 0) {
        v3 = (struct s_141f7ca70_34 *)sub_14096a4f0(*(uint32_u *)(a1->f0x68_64 + 156));
        if (v3 != NULL) {
            v4 = (void *)v3->f0x28_64;
            if (v4 != NULL) {
                VCALL(v4, 24)(v4, &local_28);
                sub_144f2b0e0(&local_38);
                v5 = v_fsub32x4(local_28, local_38);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                *(uint32_u *)&g_148fcf8d0 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            }
        }
    }
    return;
}
