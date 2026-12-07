#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377e60.h"

void *sub_144377e60(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + v1 * 720;
    *(uint8_t *)(v2 + 0x6672) = *(uint8_t *)(a1 + v1 * 6 + a3 + 0xca20);
    return v2 + 0x63b0;
}
