#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14220ee70.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_14220ee70(void)
{
    uint64_t v1;

    if ((uint8_t)sub_140388490() == 0) {
        sub_1457d1ec0(&g_146ddf680, 1, 110, 0x57a6b717);
        v1 = 0;
    } else {
        v1 = *(uint64_u *)sub_1412b7e30();
    }
    return v1;
}
