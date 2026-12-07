#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7090.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bf7090(uint32_t a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v5, v8, v9, v10;
    uint32_t v3;
    uint64_t local_48;

    if (a1 < 5) {
        v1 = (void *)&g_1498f6b00;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(16, (v2 << 5) + (v2 << 8));
    }
    v3 = *(uint32_u *)&g_1498f6ae4;
    v4 = *(ptr_u *)&g_1498f6af0;
    if (v3 != 0) {
        local_48 = (uint64_t)v1;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 8);
        v6 = v1;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 == NULL) goto continue_b9;
            v9 = *(uint64_u *)(v7 + 88);
            if (v9 != 0) {
                ((fn_t)v9)(v6, v7);
            }
            *(uint64_u *)(v6 + 80) = *(uint64_u *)(v7 + 80);
            *(uint64_u *)(v6 + 88) = v9;
            *(uint64_u *)(v6 + 96) = *(uint64_u *)(v7 + 96);
            memcpy(v6 + 104, v7 + 104, 182);
        continue_b9:
            v6 = v6 + 288;
            v7 = v7 + 288;
            v8 = v8 - 288;
        } while (v8 != 0);
        do {
            v10 = *(uint64_u *)(v4 + 96);
            if (v10 != 0) {
                ((fn_t)v10)(v4);
            }
            v4 = v4 + 288;
            v5 = v5 - 288;
        } while (v5 != 0);
        v4 = *(ptr_u *)&g_1498f6af0;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_1498f6b00)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1498f6af0 = v1;
    *(uint32_u *)&g_1498f6ae0 = a1;
    return;
}
