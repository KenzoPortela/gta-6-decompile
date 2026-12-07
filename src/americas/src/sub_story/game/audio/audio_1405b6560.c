#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"

uint64_t sub_1405b6560(uint32_t a1, uint64_t a2)
{
    return sub_1405b6570(a1, a2);
}

uint64_t sub_1405b6570(uint64_t a1, uint64_t a2)
{
    return (uint32_t)a1 != 0 ? ((uint64_t)(uint32_t)(a1 - 1) << 4) + a2 : 0;
}
