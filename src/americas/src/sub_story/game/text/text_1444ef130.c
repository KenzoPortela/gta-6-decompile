#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef130.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fe20.h"
#include "americas/src/sub_story/game/audio/audio_1422d33d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444ef130(void *a1, uint128_t a2)
{
    struct s_14225fe20_0 *v1;
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_14225fe20_0 *)sub_1422d33d0();
    local_28 = *(uint128_t *)a1;
    sub_14225fe20(v1, &local_28, a2);
    return;
}
