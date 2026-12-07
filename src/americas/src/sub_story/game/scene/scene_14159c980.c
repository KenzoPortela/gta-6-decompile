#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"

int8_t sub_14159c980(struct s_14159c980_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((a1->f0x821_8 & 4) == 0) {
        v1 = (void *)sub_14151de00(a1);
        if (v1 != NULL) {
            v2 = VCALL(v1, 12)(v1);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
