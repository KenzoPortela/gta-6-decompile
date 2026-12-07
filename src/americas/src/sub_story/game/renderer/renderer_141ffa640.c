#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"

int8_t sub_141ffa640(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    uint8_t v6;
    bool v7;

    v1 = (uint64_t)a1 * 40;
    if ((uint8_t)sub_14522f190(*(uint16_u *)(g_14a1e8a20 + v1)) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(g_14a1e8a34 + v1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(g_14a1e8a38 + v1);
        v4 = (uint64_t)v2 * 24 - 24;
        v5 = 0;
        v6 = (uint64_t)v2 * 3;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v5) == a2;
            v6 = v7;
            if (__builtin_expect(!!(v7), 1)) {
                return v6;
            }
            if (v4 == v5) {
                return v6;
            }
            v5 = v5 + 24;
        }
    }
    return 0;
}
