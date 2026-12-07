#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8a3a0.h"

int8_t sub_140d8a3a0(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a3 >> 5) << 2)) >> (a3 & 0x1f)) & 1;
}
