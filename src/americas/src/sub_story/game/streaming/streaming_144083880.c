#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144083880.h"

uint64_t sub_144083880(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    void *v5, *v8;

    if (a2 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    v1 = a4;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = a1 + (v3 << 4);
        v6 = *(uint64_u *)(v5 + 8);
        v7 = 0;
        for (;;) {
            v8 = a3 + v7;
            v9 = *(uint64_u *)(v8 + 8);
            if (v9 <= v6 && v9 + *(uint64_u *)(v8 + 16) > v6) {
                v4 = (v4 + *(uint32_u *)(v5 + 4) + 15) & 0xfffffffffffffff0;
                break;
            }
            v7 = v7 + 24;
            if (v2 == v7) break;
        }
        v3 = v3 + 1;
        if (v3 == a2) {
            return v4;
        }
    }
}
