#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefc50.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"

int32_t sub_1453808f0(uint8_t a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1 != 0 ? (uint64_t)&g_149188504 : (uint64_t)&g_149188500);
    v2 = ((uint32_t)(uint8_t)sub_145380920() << 16) | v1;
    return v2;
}

int8_t sub_145380920(void)
{
    return *(uint32_u *)&g_148f23548 >= *(uint32_u *)&g_14abbef44 - 1;
}
