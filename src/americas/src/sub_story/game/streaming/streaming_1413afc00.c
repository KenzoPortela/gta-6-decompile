#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"

int8_t sub_1413afc00(void)
{
    return *(uint8_t *)&g_147453dbd & 1;
}

int8_t sub_1413afc10(void)
{
    return (*(uint8_t *)&g_147453dbd & 2) >> 1;
}

int8_t sub_1413afc20(void)
{
    return (*(uint8_t *)&g_147453dbd & 4) >> 2;
}
