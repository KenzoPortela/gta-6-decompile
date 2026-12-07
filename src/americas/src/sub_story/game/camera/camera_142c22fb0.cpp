#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c22fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c22f60.h"
#include "americas/src/sub_story/game/camera/camera_142c23090.h"

int32_t class_1463481c0::vf2(struct s_142c22fb0_1 *a2, void *a3, void *a4)
{
    struct s_142c22fb0_32 *v1;
    uint32_t v2, v13;
    struct s_142c23090_0 *v3;
    struct s_142c22fb0_33 *v4;
    struct s_142c23090_1 *v5;
    float v6, v7, v8, v9, v10, v11, v12;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c22fb0_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd8_32;
    if (v2 != 0) {
        v3 = (struct s_142c23090_0 *)a2->f0x0_64;
        if (v3 != NULL) {
            v4 = ((struct s_142c22fb0_33 *)(*(ptr_u *)&g_149dc62c0));
            v5 = (struct s_142c23090_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0xf8_64)), v4->f0x100_16, v2);
            if (v5 != NULL) {
                sub_142c23090(v3, v5, a2->f0x2c_32);
            }
        }
    }
    v6 = v1->f0xd0_f32;
    v7 = v1->f0xd4_f32;
    v8 = f32_min_x86(v6, v7);
    v9 = f32_max_x86(v6, v7);
    v10 = a2->f0x70_f32;
    v11 = v9 - v8;
    if (v11 >= 1e-6f) {
        v12 = (v10 - v8) / v11;
        v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    } else {
        v13 = (uint128_t)(uint32_t)-(int32_t)(v9 <= v10) & 0x3f800000;
    }
    *(uint32_u *)a3 = v13;
    return 0;
}
