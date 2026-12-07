#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1120.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145de1120(void)
{
    struct s_140869270_0 *v1;

    v1 = (struct s_140869270_0 *)sub_144f97130(96);
    if (v1 != NULL) {
        sub_140869270(v1, *(uint32_u *)(*(uint64_u *)&g_14999b098 + 12), 0, 0);
    }
    *(ptr_u *)&g_14999b0a0 = v1;
    return;
}
