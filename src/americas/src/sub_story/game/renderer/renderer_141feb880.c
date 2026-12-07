#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb880.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141feb880(struct s_141feb880_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x1d0_64;
    v2 = a1->f0x1cc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v1 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x1d0_64;
    }
    a1->f0x1cc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x1d0_64 = 0;
    a1->f0x1c8_32 = 0;
    return;
}
