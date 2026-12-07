#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145413410.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"

int8_t sub_145413410(uint32_t a1)
{
    return (*(uint32_u *)&g_14aabc4a8 >> (a1 & 0x1f)) & 1;
}
