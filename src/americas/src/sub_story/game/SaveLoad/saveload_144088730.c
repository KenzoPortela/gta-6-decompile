#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088730.h"
#include "americas/src/sub_story/game/network/network_141a50180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144088730(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1499a6d40;
    v2 = *(uint32_u *)&g_1499a6d3c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = *(uint32_u *)&g_1499a6d3c - 1;
            *(uint32_u *)&g_1499a6d3c = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499a6d38 = 0;
    *(uint64_u *)&g_1499a6d40 = 0;
    return;
}
