#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437423b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cd70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465efbc0::vf4(struct s_1437423b0_1 *a2)
{
    uint64_t rdi;
    struct s_1437423b0_32 *v1;
    struct s_1437423b0_33 *v2;
    struct s_1437423b0_34 *v3;
    float v4, v6;
    int32_t v5;

    v1 = (struct s_1437423b0_32 *)a2->f0x58_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 114) {
        v2 = (struct s_1437423b0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1437423b0_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_1437423b0_32 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 114, 1);
        if (v1 == NULL) {
            return 0;
        }
        rdi = 0;
    }
    v4 = this->f0x10_f32;
    v5 = v1->f0xb44_32;
    if (v5 < 1) {
        v6 = -1.0f;
    } else {
        v6 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v5) * 0.001f;
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)(v6 > v4);
}
