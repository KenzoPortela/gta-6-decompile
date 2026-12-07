#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff240.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"

int32_t sub_1410ff240(struct s_1410ff240_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1->f0x8_64 + 28);
    if (__builtin_expect(!!(v1 > 40), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1466de9d0 + (uint64_t)v1 * 3);
}
