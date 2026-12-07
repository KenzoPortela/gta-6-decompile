#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140466ff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_142dda020.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void *sub_140466ff0(uint32_t a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_140466ff0_32 *v1;
    uint64_t v2, v7;
    uint16_t v3;
    float v4, v5, v8;
    void *v6;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_140466ff0_32 *)sub_142dda020(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    *(v256_u *)local_68 = *(v256_u *)&g_14ab5cdc0;
    sub_1451acce0(local_48);
    sub_1451ace10(local_48);
    sub_1451acfb0(local_48, a3);
    v2 = sub_1451acf50(local_48, local_68);
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (float)(int32_t)v2 * 0.00027777778f;
    v5 = 0.0f;
    v6 = (void *)v1->f0x0_64;
    v7 = 0;
    for (;;) {
        v8 = v5 + *(float_u *)(v6 + 44);
        v5 = v8;
        if (v8 > v4) break;
        v7 = v7 + 1;
        if (v3 == v7) {
            return NULL;
        }
        v6 = v6 + 48;
    }
    *(uint32_u *)a4 = v7;
    return v6;
}
