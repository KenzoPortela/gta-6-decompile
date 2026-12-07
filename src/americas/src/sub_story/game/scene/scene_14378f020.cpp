#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378f020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401a22f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_143788db0.h"
#include "americas/src/sub_story/game/scene/scene_14378ef60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t class_14650e520::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v5, v9, v11, v12, v13, v22;
    void *v4, *v10, *v18;
    struct s_14378f020_33 *v6;
    float v7, v15, v17;
    struct s_14378f020_34 *v8;
    uint64_t v14, v24;
    uint128_t v16, v19, v20, v21;
    bool v23;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (void *)sub_1401a2310(v3);
    v5 = (rbx & 0xffffffffffffff00) | 2;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_14378f020_33 *)sub_1401a22f0(v4, 1);
    if (v6 == NULL) {
        return v5;
    }
    local_88 = *(uint128_t *)(((char *)(sub_140a22d30(v2, v1))) + 112);
    sub_144dc3790(&local_88, local_b8);
    v7 = *(float_u *)&local_b8[8];
    v8 = (struct s_14378f020_34 *)sub_140a22d30(v2, v1);
    *(float_u *)&local_b8[8] = v7 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v8->f0x20_64)), v8->f0x9c_32) + 40);
    v9 = v6->f0x0_32;
    v10 = (void *)v6->f0x8_64;
    v11 = v9 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 3088 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v5 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 2;
    v14 = (uint64_t)(v12 >> 4) * 3088 + (v12 & 0xf) * 192;
    if (v14 == (uint64_t)(v9 & 0xfffffff) * 3088) {
        return v5;
    }
    v15 = this->f0x10_f32;
    v16 = *(uint128_t *)local_b8;
    v17 = v15 * v15;
    v18 = ((char *)(v10)) + (v14 + 16);
    for (;;) {
        local_a8 = *(uint128_t *)local_b8;
        sub_143788db0(v4, &local_98, ((struct s_1400f9050_37 *)(((char *)(v18)) + 16)), &local_a8);
        v19 = v_fsub32x4(v16, local_98);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (v17 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) break;
        if (v12 == v11) {
            v22 = v11;
            goto continue_b19;
        }
        v22 = v12 + 1;
        for (;;) {
            v23 = v22 == v11;
            if (v22 >= v11) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v22 >> 4) * 3088 + (v22 & 0xf)))) goto continue_b19;
            v22 = v22 + 1;
        }
        v22 = v11;
    continue_b19:
        v24 = (v22 & 0xf) * 192 + ((uint64_t)(v22 >> 4) * 3088 + (uint64_t)v10);
        if (v24 == (uint64_t)(v6->f0x0_32 & 0xfffffff) * 3088 + v6->f0x8_64) {
            return v5;
        }
        v18 = (void *)(v24 + 16);
        v12 = v22;
    }
    return ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
}
