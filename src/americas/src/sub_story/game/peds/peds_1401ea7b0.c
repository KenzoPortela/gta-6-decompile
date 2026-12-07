#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

int32_t sub_1401ea7b0(uint32_t a1, struct s_1401ea7b0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
    } else {
        v1 = *(uint32_u *)(a2->f0x10_64 + 64);
    }
    return v1;
}
