#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68560.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_141ba5250.h"

void sub_141f68560(void)
{
    if (*(uint8_t *)&g_14ab7b0f6 == 1) {
        sub_141ba5250(&g_14ab77b90);
        *(uint8_t *)&g_14ab7b0f6 = 0;
    }
    return;
}
