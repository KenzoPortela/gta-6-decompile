#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"

int8_t sub_140d9ec30(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = (uint64_t)a1 + (uint64_t)a2 * 20 + 0x36d4;
    if (*(uint32_u *)v2 <= a4) {
        return 0;
    }
    return *(uint32_u *)(v2 + ((uint64_t)v1 << 2) + 4) == a3;
}
