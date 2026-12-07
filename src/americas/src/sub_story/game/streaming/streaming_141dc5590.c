#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5590.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/streaming/DistantObjects.h"

void sub_141dc5590(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[80];
    uint8_t local_38[56];

    sub_140cb9ac0(&g_148d33a20);
    sub_140cb9ac0(&g_148d33a30);
    v1 = *(v256_u *)&g_1464715a0;
    *(v256_u *)&local_88[47] = *(v256_u *)&g_1464715af;
    *(v256_u *)&local_88[32] = v1;
    *(uint8_t *)&local_88[79] = 1;
    v2 = 0;
    v3 = 93;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 80) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 47);
    sub_145bbf2d0(local_38);
    if (*(uint8_t *)&local_88[79] == 1) {
        v5 = 0xffffffffffffffd1;
        do {
            *(uint8_t *)(local_88 + v5 + 127) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
