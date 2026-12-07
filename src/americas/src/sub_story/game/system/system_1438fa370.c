#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa370.h"

void sub_1438fa370(uint32_t a1, void *a2, int16_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a2 + (uint64_t)(uint32_t)a3 * 12 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    }
    return;
}
