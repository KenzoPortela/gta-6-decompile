#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbe30.h"

void *sub_1432bbe30(uint8_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1 == 10 ? 0 : (uint32_t)(a1 != 67) + 1;
    if (v1 == 2) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(g_148564470 + ((uint64_t)v1 << 3));
    }
    return v2;
}
