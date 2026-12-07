#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_145744690(struct s_14532e230_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_141224d60_0 *v1;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_141224d60_0 *)sub_14532e230(a1);
    if (v1 != NULL) {
        sub_1457446e0(v1, a2);
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}

void sub_1457446e0(struct s_141224d60_0 *a1, struct s_145224ba0_1 *a2)
{
    uint8_t local_58[72];

    if (a2 == NULL) {
        sub_141224d60(a1, 0, 1); return;
    }
    sub_145224aa0(local_58, a2);
    sub_141224d60(a1, local_58, 1);
    return;
}
