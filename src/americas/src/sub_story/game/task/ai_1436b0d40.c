#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b0d40.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a940.h"
#include "americas/src/sub_story/game/task/ai_1436b0bb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464b55c0__vf74(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14308a940_0 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = sub_1436b0bb0(v1);
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_14308a940_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
        if (v3 != NULL) {
            if ((uint8_t)sub_14308a940(v3, 1) == 0) {
                return 852;
            }
        }
        v2 = 1;
    }
    return v2;
}
