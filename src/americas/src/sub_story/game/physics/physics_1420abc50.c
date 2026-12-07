#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420abc50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420abc50_0 *sub_1420abc50(struct s_1420abc50_0 *a1, struct s_1420abc50_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 1)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 3);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint32_t)v4 << 3;
        v9 = 0;
        for (;;) {
            *(uint64_u *)(v6 + v9) = *(uint64_u *)(v7 + v9);
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    return a1;
}
