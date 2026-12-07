#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"

void *sub_144e7e0f0(struct s_144e7e0f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    void *v2;
    uint32_t v3, v4;

    v1 = a3;
    v2 = (void *)sub_144e7e150(a1, a2, a3, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)v2;
    v4 = a1->f0xd4_8 != 0 ? v3 : (uint32_t)(uint8_t)v3;
    v5 = a1->f0x38_64;
    if (v5 != (uint64_t)sub_144dd3480) {
        v6 = ((fn_t)v5)(v4, v1);
    } else {
        v6 = sub_144dd3480(v4, a3);
    }
    if ((uint8_t)v6 != 0) {
        return v2;
    }
    return NULL;
}
