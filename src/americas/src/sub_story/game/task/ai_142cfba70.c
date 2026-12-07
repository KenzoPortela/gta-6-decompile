#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140fd0ce0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_142cfba70(struct s_140088980_1 *a1, struct s_142cfba70_1 *a2)
{
    uint64_t v1;
    struct s_142cfba70_32 *v2;
    bool v3;
    uint8_t local_12[2];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = sub_144f01400(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    sub_140133280(local_12, 1, 1);
    v2 = (struct s_142cfba70_32 *)sub_144f01450(v1 + 16);
    if (v2 != NULL) {
        if ((uint8_t)sub_140088980(v2, a1) == 0) {
            a1 = NULL;
        } else {
            a1 = (struct s_140088980_1 *)(uint64_t)(uint32_t)sub_140fd0ce0(v2->f0xfa4_32, v2->f0xfa8_64, 0xf62dec9d);
        }
    }
    v3 = v2 != NULL;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (v3 & (uint8_t)(uint64_t)a1);
}
