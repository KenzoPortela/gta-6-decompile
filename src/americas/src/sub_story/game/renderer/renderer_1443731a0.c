#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443731a0.h"

int32_t sub_1443731a0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v6, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 ^ *(uint32_u *)(a2 + v3);
        v3 = v3 + 4;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = v7;
    } while (v1 != v3);
    return v7;
}
