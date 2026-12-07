#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1455ab4c0(void)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14753d370;
    v2 = 0;
    do {
        v3 = v1 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
        v2 = v2 + 1;
    } while (v2 != 120);
    return;
}
