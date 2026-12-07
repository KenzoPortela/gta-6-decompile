#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145effa50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145effa50_16 *sub_145effa50(void)
{
    struct s_145effa50_16 *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0xfbc_32 = 0;
    v2 = v1->f0xfc0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0xfb8_32 = 0;
    v3->f0xfc0_64 = 0;
    return v3;
}
