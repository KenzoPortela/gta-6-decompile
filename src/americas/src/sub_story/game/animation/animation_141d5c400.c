#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5c400.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b27ed0.h"

void sub_141d5c400(void)
{
    uint64_t v1, v3, v5, v6, v7, v8;
    v256_t v2;
    uint8_t v4;
    uint8_t local_88[71];
    uint8_t local_41[49];

    v1 = *(uint64_u *)&g_147b98768;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(v256_u *)&g_146300ad2;
    *(uint64_u *)&g_147b98768 = 0;
    *(uint32_u *)&g_147b98770 = 0;
    *(v256_u *)&local_88[32] = v2;
    *(uint64_u *)&local_88[62] = 0xd7f7d6f7d74706c;
    *(uint8_t *)&local_88[70] = 1;
    v3 = 0;
    v4 = 24;
    do {
        v5 = (uint64_t)local_88 + v3;
        *(uint8_t *)(v5 + 71) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 38);
    sub_145b27ed0(local_41);
    if (*(uint8_t *)&local_88[70] == 1) {
        v6 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_88 + v6 + 109) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    if (*(uint16_u *)&g_147b98770 != 0) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            sub_14290c370(*(uint64_u *)&g_147b98768 + v7);
            v8 = v8 + 1;
            v7 = v7 + 2848;
            if (v8 >= *(uint16_u *)&g_147b98770) break;
        }
    }
    return;
}
