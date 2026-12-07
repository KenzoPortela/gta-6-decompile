#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_141f69030(struct s_141f69030_0 *a1)
{
    void *v1, *v7;
    int32_t v2;
    int64_t v3, v8;
    uint64_t v4, v5;
    struct s_141f69030_32 *v6;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x1c_32 - 1;
    if (v2 <= -1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = ~(uint64_t)(uint32_t)v2 << 3;
    for (;;) {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(a1->f0x20_64 + v5 - 8);
        if ((uint8_t)sub_1422620d0(v6) != 0) {
            sub_1422625b0(v6);
            sub_145507240(v6->f0x8_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            v7 = (void *)(a1->f0x20_64 + v5);
            memmove(v7 - 8, v7, v4 + ((uint64_t)a1->f0x1c_32 << 3));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
        }
        v4 = v4 + 8;
        v8 = v3 - 1;
        if (v3 < 2) break;
        v3 = v8;
    }
    sub_144d9dab0(v1); return;
}
