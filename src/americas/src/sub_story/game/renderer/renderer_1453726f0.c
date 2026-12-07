#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453726f0.h"

void sub_1453726f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 2;
        v2 = 0;
        do {
            v3 = (uint64_t)a2 + v2 + 1;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xef;
            v2 = v2 + 4;
        } while (v1 != v2);
    }
    return;
}
