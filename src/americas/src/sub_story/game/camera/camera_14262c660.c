#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c660.h"

int32_t sub_14262c660(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 8) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1462051b0 + ((uint64_t)a1 << 2));
    }
    return v1;
}
