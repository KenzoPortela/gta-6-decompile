#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

float sub_142789da0(struct s_142789da0_0 *a1)
{
    struct s_142789da0_32 *v1;
    uint32_t v2, v7, v9;
    struct s_142789da0_33 *v3;
    uint128_t v4, v8, v10;
    float v5;
    void *v6;

    v1 = (struct s_142789da0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142789da0_33 *)sub_144dd7510(v2);
    if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 9) > 2) {
        v4 = 0x40000000;
        v5 = 0.625f;
    } else {
        v4 = 0x40800000;
        v5 = 1.5f;
    }
    v6 = (void *)sub_1451585e0(v2);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_145158630(v6, 10, 0);
        if (!(as_f32((uint32_t)v8) >= as_f32((uint32_t)sub_1451586a0(1)))) {
            v7 = 0;
        } else {
            v9 = a1->f0x48_32;
            if (v9 == 0) {
                v7 = 0;
            } else {
                v10 = powf(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x44_32) / (float)(int64_t)(uint64_t)v9), v4);
                v7 = as_u32(as_f32((uint32_t)v8) * v5 * a1->f0x40_f32 * (1.0f - as_f32((uint32_t)v10)));
            }
        }
    }
    return as_f32(v7);
}
