#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"

void sub_1456bdb80(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 17;
    if (v1 <= 3) {
        *(uint8_t *)(g_147599ca8 + ((uint64_t)v1 << 5)) = a1;
    }
    return;
}
