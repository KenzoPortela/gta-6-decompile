#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edc60.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444edc60(void *a1, uint128_t a2, uint8_t a3)
{
    struct s_1422c9d80_0 *v1;
    uint128_t local_38;

    sub_144ec8b40();
    v1 = (struct s_1422c9d80_0 *)sub_14178a960();
    local_38 = *(uint128_t *)a1;
    sub_1422c9d80(v1, &local_38, a2, a3);
    return;
}
