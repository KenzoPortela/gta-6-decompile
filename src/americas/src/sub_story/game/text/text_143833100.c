#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143833100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5c0.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"

void sub_143833100(struct s_143833100_0 *a1)
{
    struct s_143833100_32 *v1;

    v1 = (struct s_143833100_32 *)sub_14113c280(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x10_32 == 0) {
        return;
    }
    sub_143bfc5c0(v1, 0);
    sub_140162420(v1);
    sub_143d030f0(sub_1405ef460(a1->f0x9c_32)); return;
}
