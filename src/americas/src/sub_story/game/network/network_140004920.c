#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004920.h"
#include "americas/src/sub_story/game/network/network_140004880.h"

void sub_140004920(struct s_140004920_0 *a1)
{
    struct s_140004880_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    sub_140004880(a1);
    v1 = (struct s_140004880_0 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_140004880(v1);
    }
    v2 = a1->f0x1e8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x1e0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            sub_140004880(*(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0;
    return;
}
