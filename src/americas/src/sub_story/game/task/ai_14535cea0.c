#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535cea0.h"

int32_t sub_14535cea0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (a1 == 0) {
        return v1;
    }
    v2 = a1 - 1;
    v3 = (v2 < 254 ? v2 : 254) + 1;
    v4 = a2 - 112;
    v5 = 0;
    for (;;) {
        v4 = v4 + 112;
        if (v4 == (uint64_t)a3) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            return v1;
        }
    }
    return v5;
}
