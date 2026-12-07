#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe600.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"

uint128_t sub_144ffe600(struct s_144ffe600_0 *a1)
{
    int64_t v1;
    void *v2;

    a1->f0x98_32 = 0x1e1e1e1e;
    *(v256_u *)((void *)a1 + 120) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    *(v256_u *)((void *)a1 + 88) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    *(v256_u *)((void *)a1 + 56) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    *(v256_u *)((void *)a1 + 24) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    if ((int32_t)a1->f0x190_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 160);
            *(uint8_t *)((void *)a1 + (*(int8_t *)(v2 + 16) + (uint64_t)*(uint8_t *)(v2 + 17) * 6) + 25) = v1;
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x190_32);
    }
    return u128(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
}
