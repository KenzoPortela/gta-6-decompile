#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df3740.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

void sub_141df3740(struct s_141df3740_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v7;
    int32_t v6;
    uint32_t v8;

    if (a2 <= 34) {
        v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 3) + 6;
        v2 = (uint32_t)(34 - a2);
        do {
            v3 = v2 << 3;
            v4 = (void *)a1 + v3;
            v5 = (void *)(v1 + v3);
            *(uint32_u *)(v5 - 6) = *(uint32_u *)v4;
            *(uint16_u *)(v5 - 2) = *(uint16_u *)(v4 + 4);
            *(uint8_t *)v5 = *(uint8_t *)(v4 + 6);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    v6 = 0;
    do {
        v7 = (void *)a1 + ((int64_t)v6 << 3);
        *(uint32_u *)v7 = 0xffffffff;
        *(uint16_u *)(v7 + 4) = 0xffff;
        *(uint8_t *)(v7 + 6) = 0;
        v8 = v6 + 1;
        v6 = v8;
    } while (a2 != v6);
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return;
}
