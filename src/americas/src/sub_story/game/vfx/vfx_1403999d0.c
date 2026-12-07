#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403999d0.h"

void sub_1403999d0(void *a1, uint128_t a2)
{
    sub_1403999e0(a1, a2); return;
}

void sub_1403999e0(void *a1, uint128_t a2)
{
    sub_1403999f0(a1 + 0x1acf0, a2); return;
}

void sub_1403999f0(struct s_1403999f0_0 *a1, float a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x12d_8 != 0), 0)) {
        v1 = as_u32(a2);
    } else {
        v1 = 0xbf800000;
    }
    a1->f0x58_32 = v1;
    return;
}
