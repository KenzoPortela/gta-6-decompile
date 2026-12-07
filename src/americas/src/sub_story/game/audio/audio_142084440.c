#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142084440.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int8_t sub_142084440(uint64_t a1)
{
    return sub_144da4370((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256));
}
