#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be460.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

int8_t sub_1455be460(uint64_t a1, void *a2, uint8_t a3)
{
    return ((uint8_t)(((uint32_t)1 << (a3 & 0x1f)) & ((uint32_t)*(uint8_t *)(a2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 753) >> 1)) & 0xf) != 0;
}
