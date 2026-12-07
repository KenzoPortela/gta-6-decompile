#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145594040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145594040(struct s_145594040_0 *a1, struct s_145594040_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v5, v6, v7, v8;
    int64_t v4;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32 - 1;
    if (v2 < 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v5 = a2->f0x0_64;
        v6 = *(uint64_u *)(a1->f0x30_64 + v3);
        v7 = a2->f0x8_64;
        if (v5 == 0) {
            v8 = ((fn_t)v7)(v6);
        } else {
            v8 = ((fn_t)v7)(v5, v6);
        }
        if ((uint8_t)v8 != 0) break;
        if (v4 > 1) {
            v3 = v3 - 16;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(v1); return;
}
