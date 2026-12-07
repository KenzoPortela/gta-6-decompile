#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0700.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

void *sub_141ad0700(uint8_t a1, uint16_t a2)
{
    return (void *)(a2 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0));
}
