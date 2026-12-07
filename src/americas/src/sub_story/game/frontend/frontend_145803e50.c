#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803e50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f41c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145803e50(struct s_145803e50_0 *a1)
{
    v256_t v1, v3, v4;
    void *v2;
    uint64_t v5, v6, v7, v8;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_1419f41c0(local_28);
    v1 = *(v256_u *)&g_146202930;
    v2 = *(ptr_u *)&local_28[8];
    v3 = *(v256_u *)&g_146202910;
    *(v256_u *)(v2 + 80) = *(v256_u *)&g_146202940;
    *(v256_u *)(v2 + 64) = v1;
    v4 = *(v256_u *)&g_1462028f0;
    *(v256_u *)(v2 + 32) = v3;
    *(v256_u *)v2 = v4;
    v5 = 0;
    do {
        v6 = sub_1419f3f90(*(uint64_u *)(v2 + (v5 << 3)));
        v7 = a1->f0x0_64;
        v8 = a1->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)((uint32_t)v6);
        } else {
            ((fn_t)v8)(v7, (uint32_t)v6);
        }
        v5 = v5 + 1;
    } while (v5 != 14);
    sub_144d9c130(v2); return;
}
