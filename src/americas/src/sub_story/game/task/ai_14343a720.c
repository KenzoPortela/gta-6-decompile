#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343a720.h"

void sub_14343a720(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 7);
        v3 = 0;
        do {
            v4 = (uint64_t)a2 + v3 + 136;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xbf;
            v3 = v3 + 144;
        } while (v2 != v3);
    }
    return;
}
