#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_1406a75f0.h"

int32_t sub_1456d0d30(void *a1)
{
    uint64_t v1;
    struct s_1406a75f0_0 *v2;

    v1 = VCALL(a1, 30)(a1);
    v2 = (struct s_1406a75f0_0 *)VCALL(a1, 16)(a1);
    return sub_1406a75f0(v2, (uint32_t)v1);
}
