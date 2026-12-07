#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1b30.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"

uint128_t sub_145eb1b30(uint128_t a1, struct s_145eb1b30_1 *a2)
{
    if (a2 != NULL) {
        a1 = (uint128_t)as_u64(f64_max_x86(0.0, (double)a2->f0x18_f32) + as_f64((uint64_t)a1));
    }
    return a1;
}
