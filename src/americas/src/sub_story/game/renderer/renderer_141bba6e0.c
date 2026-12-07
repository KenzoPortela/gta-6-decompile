#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"

int32_t sub_141bba6e0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_14ab42ecc <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_14ab42ec0 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14ab42ee8 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}
