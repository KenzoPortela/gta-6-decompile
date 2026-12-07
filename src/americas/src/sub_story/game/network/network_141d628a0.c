#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d628a0.h"
#include "americas/src/sub_story/game/network/network_140d631d0.h"

uint64_t sub_141d628a0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a02e28c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a02e290;
        v3 = (uint64_t)v1 << 5;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    return 0;
}
