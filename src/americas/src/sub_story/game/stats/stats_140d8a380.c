#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8a380.h"

int8_t sub_140d8a380(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 > a3) {
        v1 = a3 >> 5;
        if ((*(uint32_u *)(a1 + (v1 << 2)) >> (a3 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}
