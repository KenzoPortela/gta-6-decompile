#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8580.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_1457d8580(struct s_1457d8580_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1457d8580_33 *v5;

    if (a1->f0x168_64 == 0) {
        return;
    }
    sub_1418d57b0(a1);
    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        *(uint32_u *)(a1->f0x168_64 + 24) = 0;
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0xd0_32 == 1) {
            sub_145d102c0(v5, 0);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    *(uint32_u *)(a1->f0x168_64 + 24) = 0;
    return;
}
