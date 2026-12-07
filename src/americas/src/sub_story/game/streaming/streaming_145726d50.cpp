#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145726d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_145726d50(struct class_1466abb60 *a1)
{
    uint64_t v1;
    struct class_1466abff0 *v2;
    uint8_t v3;

    a1->f0x428_32 = 0x3f800000;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x420_64 = 0x3f8000003f800000;
    v2 = (struct class_1466abff0 *)sub_14130ca10();
    if (v2 != NULL) {
        v3 = (a1->f0x2e8_8 & 8) >> 3;
        ((struct class_1466abff0 *)(v2))->ctor(((struct s_14003d350_38 *)(sub_144dd0bd0(a1->f0x288_32))), v3);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0); return;
}
