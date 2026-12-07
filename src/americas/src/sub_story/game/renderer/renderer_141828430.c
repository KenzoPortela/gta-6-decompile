#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141828430.h"

int32_t sub_141828430(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_141828450() != 0 ? (uint32_t)958 : 1024;
    return v1;
}

int8_t sub_141828450(void)
{
    return *(uint8_t *)&g_149a485ec;
}
