#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/task/ai_145245f90.h"

int32_t sub_143e5e7e0(void *a1)
{
    void *v1;
    struct s_145245f90_0 *v2;

    v1 = (void *)(*(uint64_u *)a1 + 3280);
    v2 = *(ptr_u *)&g_14a9b3e18;
    sub_145245f90(v2, v1);
    return sub_144e6a4b0(v1, 0xffffffff);
}
