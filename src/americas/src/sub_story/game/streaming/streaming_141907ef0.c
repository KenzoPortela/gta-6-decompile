#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141907ef0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"

void sub_141907ef0(struct s_141907ef0_0 *a1)
{
    uint16_t v1, v5, v7, v9;
    uint64_t v2, v3, v4, v6;
    bool v8;

    v1 = a1->f0x10_16;
    if (v1 == a1->f0x14_16) {
        return;
    }
    v2 = v1;
    do {
        v3 = a1->f0x0_64 + (uint64_t)(uint16_t)v2 * 168;
        ((fn_t)*(uint64_u *)(v3 + 144))((v3 + 15) & 0xfffffffffffffff0, v2);
        v4 = a1->f0x16_16;
        v5 = a1->f0x10_16;
        for (;;) {
            v6 = v5;
            v2 = (v6 + 1) % v4;
            v7 = atomic_cas16((uint64_t)&a1->f0x10_16, v5, (uint16_t)v2);
            v8 = v5 == v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if (v5 != v9) {
                v5 = v9;
            } else {
                break;
            }
        }
    } while (a1->f0x14_16 != (uint16_t)v2);
    return;
}
