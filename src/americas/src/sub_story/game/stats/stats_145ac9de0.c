#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ac9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ac9de0(struct s_145ac9de0_0 *a1, struct s_145ac9de0_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_145ac9e60(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 5;
    v7 = 0;
    for (;;) {
        *(v256_u *)(v4 + v7) = *(v256_u *)(v5 + v7);
        v7 = v7 + 32;
        if (v6 == v7) {
            return;
        }
    }
}

void *sub_145ac9e60(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_14002fc10(v4);
            }
            v3 = v3 + 32;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
