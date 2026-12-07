#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace670.h"

int8_t sub_142ace670(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = (uint64_t)a2 << 2;
        v3 = 0;
        do {
            if (*(uint32_u *)(a3 + v3) == a1) {
                return 1;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    if (a4 == 0) {
        return 0;
    }
    v4 = ((uint64_t)a4 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v1 + v5) == a1;
        if (v6) break;
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return v6;
}
