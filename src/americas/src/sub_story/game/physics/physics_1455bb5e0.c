#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

int8_t sub_1455bb5e0(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 0x20) >> 5;
}
