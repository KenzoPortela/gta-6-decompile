#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b4e0.h"

int32_t sub_1407713a0(void *a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    for (;;) {
        v2 = *(uint64_u *)&g_146b15f80;
        if (v2 == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 255;
            break;
        }
        rsi = ctz64(v2);
        v3 = atomic_cas64((uint64_t)&g_146b15f80, v2, v2 & ~((uint64_t)1 << (rsi & 0x3f)));
        if (v2 == v3) {
            v4 = (void *)g_14856e550 + ((uint32_t)(rsi * 3) << 4);
            local_38 = *(uint128_t *)a2;
            local_48 = *(uint128_t *)a1;
            sub_140a1b4e0(v4, &local_48, &local_38, a3, a4, v1);
            if (*(uint8_t *)v4 != 0) break;
            v5 = atomic_or64((uint64_t)&g_146b15f80, (uint64_t)1 << ((uint8_t)rsi & 0x3f));
            rsi = 255;
            break;
        }
    }
    return rsi;
}
