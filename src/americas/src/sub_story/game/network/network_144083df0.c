#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144083df0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_144083df0(struct s_144083df0_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;
    uint64_t local_8;

    local_8 = rax;
    v1 = a1->f0x1d_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 - 1) > 4), 0)) {
        if (__builtin_expect(!!(v1 == 6), 0)) {
            v2 = *(uint64_u *)(a2 + a1->f0x10_64);
            v3 = v2 != 1 ? (uint64_t)&local_8 + v2 : 0;
        } else if (v1 != 0) {
            v3 = 0;
        } else {
            v3 = (uint64_t)a2 + a1->f0x10_64;
        }
    } else {
        v3 = *(uint64_u *)(a2 + a1->f0x10_64);
    }
    return v3;
}
