#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_140f2e380(uint64_t a1, struct s_140f2e390_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140f2e390(a2); return;
}

struct s_140f2e390_0 *sub_140f2e390(struct s_140f2e390_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x4_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    a1->f0x8_32 = v2;
    a1->f0xc_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
