#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8b50.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"

int8_t sub_1412b8b50(void *a1)
{
    v256_t v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_78[69];
    uint8_t local_33[51];

    v1 = *(v256_u *)&g_146300988;
    *(uint32_u *)&local_78[64] = 0xa6181404;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[68] = 1;
    v2 = 0;
    v3 = 125;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 69) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 36);
    v5 = sub_14574d460(local_33, a1);
    if (*(uint8_t *)&local_78[68] == 1) {
        v6 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_78 + v6 + 105) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return v5;
}
