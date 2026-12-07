#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b070.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"

void *sub_1425f3d40(void)
{
    uint64_t v1;

    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) == 0) {
        return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465e0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8) + 40);
    }
    return sub_14290b080();
}
