#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/physics/physics_14557bb90.h"

int32_t sub_143e5e830(void *a1)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)a1 + 3472);
    sub_14557bb90(*(uint64_u *)&g_14a9b3e18, v1);
    return sub_144e6a4b0(v1, 0xffffffff);
}
