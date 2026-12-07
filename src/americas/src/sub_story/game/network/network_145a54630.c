#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54630.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a54630_0 *sub_145a54630(struct s_145a54630_0 *a1, struct s_145a54630_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a54680(a1, a2);
    return a1;
}

void sub_145a54680(struct s_145a54680_0 *a1, struct s_145a54680_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(8, (uint32_t)v2 << 3);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    for (;;) {
        *(uint64_u *)(v3 + v7) = *(uint64_u *)(v5 + v7);
        v7 = v7 + 8;
        if (__builtin_expect(!!(v6 == v7), 1)) {
            return;
        }
    }
}
