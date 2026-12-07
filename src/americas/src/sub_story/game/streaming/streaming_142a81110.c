#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81110.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

void sub_142a81110(void *a1, struct s_142a81110_1 *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_140669ef0(a2, *(uint8_t *)(a1 + 1));
    }
    if (*(uint8_t *)(a1 + 2) != 1) {
        return;
    }
    VCALL(a2, 24)(a2); return;
}
