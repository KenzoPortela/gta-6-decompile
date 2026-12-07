#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5850.h"

int8_t sub_1430c5850(void *a1, uint32_t a2)
{
    return sub_1430c5860(a1, a2);
}

int8_t sub_1430c5860(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)(a1 + 368);
    if (v1 >= 1) {
        if (*(uint32_u *)(a1 + 344) == a2) {
            return 1;
        }
        v2 = (int64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a1 + (v3 << 2) + 348) == a2) break;
            v3 = v4;
        }
        return v4 < (uint64_t)v1;
    }
    return 0;
}
