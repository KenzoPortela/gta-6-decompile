#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_141246d10.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_142cfbb20(struct s_140088980_1 *a1, struct s_142cfbb20_1 *a2)
{
    uint64_t v1;
    struct s_140088980_0 *v2;
    uint32_t v3;
    uint8_t local_12[2];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = sub_144f01400(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    sub_140133280(local_12, 1, 1);
    v2 = (struct s_140088980_0 *)sub_144f01450(v1 + 16);
    if (v2 != NULL) {
        if ((uint8_t)sub_140088980(v2, a1) != 0) {
            v3 = (uint32_t)sub_141246d10(v2);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v3;
        }
    }
    v3 = 0;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v3;
}
