#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c50.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"

int32_t sub_1407e0c50(struct s_1407e0c50_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v6;
    uint8_t v2;
    uint32_t v5;

    v1 = a1->f0x14_32;
    v2 = !((v1 >> 29) & 1);
    if (__builtin_expect(!!((v2 & a2) == 0), 0)) {
        if ((v2 | a2) != 0) {
            v3 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
            a1->f0x14_32 = v3;
            return v3;
        }
        v4 = atomic_add32((uint64_t)&g_148568480, 0xffffffff);
        v5 = v4 - 1;
        if (v5 > -1) {
            v3 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
            a1->f0x14_32 = v3;
            return v3;
        }
    }
    v6 = atomic_add32((uint64_t)&g_148568480, 1);
    v3 = (v1 & 0xdfffffff) | ((uint32_t)a2 << 29);
    a1->f0x14_32 = v3;
    return v3;
}
