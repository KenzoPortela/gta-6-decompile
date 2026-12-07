#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180ce0.h"

int32_t sub_140180ce0(uint8_t a1, uint8_t a2)
{
    return (a1 & 1) != 0 ? (uint32_t)(uint8_t)((a2 << 1) | 4) : 4;
}
