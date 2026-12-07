#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b50db0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"

void sub_145b50db0(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = *(uint32_u *)&g_149a620a4;
    if (v1 != *(uint32_u *)&g_149a620a0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b50e10)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149a620a4;
    }
    v4 = *(ptr_u *)&g_149a620a8;
    *(uint32_u *)&g_149a620a4 = v2 + 1;
    if (v4 != NULL) {
        v5 = *(uint64_u *)a1;
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v2 << 3)) = v5;
    }
    return;
}

void sub_145b50e10(uint32_t a1)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2;
    void *v3, *v6, *v7;
    struct s_14587c980_0 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149a620a4;
    v3 = *(ptr_u *)&g_149a620a8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (v10 != NULL) {
                sub_14587c970(v10);
                sub_141b827b0(v10);
            }
            v9 = v9 + 8;
        } while (v4 != v9);
        v3 = *(ptr_u *)&g_149a620a8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149a620a8 = v1;
    *(uint32_u *)&g_149a620a0 = a1;
    return;
}
