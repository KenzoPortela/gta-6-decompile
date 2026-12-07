#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"

int8_t sub_1417f8820(struct s_1417f8820_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if ((a1->f0x821_8 & 4) != 0) {
        v1 = (void *)sub_14151de00(a1);
        if (v1 != NULL) {
            v2 = VCALL(v1, 12)(v1);
            v3 = 1;
            if ((uint8_t)v2 == 0) {
                return v3;
            }
        }
    }
    return 0;
}
