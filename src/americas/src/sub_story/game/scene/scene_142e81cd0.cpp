#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e81cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_142e81c70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

float class_14638e190::vf1(struct s_140096f50_160 *a2)
{
    void *v1, *v9;
    struct s_142e81cd0_32 *v2;
    uint64_t v3, v10;
    uint32_t v4;
    uint16_t v5;
    uint128_t v6, v7, v8;
    float v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2->f0xa8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((struct s_14001cf20_0 *)(*(ptr_u *)v1));
    }
    v3 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        v4 = 0;
        if (this->f0xc_8 == 0) {
            v4 = as_u32(as_f32(v4) + (float)(int32_t)v2->f0x48_32);
        }
        return as_f32(v4);
    }
    local_38 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_38, &local_48);
    v5 = this->f0x20_16;
    if (v5 == 0) {
        v4 = 0;
        if (this->f0xc_8 == 0) {
            v4 = as_u32(as_f32(v4) + (float)(int32_t)v2->f0x48_32);
        }
        return as_f32(v4);
    }
    v6 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)v2)) + 16));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (void *)this->f0x18_64;
    v10 = (uint64_t)((uint32_t)v5 << 2) * 3;
    do {
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v11 >= *(float_u *)v9 && *(float_u *)(((char *)(v9)) + 4) >= v11) {
            v4 = *(uint32_u *)(((char *)(v9)) + 8);
            if (this->f0xc_8 == 0) {
                v4 = as_u32(as_f32(v4) + (float)(int32_t)v2->f0x48_32);
            }
            return as_f32(v4);
        }
        v9 = ((char *)(v9)) + 12;
        v10 = v10 - 12;
    } while (v10 != 0);
    v4 = 0;
    if (this->f0xc_8 == 0) {
        v4 = as_u32(as_f32(v4) + (float)(int32_t)v2->f0x48_32);
    }
    return as_f32(v4);
}
