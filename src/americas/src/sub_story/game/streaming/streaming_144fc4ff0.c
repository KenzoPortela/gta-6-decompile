#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5000.h"

int8_t sub_144fc4ff0(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144fc5000() ^ 1;
    return v1;
}
