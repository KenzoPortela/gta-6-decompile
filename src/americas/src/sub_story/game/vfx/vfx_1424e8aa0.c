#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e8aa0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"

void sub_1424e8aa0(struct s_1424e8aa0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    v2 = a1->f0x59e_8 + (a1->f0x59d_8 + (uint32_t)a1->f0x59c_8);
    v1 = (void *)a1->f0x588_64;
    if (__builtin_expect(!!(a1->f0x5c4_8 != 1), 0)) {
        if (v2 != 0) {
            v3 = v2 << 6;
            v4 = 0;
            do {
                *(uint64_u *)a2 = *(uint64_u *)v1 + v4;
                v5 = v4 + 64;
                v4 = v5;
                a2 = a2 + 8;
            } while (v3 != v4);
        }
    } else if (v2 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(a2 + (v6 << 3)) = *(uint64_u *)v1;
            v6 = v6 + 1;
            v1 = v1 + 40;
        } while (v2 != v6);
    }
    return;
}
