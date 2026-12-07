#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141bb4e60(struct s_141bb4e60_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v12;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 12);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v7 + v9);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 32);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (a1->f0x2a_16 != 0) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v12 = a1->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return sub_1403c9020(a1);
}
