#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a62550.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void sub_144a62550(void *a1)
{
    uint32_t v1;
    struct s_142ed14f0_0 *v2;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v1) == 0), 1)) {
        v2 = (struct s_142ed14f0_0 *)sub_142ede700();
        if (v2 != NULL) {
            sub_142ed14f0(v2, v1); return;
        }
    }
    return;
}
