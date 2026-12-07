#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/camera/camera_144e23e40.h"

int32_t sub_14002c860(void)
{
    if (*(uint8_t *)&g_149dd7d4d != 1 || *(uint32_u *)&g_149dd7d50 != 2) {
        return 0;
    }
    return sub_144e23e40(&g_147c260e0);
}
