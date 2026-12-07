#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c8d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"

void *sub_14587c8d0(void *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    struct s_14587c980_0 *v6, *v7;
    uint32_t v8;
    struct s_14587c980_0 *v9;

    v1 = *(ptr_u *)&g_149a620a8;
    v2 = *(uint32_u *)&g_149a620a4;
    v3 = a1 + 8;
    v4 = v1 + (v2 << 3);
    if (v3 != v4) {
        do {
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            v7 = *(ptr_u *)v3;
            if (v6 == v7) goto continue_b7;
            *(uint64_u *)v3 = 0;
            *(ptr_u *)v5 = v7;
            if (v6 != NULL) {
                sub_14587c970(v6);
                sub_141b827b0(v6);
            }
        continue_b7:
            v3 = v3 + 8;
        } while (v3 != v4);
        v2 = *(uint32_u *)&g_149a620a4;
        v1 = *(ptr_u *)&g_149a620a8;
    }
    v8 = (uint32_t)v2 - 1;
    *(uint32_u *)&g_149a620a4 = v8;
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3));
    if (v9 != NULL) {
        sub_14587c970(v9);
        sub_141b827b0(v9);
    }
    return a1;
}
