#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d068b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_142d068b0(float a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return !(a1 > (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f);
}

void sub_142d068f0(struct s_142d068f0_0 *a1)
{
    struct s_142d068f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142d068f0_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_142d068b0(v1->f0xe8_32) != 0) {
            v2 = sub_144fa1860(a1->f0x9c_32) + 3655;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 0x10;
            sub_140439150(sub_144eda820(a1->f0x9c_32), 0, 8, -1.0f, 0);
        }
    }
    return;
}
