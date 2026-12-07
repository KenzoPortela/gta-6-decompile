#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44d10.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/frontend/frontend_141616af0.h"

uint64_t sub_141a44d10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v13, v14, v15, v20, v21;
    void *v2, *v5, *v8, *v11, *v12, *v16, *v17, *v19;
    uint32_t v4, v9, v10, v18;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)a1 << 5) + 8);
    v2 = (void *)(v1 + ((uint64_t)a2 << 6));
    *(uint32_u *)(v2 + 52) = a3;
    *(uint8_t *)(v2 + 56) = 0;
    if (a3 == -1) {
        v3 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10);
        v4 = *(uint32_u *)(v2 + 20);
        if (v4 == 0) {
            v1 = 0;
        } else {
            v5 = *(ptr_u *)(v2 + 24);
            v6 = (uint64_t)v4 << 5;
            v7 = 0;
            v1 = 0;
            do {
                v8 = v5 + v7;
                v9 = (uint16_t)v3;
                if (*(uint32_u *)(v8 + 20) <= v9 && *(uint32_u *)(v8 + 24) > v9) break;
                v1 = (uint32_t)v1 + 1;
                v7 = v7 + 32;
            } while (v6 != v7);
        }
        v10 = *(uint32_u *)(v2 + 36);
        if (v10 != 0) {
            v11 = *(ptr_u *)(v2 + 40);
            v12 = *(ptr_u *)&g_1475289b0;
            v13 = (uint64_t)v10 << 2;
            v14 = 0;
            do {
                v15 = v14 + 4;
                v16 = v12 + (uint64_t)*(uint32_u *)(v11 + v14) * 24;
                *(uint32_u *)(v16 + 12) = v1;
                v17 = v16 + 20;
                *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfd;
                v14 = v15;
            } while (v13 != v14);
        }
    } else {
        v18 = *(uint32_u *)(v2 + 36);
        if (v18 != 0) {
            v19 = *(ptr_u *)(v2 + 40);
            v20 = (uint64_t)v18 << 2;
            v21 = 0;
            do {
                v1 = sub_141616af0(*(uint32_u *)(v19 + v21), a3);
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
    return v1;
}
