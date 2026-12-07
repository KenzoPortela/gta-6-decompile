#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17360.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/audio/audio_140a57a10.h"
#include "americas/src/sub_story/game/physics/TrailIntersect.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/renderer/renderer_142908980.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17400.h"

void sub_145a17360(void)
{
    *(uint64_u *)&g_14765a048 = 0;
    *(uint32_u *)&g_14765a050 = 0;
    sub_145a173c0();
    sub_140a57a10(&g_14765a058);
    *(uint64_u *)&g_14765a0b0 = 0;
    *(uint64_u *)&g_14765a0c8 = 0;
    *(uint64_u *)&g_14765a110 = 0;
    ((void (*)(FD_ANYARGS))sub_145a173c0)(88);
    *(uint32_u *)&g_14765a0b8 = 0xffffffff;
    return;
}

void sub_145a173c0(void)
{
    sub_145a17400(*(uint64_u *)&g_14765a048, *(uint16_u *)&g_14765a052);
    *(uint64_u *)&g_14765a048 = 0;
    *(uint32_u *)&g_14765a050 = 0;
    return;
}
