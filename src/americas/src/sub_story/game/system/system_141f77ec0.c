#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_141f77ec0(void)
{
    uint8_t v1, v5, v10;
    uint64_t v2, v7, v8;
    uint32_t v3, v4;
    void *v6, *v9;
    int64_t v11, v12, v13;

    sub_140004b40(&g_14760e180);
    if (*(uint8_t *)&g_14760e1e0 != 1) {
        sub_144d9dab0(&g_14760e180); return;
    }
    v1 = *(uint8_t *)&g_14760e1d8;
    v2 = (uint32_t)v1 << 4;
    v3 = *(uint32_u *)(g_14760e1a4 + v2);
    if (v3 == 0) {
        v4 = v1;
        v5 = v1;
    } else {
        v6 = *(ptr_u *)(g_14760e1a8 + v2);
        v7 = (uint64_t)v3 << 5;
        v8 = 0;
        do {
            v9 = v6 + v8;
            sub_144fb0330(*(uint64_u *)v9, *(uint64_u *)(v9 + 16), *(uint64_u *)(v9 + 24));
            v8 = v8 + 32;
        } while (v7 != v8);
        v10 = *(uint8_t *)&g_14760e1d8;
        v4 = v10;
        v5 = v10;
    }
    *(uint32_u *)(g_14760e1a4 + (v4 << 4)) = 0;
    v11 = (uint32_t)v5 + 1;
    v12 = *(int32_u *)&g_14760e1d0;
    v13 = v11 / v12;
    if ((int32_t)v13 != v13) __trap("de");
    *(uint8_t *)&g_14760e1d8 = v11 % v12;
    sub_144d9dab0(&g_14760e180); return;
}
