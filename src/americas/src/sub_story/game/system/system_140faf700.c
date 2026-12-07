#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faf700.h"

uint64_t sub_140faf700(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14a4b9988;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9980;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 172;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v4 = v4 + 172 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 172 && *(uint32_u *)v4 == a1), 0)) {
        return (uint64_t)v4 + 4;
    }
    return 0;
}
