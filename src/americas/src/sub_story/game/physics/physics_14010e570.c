#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e570.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb57d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5840.h"

int8_t sub_14010e570(void)
{
    sub_14010e590();
    sub_144fb5840();
    sub_144fb57d0();
    return 1;
}

void sub_14010e590(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14a1e8940;
    *(uint8_t *)&g_14a1e8940 = ((v1 >> 2) & 6) | (v1 & 0xe1);
    return;
}
