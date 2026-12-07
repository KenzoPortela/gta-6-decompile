#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"

uint64_t sub_142bb5ca0(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 == 30) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(a1 + ((uint64_t)v1 << 3) + 160);
    }
    return v2 == 0 ? v2 : v2 + 56;
}
