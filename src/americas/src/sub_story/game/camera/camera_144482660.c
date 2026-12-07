#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144482660.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int32_t sub_144482660(void)
{
    if ((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 != 4) {
        return 0;
    }
    return sub_14265cfd0();
}
