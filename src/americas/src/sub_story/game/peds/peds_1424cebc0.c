#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cebc0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"

void sub_1424cebc0(struct s_1424cebc0_0 *a1, struct s_1424cebc0_1 *a2)
{
    uint128_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a2->f0x1a8_64 + 225) * 0.04f);
    a1->f0x0_64 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), (uint128_t)a1->f0x0_64);
    sub_1424cd890(*(uint64_u *)*(uint64_u *)&g_1492defb8, a2, (void *)a1 + 64, a1); return;
}
