#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec7d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c270.h"

uint64_t sub_1432ec7d0(struct s_1432ec7d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return *(uint64_u *)(a1->f0xe0_64 + ((uint64_t)(a2 % v1) << 3));
    }
    return 0;
}
