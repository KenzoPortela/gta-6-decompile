#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e590.h"

void sub_14582e590(void *a1, void *a2, void *a3)
{
    if (*(uint8_t *)a2 == 1) {
        *(uint128_t *)(a1 + 240) = *(uint128_t *)(a2 + 16);
    }
    if (*(uint8_t *)a3 == 1) {
        *(uint128_t *)(a1 + 256) = *(uint128_t *)(a3 + 16);
    }
    return;
}
