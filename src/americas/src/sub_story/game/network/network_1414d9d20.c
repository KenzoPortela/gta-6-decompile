#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"

void *sub_1414d9d20(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_147bd5bf0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147bd5be8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 144;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 144;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 9) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}
