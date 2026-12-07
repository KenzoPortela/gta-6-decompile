#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292c30.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_145292d30.h"
#include "americas/src/sub_story/game/stats/stats_145292ea0.h"

int32_t sub_145292c30(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v9;
    uint8_t v2;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v11;
    int8_t v10;

    if (a2 <= a3) {
        return 0xffffffff;
    }
    v1 = a3;
    v2 = *(uint8_t *)(a1 + v1);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v2 == 123;
    if (v2 != 123 && v2 != 91) {
        v4 = 0xffffffff;
    } else {
        v5 = a3 + 1;
        if (v5 >= a2) {
            return 0xffffffff;
        }
        v6 = ((uint32_t)v3 << 5) | 0x5d;
        v7 = v5;
        v8 = 1;
        do {
            v9 = v7;
            v10 = *(uint8_t *)(a1 + v9);
            if (v10 == 0) break;
            if ((uint8_t)sub_145292d30((uint8_t)v10) != 0) {
                if ((int32_t)v1 < 0) {
                    v9 = 0;
                } else if ((uint8_t)sub_145292ea0(*(uint8_t *)(a1 + (uint32_t)v1)) == 0) {
                    v9 = (uint32_t)sub_140468370(a1, a2, v7) - 1;
                }
            } else if (v2 == (uint8_t)v10) {
                v8 = v8 + 1;
            } else if (v6 == (uint32_t)v10) {
                if (v8 == 1) {
                    return (uint32_t)v1 + 2;
                }
                v8 = v8 - 1;
            }
            v11 = v9 + 1;
            if ((int32_t)v11 < (int32_t)a3) break;
            v7 = v11;
            v1 = (uint32_t)v9;
        } while (v7 < a2);
        v4 = 0xffffffff;
    }
    return v4;
}
