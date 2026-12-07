#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_14062aa30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_14634d3f0::vf7(struct s_140051d40_34 *a2)
{
    uint8_t v1;
    struct s_14534b5f0_32 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    if (v1 != 3) {
        return class_146354540__vf7(((uint64_t)((struct class_146354540 *)__noarg)), a2);
    }
    v4 = v3 & 0x1ffff;
    if (this->f0x90_32 == ((((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000))) {
        v5 = *(uint128_t *)(((char *)((void *)this)) + 112);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v6 = v_fsub32x4(local_38, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= 1.0f)) {
            if (!(f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.001f, -this->f0xbc_f32) >= 8.0f)) {
                return 0;
            }
        }
    }
    return class_146354540__vf7(((uint64_t)((struct class_146354540 *)__noarg)), a2);
}
