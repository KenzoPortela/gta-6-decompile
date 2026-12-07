#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14201e730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"

void sub_14201e730(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14927f930;
    if (v1 == 0) {
        sub_144f8c5c0(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)sub_14501bc70(v1);
    return;
}
