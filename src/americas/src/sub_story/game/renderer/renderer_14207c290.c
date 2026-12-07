#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"

int32_t sub_14207c290(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14927f954;
    if (v1 > *(uint32_u *)&g_14927f958) {
        return sub_140cdbfa0(v1);
    }
    return 0;
}
