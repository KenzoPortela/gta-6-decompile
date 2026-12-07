#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

uint64_t sub_1455060a0(struct s_1455060a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4, v6, v8, v10;
    bool v9;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = (*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0xfffe0000) | v1;
    if (__builtin_expect(!!(v2 > 0xfffdffff), 0)) {
        v3 = (v1 & 0x1ffff) | 0x20000;
    } else {
        v3 = v2 + 0x20000;
    }
    v4 = a1->f0x20_64;
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v7 = v3 & 0xfffe0000;
    v6 = v3 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v6 << 2)) = ((uint32_t)v4 & 0x1ffff) | v7;
        v8 = atomic_cas64((uint64_t)&a1->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v6) + 0x100000000);
        v9 = v4 == v8;
        v10 = v9 ? v4 : v8;
        if (v4 != v8) {
            v4 = v10;
        } else {
            break;
        }
    }
    return v10;
}
