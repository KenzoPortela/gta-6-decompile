#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2018.h"

void sub_1456a2018(void)
{
    void *v1;
    uint64_t v2;

    for (v1 = (uint64_t)&g_146798e30; (uint64_t)v1 < (uint64_t)&g_146798e30; v1 = (uint64_t)v1 + 8) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            ((fn_t)v2)();
        }
    }
    return;
}
