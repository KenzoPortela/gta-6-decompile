#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_145b38440.h"

void sub_141d62d80(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_14aad4514;
    if (v1 >= a1) {
        *(uint32_u *)&g_14aad4514 = a1;
        return;
    }
    if (*(uint32_u *)&g_14aad4510 >= a1) {
        v2 = v1;
    } else {
        sub_145b38440(a1);
        v2 = *(uint32_u *)&g_14aad4514;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14aad4514 = a1;
        return;
    }
    v3 = (uint64_t)v2 << 1;
    v4 = (void *)(*(uint64_u *)&g_14aad4518 + v3);
    v5 = ((uint64_t)a1 << 1) - v3;
    do {
        if (v4 != NULL) {
            *(uint16_u *)v4 = 0;
        }
        v4 = v4 + 2;
        v5 = v5 - 2;
    } while (v5 != 0);
    *(uint32_u *)&g_14aad4514 = a1;
    return;
}
