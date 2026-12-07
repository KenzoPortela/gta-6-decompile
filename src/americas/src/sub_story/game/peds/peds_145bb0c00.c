#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0c00.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af630.h"

uint64_t sub_145bb0c00(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 + 0x850c8;
    *(uint64_u *)&g_14999aba8 = v1;
    *(uint64_u *)&g_147528458 = a1 + 0x8ccd0;
    return v1;
}
