#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4480.h"

void sub_1400b44b0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_148fc0174, 1);
    *(uint32_u *)(g_148f23d30 + (uint64_t)*(uint32_u *)&g_148fc0170 * 0x27108 + ((uint64_t)v1 << 2) + 8) = (a2 << 8) | a1;
    return;
}
