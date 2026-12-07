#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5620.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/script/script_14573fdb0.h"

void sub_141dc5620(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_a8[96];
    uint8_t local_48[72];

    sub_140cb9ac0(&g_148d33a40);
    v1 = *(v256_u *)&g_1464715cf;
    *(v256_u *)&local_a8[63] = *(v256_u *)&g_1464715ee;
    *(v256_u *)&local_a8[32] = v1;
    *(uint8_t *)&local_a8[95] = 1;
    v2 = 0xffffffffffffffc1;
    v3 = 101;
    do {
        v4 = (uint64_t)local_a8 + v2;
        *(uint8_t *)(v4 + 159) = *(uint8_t *)(v4 + 95) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 0);
    sub_1457406b0(local_48, &g_148d33a40);
    if (*(uint8_t *)&local_a8[95] == 1) {
        v5 = 0xffffffffffffffc1;
        do {
            *(uint8_t *)(local_a8 + v5 + 159) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
