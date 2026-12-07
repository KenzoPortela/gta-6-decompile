#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5fd20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/task/ai_142646f70.h"
#include "americas/src/sub_story/game/scene/scene_142e5fce0.h"

void class_146205a70::vf1(void *a2, struct s_1402018a0_1 *a3)
{
    struct s_14027f120_0 *v1;
    uint32_t v2, v8, v9, v10;
    uint64_t v3, v4, v5, v11;
    float v6, v7;
    uint32_t local_14;

    v1 = (struct s_14027f120_0 *)sub_142e5fce0(this->f0xc_32, a2);
    if (v1 == NULL) {
        return;
    }
    local_14 = 0;
    v2 = this->f0x10_32;
    if (v2 == 1) {
        v3 = (uint64_t)this->f0x8_32 | 0x100000000;
        v4 = sub_14027f120(v1, v3, &local_14);
    } else if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = this->f0x8_32;
        v4 = sub_14027f120(v1, v5, &local_14);
    }
    if (this->f0x18_8 == 1) {
        v6 = 3.1415927f - as_f32(local_14);
        if (v6 != 0.0f) {
            v7 = v6 * 0.15915494f;
            v8 = ~insert128(0x40490fdb, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        } else {
            v8 = 0;
        }
        local_14 = v8;
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v9 = local_14;
    if ((int32_t)(v9 & 0x7fffffff) <= 2139095039) {
        v10 = this->f0x1c_32;
        if (v10 != 0) {
            v11 = v10;
        } else {
            v11 = this->f0x8_32;
        }
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), v11, v9);
    }
    return;
}
