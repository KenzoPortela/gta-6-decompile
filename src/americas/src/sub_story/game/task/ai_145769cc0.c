#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769cc0.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"

uint64_t sub_145769cc0(uint64_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t v9, v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149eddcf0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(ptr_u *)&g_149eddcf8;
    v4 = v2 & (uint32_t)a1;
    v5 = v4 << 4;
    v6 = *(uint64_u *)(v3 + v5);
    if (__builtin_expect(!!(((v6 == a1) | (v6 == 0)) == 0), 1)) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + 16) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v9 = v8 != 0;
            if (__builtin_expect(!!((v9 & (v8 != a1)) == 0), 1)) {
                v10 = v9;
                break;
            }
        }
    } else {
        v10 = v6 != 0;
    }
    if (v10 != 0) {
        return *(uint64_u *)(v3 + (v4 << 4) + 8);
    }
    return 0;
}
