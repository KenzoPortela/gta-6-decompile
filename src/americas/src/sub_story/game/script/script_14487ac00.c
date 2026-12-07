#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/network/network_14187ddf0.h"

int8_t sub_14487ac00(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14187de30(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140a1aea0();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
