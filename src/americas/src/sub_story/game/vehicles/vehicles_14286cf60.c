#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286cf60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_143531a80.h"
#include "americas/src/sub_story/game/task/ai_143531dd0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

int8_t sub_14286cf60(uint64_t a1, uint32_t a2)
{
    struct s_143531a80_0 *v1;

    v1 = (struct s_143531a80_0 *)sub_145324240(a1);
    if (v1 != NULL) {
        if (sub_1401b1e00(a2) != 0) {
            sub_143531a80(v1, a2);
            sub_143531dd0(v1);
            return 1;
        }
    }
    return 0;
}
