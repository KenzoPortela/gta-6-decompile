#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea5f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ea5f20(void)
{
    struct s_145ea5f20_33 *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x164_32 = 0;
    v2 = v1->f0x168_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0x160_32 = 0;
    v3->f0x168_64 = 0;
    if (__builtin_expect(!!(v3->f0x15a_16 != 0), 0)) {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 336);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 330) != 0), 0)) {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 320);
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
