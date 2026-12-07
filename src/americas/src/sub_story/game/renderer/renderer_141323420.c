#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141323420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1436b8f30.h"

int32_t sub_141323420(struct class_1464a4f80 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    if (a1->f0x9d0_8 == 0) {
        local_18 = *(uint128_t *)a2;
        v1 = sub_1436b9510(a1, &local_18);
    } else {
        v1 = 0;
    }
    return v1;
}
