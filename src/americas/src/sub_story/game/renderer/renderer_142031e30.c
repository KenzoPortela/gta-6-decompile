#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031e30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/audio/audio_1432ddb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

struct s_142031e30_0 *sub_142031e30(struct s_142031e30_0 *a1, struct s_142031e30_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7, v8;
    void *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140fda900(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0 && (v1 & 0xfffffff) == 0) {
        v3 = sub_145503b80(v2, 87);
        sub_142cc6f80(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 272;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 272;
            } while (v5 != v7);
        }
        sub_1432ddb40(a1, a2);
    } else {
        a1->f0x0_32 = v1;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}
