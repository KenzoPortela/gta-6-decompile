#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe03a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1449e1380.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_141fe03a0(uint32_t a1)
{
    struct s_141fe03a0_32 *v1;
    struct s_1449e1380_0 *v2;

    v1 = (struct s_141fe03a0_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1449e1380_0 *)sub_144eb7510(v1->f0x78_64, 497);
        if (v2 != NULL) {
            return sub_1449e1380(v2);
        }
    }
    return 0;
}
