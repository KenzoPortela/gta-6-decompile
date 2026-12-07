#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1410882a0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"

void sub_1410882a0(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != 255), 0)) {
        sub_1410882d0((uint64_t)a1 * 752 + 0x149e74e90, a2, *(uint8_t *)&g_149e8c690); return;
    }
    return;
}

void sub_1410882d0(void *a1, uint32_t a2, uint8_t a3)
{
    if (*(uint8_t *)(a1 + 737) == 1) {
        *(uint64_u *)(a1 + ((uint64_t)a3 << 3) + 88) = a2;
        *(uint8_t *)(a1 + 733) = 0;
    }
    return;
}
