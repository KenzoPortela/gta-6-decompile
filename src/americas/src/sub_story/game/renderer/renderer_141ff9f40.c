#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9f40.h"
#include "americas/src/sub_story/game/camera/camera_14037f320.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"

int8_t sub_141ff9f40(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14037f320();
    if ((uint8_t)v1 == 0 || (*(uint64_u *)&g_147f0ad28 == 0 && (*(uint8_t *)&g_14a210c64 & 8) != 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
