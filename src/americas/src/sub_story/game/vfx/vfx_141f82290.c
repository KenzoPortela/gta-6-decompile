#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_141f82290(void *a1)
{
    struct s_141f82290_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_1495871d0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    sub_144e98dd0(&g_1493f35e8, v2, 1); return;
}
