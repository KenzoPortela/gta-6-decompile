#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906f70.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"

int8_t sub_145906f70(uint64_t a1, struct s_145906f70_1 *a2, float a3, float a4)
{
    if (__builtin_expect(!!(a2->f0x358_f32 > a3), 0)) {
        return 1;
    }
    return a2->f0x354_f32 > a4;
}
