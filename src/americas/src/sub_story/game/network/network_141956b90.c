#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141956b90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1404da5d0.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1457e2330.h"

void sub_141956b90(struct s_141956b90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_141956c00_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457e2bc0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 5;
    v4 = (struct s_141956c00_0 *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 5) - v3;
    do {
        if (v4 != NULL) {
            sub_141956c00(v4);
        }
        v4 = (void *)v4 + 32;
        v5 = v5 - 32;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}

struct s_141956c00_0 *sub_141956c00(struct s_141956c00_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145265f30((void *)a1 + 12);
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = 0;
    a1->f0x1e_8 = a1->f0x1e_8 & 0xf8;
    return a1;
}
