#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2120.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

float sub_144ed2120(void *a1, uint32_t a2)
{
    struct s_144ed2120_33 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 72);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_144e90430(v1->f0x0_64, v1->f0x8_16, a2);
        if (v3 < 0) {
            v2 = 0;
        } else {
            v2 = as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1 + (uint32_t)v3 + 944) * 0.003921569f);
        }
    }
    return as_f32(v2);
}
