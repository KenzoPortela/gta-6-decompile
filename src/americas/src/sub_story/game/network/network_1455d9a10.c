#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

uint64_t sub_1455d9a10(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + ((uint64_t)a2 << 3) + 0x2b18);
}
