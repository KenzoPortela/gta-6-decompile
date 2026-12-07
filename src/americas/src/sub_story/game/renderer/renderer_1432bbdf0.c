#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbdf0.h"

void *sub_1432bbdf0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1 == 10 ? 0 : (uint32_t)(a1 != 67) + 1;
    if (v1 == 2) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(g_148564380 + (uint64_t)v1 * 120 + ((uint64_t)a2 << 3));
    }
    return v2;
}
