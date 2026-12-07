#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ea6120_16 *sub_145ea6120(void)
{
    struct s_145ea6120_16 *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1dc_32 = 0;
    v2 = v1->f0x1e0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0x1d8_32 = 0;
    v3->f0x1e0_64 = 0;
    return v3;
}
