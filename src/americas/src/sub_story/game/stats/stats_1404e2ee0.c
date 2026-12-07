#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_1404e2ee0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;
    uint8_t local_20[12];

    sub_142ebd1a0(local_20);
    v1 = *(uint32_u *)&local_20[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)local_20;
        v4 = ((uint64_t)v1 << 2) - 4;
        v5 = 0;
        v2 = v1;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5) == a1;
            v2 = v6;
            if (v6) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
    }
    return v2;
}
