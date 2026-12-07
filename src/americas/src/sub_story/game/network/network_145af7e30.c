#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/task/ai_14337e080.h"
#include "americas/src/sub_story/game/audio/audio_1457c46d0.h"

void sub_145af7e30(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616fa40;
    v2 = *(v256_t *)&g_14616fa60;
    *(uint16_u *)&g_14a9b0500 = 0;
    *(uint32_u *)&g_14a9b0504 = 0;
    *(uint64_u *)&g_14a9b0508 = 0x3f8000003f800000;
    *(uint32_u *)&g_14a9b0510 = 0;
    *(uint8_t *)&g_14a9b0514 = 0;
    *(uint64_u *)&g_14a9b0518 = 0x3f8000003f800000;
    *(uint64_u *)&g_14a9b0520 = 0x3f80000000000000;
    *(uint16_u *)&g_14a9b0528 = 0;
    *(v256_u *)&g_14a9b052c = v1;
    *(v256_u *)&g_14a9b054c = v2;
    *(uint64_u *)&g_14a9b056c = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a9b056c + 8) = 0x3f800000;
    *(uint64_u *)&g_14a9b057c = 0x41f0000000000000;
    *(uint32_u *)&g_14a9b0584 = 0x3c23d70a;
    return;
}
