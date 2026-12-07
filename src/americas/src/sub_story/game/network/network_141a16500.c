#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16500.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd220.h"

int8_t sub_141a16500(void *a1)
{
    uint64_t v1;

    v1 = sub_1452dd220(a1);
    return (uint8_t)v1 | (*(uint32_u *)&g_147134f0c == 0);
}
