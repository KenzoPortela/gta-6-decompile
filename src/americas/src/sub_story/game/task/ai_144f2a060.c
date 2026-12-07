#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int32_t sub_144f2a060(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;

    if (a2 >= 4) {
        v1 = a2 >> 2;
        v2 = 0;
        do {
            v3 = v2 + 1;
            v4 = ((uint32_t)a3 + *(uint32_u *)(a1 + (v2 << 2))) * 1025;
            a3 = (v4 >> 6) ^ v4;
            v2 = v3;
        } while (v1 != v2);
    }
    v5 = a3 * 9;
    return ((v5 >> 11) ^ v5) * 0x8001;
}
