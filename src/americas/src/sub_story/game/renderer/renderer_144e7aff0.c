#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"

uint64_t sub_144e7aff0(uint64_t a1, uint64_t a2)
{
    return a2 >> ((uint8_t)((uint32_t)a1 << 3) & 0x3f);
}
