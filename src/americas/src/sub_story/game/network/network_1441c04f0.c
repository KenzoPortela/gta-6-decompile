#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c04f0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

int8_t sub_1441c04f0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    v1 = *(uint32_u *)&g_14a94aca4;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((uint64_t)v1 << 3) - 8;
    v2 = *(ptr_u *)&g_14a94aca8;
    v4 = 0;
    for (;;) {
        v5 = *(uint8_t *)*(uint64_u *)(v2 + v4) != 11;
        if (v5) break;
        if (v3 != v4) {
            v4 = v4 + 8;
        } else {
            break;
        }
    }
    return v5;
}
