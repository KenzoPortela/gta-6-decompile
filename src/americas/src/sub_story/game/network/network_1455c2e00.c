#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

int8_t sub_1455c2e00(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14ab3cc7c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab3cc80;
        if (__builtin_expect(!!(*(uint32_u *)v3 == a1), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v1 - 1;
            v5 = 0;
            v6 = v3 + 24;
            for (;;) {
                if (v4 == v5) {
                    v5 = v1;
                    break;
                }
                v5 = v5 + 1;
                if (*(uint32_u *)v6 == a1) break;
                v6 = v6 + 24;
            }
            v2 = v5 < v1;
        }
    }
    return v2;
}
