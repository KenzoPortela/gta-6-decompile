#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554bee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14554bee0_0 *sub_14554bee0(struct s_14554bee0_0 *a1, struct s_14554bee0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (__builtin_expect(!!(v3 == v4), 0)) {
        v6 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint32_t)v4 << 2;
        v9 = 0;
        do {
            *(uint32_u *)(v6 + v9) = *(uint32_u *)(v7 + v9);
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return a1;
}
