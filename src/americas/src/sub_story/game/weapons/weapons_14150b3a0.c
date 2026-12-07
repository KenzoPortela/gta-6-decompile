#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b3d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14150b3a0(struct s_14150b3a0_0 *a1)
{
    struct s_14150b3a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14150b3a0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14150b3d0(v1->f0x8_64);
        }
    }
    return 0;
}
