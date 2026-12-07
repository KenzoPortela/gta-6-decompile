#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2370.h"

void sub_1428cb450(void *a1)
{
    uint64_t v1, v4, v6, v7, v9, v11, v13, v16, v19, v20;
    int32_t v2, v15;
    void *v3, *v5, *v10, *v12, *v14, *v17, *v18;
    struct s_1428cb450_32 *v8;

    if ((uint32_t)strcmp(a1, "default") == 0) {
        if (*(uint64_u *)&g_14693a270 != 0) {
            *(uint64_u *)&g_14693a270 = 0;
        }
        return;
    }
    sub_140004b40(&g_1478f5ed0);
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a1);
    }
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 < 1) {
        sub_144d9dab0(&g_1478f5ed0); return;
    }
    v3 = *(ptr_u *)&g_1478f5ec8;
    if ((uint32_t)sub_1455b2370(*(uint64_u *)v3, a1, (uint32_t)v1) == 0) {
        v4 = 0;
        v5 = v3;
    } else {
        v6 = (int64_t)v2 - 1;
        v4 = 0;
        v5 = v3;
        do {
            if (v6 == v4) {
                sub_144d9dab0(&g_1478f5ed0); return;
            }
            v5 = v5 + 32;
            v7 = sub_1455b2370(*(uint64_u *)v5, a1, (uint32_t)v1);
            v4 = v4 + 1;
        } while ((uint32_t)v7 != 0);
    }
    v8 = v5 + 32;
    *(uint32_u *)(v3 + (v4 << 5) + 20) = 0;
    v9 = ((int64_t)v2 << 5) + (uint64_t)v3;
    if ((uint64_t)v8 != v9) {
        do {
            v10 = (void *)v8 - 32;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v12 = (void *)v8 - 8;
            v13 = *(uint64_u *)v12;
            *(uint64_u *)v10 = v8->f0x0_64;
            v8->f0x0_64 = 0;
            *(uint32_u *)((void *)v8 - 24) = v8->f0x8_32;
            *(uint32_u *)((void *)v8 - 12) = 0;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v14 = (void *)v8 - 16;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)v14 = 0;
            sub_1428cb2c0(v14, (void *)v8 + 16);
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v8 != v9);
        v15 = *(uint32_u *)&g_1478f5ec4;
        v3 = *(ptr_u *)&g_1478f5ec8;
    } else {
        v15 = v2;
    }
    *(uint32_u *)&g_1478f5ec4 = v15 - 1;
    v16 = ((int64_t)v15 << 5) + (uint64_t)v3;
    v17 = (void *)(v16 - 32);
    *(uint32_u *)(v16 - 12) = 0;
    v18 = (void *)(v16 - 8);
    v19 = *(uint64_u *)v18;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)(v16 - 16) = 0;
    *(uint64_u *)v18 = 0;
    sub_144fb0750(*(uint64_u *)v17);
    if (*(uint32_u *)&g_1478f5ec4 == 0) {
        v20 = *(uint64_u *)&g_1478f5ec8;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint64_u *)&g_1478f5ec8 = 0;
        *(uint32_u *)&g_1478f5ec0 = 0;
    }
    sub_144d9dab0(&g_1478f5ed0); return;
}
