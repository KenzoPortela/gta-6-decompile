#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143e0a160.h"

int8_t sub_143e0a160(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = ~*(uint32_u *)(v3 + 16);
        if (__builtin_expect(!!((v4 & 0x410) == 0 && *(uint32_u *)v3 == a3), 0)) {
            if (*(uint64_u *)(v3 + 8) == a4) {
                return 1;
            }
        }
        v2 = v2 + 32;
    } while (v1 != v2);
    return 0;
}
