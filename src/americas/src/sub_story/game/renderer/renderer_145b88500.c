#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88500.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141a50f50.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

int8_t sub_145b88500(void *a1)
{
    if ((*(uint8_t *)&g_149a439b8 & 1) == 0) {
        sub_141a50f50();
        if ((*(uint8_t *)&g_149a439b8 & 1) == 0) {
            return 0;
        }
    }
    sub_14512a7a0(a1, *(uint32_u *)&g_149a439c0);
    return 1;
}
