#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b33490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b33490(struct s_141b33490_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    if ((a1->f0x70_8 & 1) != 0) {
        v1 = *(uint64_u *)a1->f0x40_64;
        if (v1 == 0) {
            v2 = 80;
            v1 = *(uint64_u *)a1->f0x38_64;
        } else {
            v2 = 88;
        }
        v3 = *(uint64_u *)a1->f0x18_64;
        if (*(int32_u *)*(uint64_u *)((void *)a1 + v2) + v1 - v3 > 4095) {
            v4 = (void *)(v3 - 8);
            v3 = *(uint64_u *)v4;
            if ((uint64_t)v4 - v3 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v3);
    }
    *(uint64_u *)a1->f0x18_64 = 0;
    *(uint64_u *)a1->f0x38_64 = 0;
    *(uint32_u *)a1->f0x50_64 = 0;
    *(uint64_u *)a1->f0x20_64 = 0;
    *(uint64_u *)a1->f0x40_64 = 0;
    *(uint32_u *)a1->f0x58_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_8 = a1->f0x70_8 & 0xfe;
    return;
}
