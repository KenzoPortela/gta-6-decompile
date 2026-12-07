#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426c5190.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_14628af80::vf153(void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_1408866d0(this)));
    if (v1 == 0) {
        sub_14060d220(((struct class_14626b5d0 *)(this)), a2);
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}
