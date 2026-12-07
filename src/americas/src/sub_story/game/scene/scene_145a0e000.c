#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0e000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a0e000_0 *sub_145a0e000(struct s_145a0e000_0 *a1, struct s_145a0e000_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a0e050(a1, a2);
    return a1;
}

void sub_145a0e050(struct s_145a0e050_0 *a1, struct s_145a0e050_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5, *v8, *v10;
    v256_t v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_142df6760(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = *(v256_u *)v8;
        v10 = (void *)(v3 + v7);
        *(v256_u *)(v10 + 16) = *(v256_u *)(v8 + 16);
        *(v256_u *)v10 = v9;
        v7 = v7 + 48;
        if (v6 == v7) {
            return;
        }
    }
}
