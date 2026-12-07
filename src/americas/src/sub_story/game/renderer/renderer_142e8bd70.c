#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e8bd70.h"

void sub_142e8bd70(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = v2 + 8;
            v4 = *(uint64_u *)(a1 + v2) + 120;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}
