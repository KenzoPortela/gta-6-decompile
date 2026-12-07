#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465ef3e0::vf4(struct s_14204cd70_1 *a2)
{
    struct s_14204cd70_32 *v1;
    struct s_14204cd70_33 *v2;
    struct s_14204cd70_34 *v3;
    int32_t v4;
    float v5, v6, v7;
    uint64_t v8;
    uint64_t local_50;

    v1 = (struct s_14204cd70_32 *)a2->f0x58_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 114) {
        v2 = (struct s_14204cd70_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_14204cd70_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_14204cd70_32 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 114, 1);
        if (v1 == NULL) {
            return 0;
        }
    }
    v4 = v1->f0xb44_32;
    if (v4 < 1) {
        v5 = -1.0f;
    } else {
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v4) * 0.001f;
    }
    v6 = this->f0x10_f32;
    if (!(v5 > v6)) {
        return 0;
    }
    v7 = this->f0x14_f32;
    if (v5 > v7) {
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1;
    }
    sub_144e523e0(&local_50, (uint32_t)(int16_t)v4);
    v8 = local_50;
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 > f32_fma((float)(int32_t)(((uint32_t)(v8 >> 32) + (uint32_t)v8 * 0x5cfaa7) & 0x7fffff), (v7 - v6) * 1.1920929e-7f, v6));
}
