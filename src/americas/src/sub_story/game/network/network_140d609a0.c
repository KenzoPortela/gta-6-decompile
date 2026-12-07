#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d609a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140d609a0(void *a1)
{
    uint32_t v1, v8, v10;
    void *v2, *v3, *v6, *v7, *v9, *v11;
    uint64_t v4, v5, v12, v13;
    uint8_t local_438[40];

    *(uint64_u *)&local_438[32] = 256;
    sub_140004b40(&g_149271d80);
    v1 = *(uint32_u *)&g_149271d74;
    if (v1 == 0) {
        sub_144d9dab0(&g_149271d80); return;
    }
    v2 = *(ptr_u *)&g_149271d78;
    v3 = v2 + ((uint64_t)v1 << 4);
    v4 = 0;
    v5 = v1;
    v6 = v3 - 16;
    v7 = v2;
    v8 = 0;
    do {
        v9 = v3 - 16;
        if (*(uint64_u *)v9 != (uint64_t)a1) goto continue_b4;
        if ((uint32_t)v4 == 256) {
            v4 = 256;
        } else {
            v10 = v4 + 1;
            v5 = (uint32_t)v5 - 1;
            *(uint32_u *)&local_438[36] = v10;
            *(uint32_u *)(local_438 + ((uint64_t)(uint32_t)v4 << 2) + 40) = *(uint32_u *)(v3 - 8);
            v11 = v2 + (v5 << 4);
            if (v11 != v6) {
                *(uint128_u *)v6 = *(uint128_u *)v11;
                v7 = *(ptr_u *)&g_149271d78;
                v5 = *(uint32_u *)&g_149271d74 - 1;
            }
            *(uint32_u *)&g_149271d74 = v5;
            v2 = v7;
            v4 = v10;
            v8 = v10;
        }
    continue_b4:
        v3 = v9;
        v6 = v6 - 16;
    } while (v3 != v2);
    sub_144d9dab0(&g_149271d80);
    if (v8 != 0) {
        v12 = (uint64_t)v8 << 2;
        v13 = 0;
        for (;;) {
            sub_140077970(*(uint64_u *)&g_14aad3cd0, *(uint32_u *)(local_438 + v13 + 40), 0);
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    return;
}
