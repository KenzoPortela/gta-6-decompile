#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2c60.h"

int32_t sub_1455d2c60(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    uint16_t v4;
    bool v6;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = (uint32_t)(a1 - 1);
    for (;;) {
        v3 = v1 + v2;
        v4 = *(uint16_u *)(a2 + (v3 & 0xfffffffe));
        v5 = v3 >> 1;
        v6 = v4 < a3;
        if (v4 == a3) break;
        if (v6) {
            v1 = v5 + 1;
        } else {
            v2 = v5 - 1;
        }
        if ((int32_t)v1 > (int32_t)v2) {
            return 0xffffffff;
        }
    }
    return v5;
}
