#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144378320.h"

void *sub_144378320(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + v1 * 832;
    *(uint8_t *)(v2 + 0xa991) = *(uint8_t *)(a1 + v1 * 6 + a3 + 0xca24);
    return v2 + 0xa660;
}
