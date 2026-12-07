#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141966950(struct s_141966950_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)v1 * 688;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 688;
            v5 = v4 - 688;
            if (v4 == 688) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
