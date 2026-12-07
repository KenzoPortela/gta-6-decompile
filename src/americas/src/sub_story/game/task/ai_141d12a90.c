#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d12a90.h"
#include "americas/src/sub_story/game/task/ai_145a94a00.h"

void sub_141d12a90(void *a1)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[79];
    uint8_t local_39[57];

    v1 = *(v256_u *)&g_1461c02b4;
    *(v256_u *)&local_88[46] = *(v256_u *)&g_1461c02c2;
    *(v256_u *)&local_88[32] = v1;
    *(uint8_t *)&local_88[78] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 79) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 46);
    sub_145a94a00(local_39, a1 + 16);
    if (*(uint8_t *)&local_88[78] == 1) {
        v5 = 0xffffffffffffffd2;
        do {
            *(uint8_t *)(local_88 + v5 + 125) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
