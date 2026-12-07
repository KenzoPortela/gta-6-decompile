#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/network/network_145087a20.h"

int32_t sub_1401cda80(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = ((*(uint32_u *)&g_14766119c + *(uint32_u *)&g_14766118c) << 2) + *(uint32_u *)&g_14766120c;
    v2 = sub_145088750();
    return (int8_t)v2 + v1 + *(uint32_u *)&g_147662774;
}
