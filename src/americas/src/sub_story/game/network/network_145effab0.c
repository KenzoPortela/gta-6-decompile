#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145effab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145effab0_16 *sub_145effab0(void)
{
    struct s_145effab0_16 *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0xfcc_32 = 0;
    v2 = v1->f0xfd0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0xfc8_32 = 0;
    v3->f0xfd0_64 = 0;
    return v3;
}
