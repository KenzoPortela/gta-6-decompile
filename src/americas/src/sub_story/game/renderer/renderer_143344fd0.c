#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344fd0.h"

int8_t sub_143344fd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 != 0) {
        if (*(uint64_u *)a2 == a3) {
            return 1;
        }
        v1 = a1;
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint64_u *)(a2 + (v3 << 3) + 8) == a3) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}
