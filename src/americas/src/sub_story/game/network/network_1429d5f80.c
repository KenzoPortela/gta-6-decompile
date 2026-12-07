#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d5f80.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429d5f80(void)
{
    uint32_t v1, v7, v11;
    void *v2, *v5, *v6, *v8, *v10, *v12;
    uint64_t v3, v4, v9, v13, v14;

    if (*(uint8_t *)&g_147bc37f8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc4780;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&g_147bc4790;
    v7 = *(uint32_u *)&g_147bc478c;
    if (v7 != 0) {
        v8 = v6 + 8;
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        do {
            sub_14131d9d0(v8);
            v8 = v8 + 12;
            v9 = v9 - 12;
        } while (v9 != 0);
        v6 = *(ptr_u *)&g_147bc4790;
    }
    *(uint32_u *)&g_147bc478c = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bc4790 = 0;
    *(uint32_u *)&g_147bc4788 = 0;
    sub_14299ed80(&g_147bc4720);
    v10 = *(ptr_u *)&g_147bc47a0;
    v11 = *(uint32_u *)&g_147bc479c;
    if (v11 != 0) {
        v12 = v10 + 8;
        v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        do {
            sub_14131d9d0(v12);
            v12 = v12 + 12;
            v13 = v13 - 12;
        } while (v13 != 0);
        v10 = *(ptr_u *)&g_147bc47a0;
    }
    *(uint32_u *)&g_147bc479c = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_147bc47a0 = 0;
    *(uint32_u *)&g_147bc477c = 0;
    *(uint32_u *)&g_147bc4798 = 0;
    v14 = *(uint64_u *)&g_147bc4780;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_147bc4780 = 0;
    *(uint32_u *)&g_147bc4778 = 0;
    *(uint8_t *)&g_147bc37f8 = 0;
    return;
}
