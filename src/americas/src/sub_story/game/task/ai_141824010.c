#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824010.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141824030_0 *sub_141824010(struct s_141824030_0 *a1, struct s_141824030_1 *a2)
{
    sub_141824030(a1, a2);
    return a1;
}

void sub_141824030(struct s_141824030_0 *a1, struct s_141824030_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint16_t v2, v9;
    void *v6, *v10;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)v2 << 5;
    v4 = sub_144d9c140(16, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            sub_14002fc10(v6);
        }
        v5 = v5 + 32;
    } while (v3 != v5);
    a1->f0xa_16 = v2;
    a1->f0x0_64 = v4;
    if (a2->f0x8_16 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = a1->f0x8_16;
            v10 = (void *)a1->f0x0_64;
            v7 = v7 + 1;
            a1->f0x8_16 = v9 + 1;
            *(v256_u *)(v10 + ((uint32_t)v9 << 5)) = *(v256_u *)(a2->f0x0_64 + v8);
            v8 = v8 + 32;
        } while (v7 < a2->f0x8_16);
    }
    return;
}
