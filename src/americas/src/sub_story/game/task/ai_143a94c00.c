#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143a94c00(void)
{
    void *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8,   &v2,   &v3);
    if (v1 != NULL) {
        v4 = concat256_128(v2, v3);
        *(v256_u *)v1 = v_eq32x8(v4, v4);
    }
    return v1;
}
