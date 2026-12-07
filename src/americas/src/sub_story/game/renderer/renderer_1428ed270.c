#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed270.h"

void sub_1428ed270(void *a1, void *a2, uint128_t a3)
{
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    return;
}
