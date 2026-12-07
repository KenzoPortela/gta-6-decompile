#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f040.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_14451f040(void *a1)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    uint64_t v5, v6;

    v1 = *(uint32_u *)(a1 + 8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 524);
        if (__builtin_expect(!!(*(uint32_u *)(a1 + 12) == v3), 0)) {
            v2 = 1;
        } else {
            v4 = v1 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == (uint32_t)v5) {
                    v6 = v1;
                    break;
                }
                v6 = v5 + 1;
                if (*(uint32_u *)(a1 + (v5 << 2) + 16) == v3) break;
                v5 = v6;
            }
            v2 = (uint32_t)v6 < v1;
        }
    }
    return v2;
}
