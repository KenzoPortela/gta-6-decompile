#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd9a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"

void sub_145ebd9a0(struct s_145ebd9a0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x24_32 == 0 && a1->f0x20_32 != 0), 0)) {
        sub_140006410(a1);
    }
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x0_64 = 0;
    return;
}
