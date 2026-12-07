#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554dbb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14554dbb0_0 *sub_14554dbb0(struct s_14554dbb0_0 *a1, struct s_14554dbb0_1 *a2)
{
    uint16_t v1, v2, v6, v7;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5, v8, v10, v11;
    void *v9;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0xa_16 == 0);
    if (v1 != v2) {
        v4 = v3;
    } else {
        v4 = 1;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v6 = v1;
            v7 = v2;
        } else {
            sub_144d9c130(v5);
            v6 = a1->f0x8_16;
            v7 = a2->f0x8_16;
        }
    } else {
        v6 = v1;
        v7 = v2;
    }
    if (v6 != v7) {
        a1->f0x8_16 = v7;
        a1->f0xa_16 = v7;
        if (v7 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v8 = sub_144d9c140(4, (uint32_t)v7 << 2);
        a1->f0x0_64 = v8;
        v7 = a1->f0x8_16;
    } else {
        v8 = a1->f0x0_64;
    }
    if (v7 != 0) {
        v9 = (void *)a2->f0x0_64;
        v10 = (uint32_t)v7 << 2;
        v11 = 0;
        do {
            *(uint32_u *)(v8 + v11) = *(uint32_u *)(v9 + v11);
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    return a1;
}
