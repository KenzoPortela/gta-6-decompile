#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abf20.h"
#include "americas/src/sub_story/game/animation/animation_145d4d320.h"
#include "americas/src/sub_story/game/animation/animation_145d4d360.h"

struct class_1463e4290 *class_1463e4240::sub_141d5ed00()
{
    struct class_1463e4290 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct class_1463e4290 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e4290 *)(v1))->ctor(this);
    }
    v2 = *(uint64_u *)&g_148568390;
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_145d4d360()));
    }
    local_14 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_1458abf20(((struct s_140003fc0_0 *)(v2 + 16)), &local_14);
    *(uint8_t *)(v2 + 34) = 1;
    *(uint8_t *)(v2 + 33) = *(uint8_t *)(v2 + 32);
    *(uint8_t *)(v2 + 36) = 1;
    return v1;
}
