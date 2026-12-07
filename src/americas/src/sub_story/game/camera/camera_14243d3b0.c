#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d3b0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"

void sub_14243d3b0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_147bd17a8;
    *(uint32_u *)&g_147bd17a8 = (v1 > 1 ? v1 : 1) - 1;
    return;
}
