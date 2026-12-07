#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c29030.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd7d0.h"

uint64_t sub_141c29030(void)
{
    uint64_t v1;

    sub_144ec8b60();
    v1 = sub_145bbd7d0();
    *(uint8_t *)&g_1478aeee8 = 1;
    return v1;
}
