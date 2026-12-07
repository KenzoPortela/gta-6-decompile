#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1403c97e0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14753d370 + ((uint64_t)(a1 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
    return;
}
