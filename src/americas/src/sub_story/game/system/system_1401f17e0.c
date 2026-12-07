#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b4730.h"

int8_t sub_1401f17e0(uint8_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1401f1800() | ((a1 & 8) >> 3);
    return v1;
}

int8_t sub_1401f1800(void)
{
    uint64_t v1;

    v1 = sub_1401f1820();
    return (uint8_t)v1 & *(uint8_t *)&g_149e6fe5b;
}

int8_t sub_1401f1820(void)
{
    uint64_t v1;

    v1 = sub_1450b4730();
    return (uint8_t)v1 & (*(uint32_u *)&g_149e6fdb0 != 0);
}
