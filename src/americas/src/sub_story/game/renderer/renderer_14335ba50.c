#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ba50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

void sub_14335ba50(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_14983d4a0;
    v2 = *(uint32_u *)v1;
    if ((v2 >> (a1 & 0x1f)) & 1) {
        *(uint32_u *)v1 = ~((uint32_t)1 << ((uint8_t)a1 & 0x1f)) & v2;
    }
    return;
}
