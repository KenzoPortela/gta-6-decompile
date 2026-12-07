#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14436b100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14436b100(struct s_14436b100_0 *a1, struct s_14436b100_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = ((uint64_t)v2 << 4) - 16;
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(v3 + v5);
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (v7 == 0) {
            v9 = ((fn_t)v8)(v6);
        } else {
            v9 = ((fn_t)v8)(v7, v6);
        }
        if ((uint8_t)v9 != 0 || v4 == v5) break;
        v5 = v5 + 16;
    }
    sub_144d9dab0(v1); return;
}
