#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a7590.h"
#include "americas/src/sub_story/game/network/network_1416a74b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416a7590(struct s_1416a7590_0 *a1)
{
    struct s_1416a7590_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_1416a7590_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->f0x34_32 = 0;
        v2 = v1->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x24_32 = 0;
        v3 = v1->f0x28_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x14_32 = 0;
        v4 = v1->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
