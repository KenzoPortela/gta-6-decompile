#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6e90.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"

uint64_t sub_1455c6e90(void)
{
    uint64_t v1, v2, v3, v6, v7, v9, v10;
    void *v4, *v5, *v8;

    v1 = *(uint64_u *)&g_14abce180;
    v2 = *(uint64_u *)&g_14abce1a8;
    v3 = v1 - v2;
    if (v1 == v2) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abce1b8;
    v5 = v4 + 1;
    v6 = 0;
    v7 = 0;
    do {
        if (*(uint8_t *)(v4 + v6) != 0) goto continue_b2;
        v8 = v5 + v6;
        v9 = 0;
        for (;;) {
            v10 = v9 + 1;
            if (*(uint8_t *)(v8 + v9) == 0) {
                v9 = v10;
            } else {
                break;
            }
        }
        v6 = v6 + v10 - 1;
        v7 = v10 > v7 ? v10 : v7;
    continue_b2:
        v6 = v6 + 1;
    } while (v6 < v3);
    return v7 << 16;
}
