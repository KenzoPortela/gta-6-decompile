#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a787c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a787c0(struct s_145a787d0_0 *a1)
{
    sub_145a787d0(a1); return;
}

void sub_145a787d0(struct s_145a787d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x7f8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x7f8_64 = 0;
    a1->f0x800_32 = 0;
    a1->f0x7f0_8 = 1;
    return;
}
