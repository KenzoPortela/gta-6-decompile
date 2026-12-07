#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416ae6c0(struct s_1416ae6c0_0 *a1)
{
    struct s_1416ae6c0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1416ae6c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0xc_32 = 0;
        v3 = v1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
