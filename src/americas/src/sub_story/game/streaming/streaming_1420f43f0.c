#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420f43f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_1420f43f0(struct s_1420f43f0_0 *a1)
{
    struct s_1450a1410_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1450a1410(v1);
        }
    }
    return 0;
}
