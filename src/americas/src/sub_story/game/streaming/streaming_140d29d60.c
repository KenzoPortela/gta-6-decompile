#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140d29d60(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 < 1000;
}
