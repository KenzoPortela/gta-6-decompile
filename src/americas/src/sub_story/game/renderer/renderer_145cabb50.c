#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabb50.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/camera/camera_145886610.h"

void sub_145cabb50(void)
{
    uint64_t v1;

    v1 = sub_145886610(216, 4);
    *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 184) = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1475df268 = v1;
    *(uint8_t *)&g_1475df260 = 1;
    return;
}
