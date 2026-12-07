#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b50.h"

void sub_141b77b50(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 6) << 3) + 96;
    *(uint64_u *)v1 = *(uint64_u *)v1 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    return;
}
