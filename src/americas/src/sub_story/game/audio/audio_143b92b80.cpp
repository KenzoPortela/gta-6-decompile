#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b92b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"

int8_t class_14652df90::vf10(void *a2, struct s_14003d350_38 *a3)
{
    struct s_143b92b80_32 *v1;
    uint32_t v2;
    struct s_143b92b80_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_143b92b80_34 *v6;
    uint8_t v7;

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_143b92b80_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_32;
    v3 = (struct s_143b92b80_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v1->f0x1b8_32);
    if (v2 < v3->f0x8_16) {
        v4 = (uint64_t)v2 * 240 + v3->f0x0_64;
        if (v4 == (uint64_t)a2) {
            v5 = (void *)(v4 + 20);
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            v6 = (struct s_143b92b80_34 *)this->vt->vf15(this, v1->f0x78_32);
            v7 = 1;
            if (v6 == NULL) {
                return v7;
            }
            v6->f0x24_8 = v6->f0x24_8 | 1;
            return v7;
        }
    }
    return 0;
}
