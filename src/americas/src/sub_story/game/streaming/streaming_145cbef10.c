#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbef10.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cbef10(uint32_t a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1476d47dc;
    v4 = *(ptr_u *)&g_1476d47e0;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
                *(uint8_t *)(v7 + 20) = *(uint8_t *)(v8 + 20);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_1476d47e0;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1476d47e0 = v2;
    *(uint32_u *)&g_1476d47d8 = a1;
    return;
}
