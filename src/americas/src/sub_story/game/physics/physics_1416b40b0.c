#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b40b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416b40b0(struct s_1416b40b0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a1 + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a1 + 56) = 0xff7fffffff7fffff;
        a1->f0x40_64 = 0;
        a1->f0x48_8 = v1 & 0xfe;
    }
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
