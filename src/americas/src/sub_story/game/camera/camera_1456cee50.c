#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"

uint64_t sub_1456cee50(void *a1)
{
    uint64_t v1;

    v1 = sub_14064d200(a1);
    return sub_1456cee70((uint16_t)v1);
}

void *sub_1456cee70(int16_t a1)
{
    return (void *)(a1 != -1 ? (int64_t)a1 * 72 + (uint64_t)g_147bb53c0 : 0);
}
