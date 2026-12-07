#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a556a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"

uint64_t sub_140a556a0(void)
{
    if ((uint8_t)sub_14522f190(*(uint16_u *)&g_14a1e8a20) == 0 || (*(uint8_t *)&g_14a210c64 & 8) != 0) {
        return 0;
    }
    return sub_140a556d0();
}
