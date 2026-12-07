#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1dd60.h"
#include "americas/src/sub_story/game/control/control_141a1a290.h"

void *sub_143b1dd60(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_1492e2828;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492e2820;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 112;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 112;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}
