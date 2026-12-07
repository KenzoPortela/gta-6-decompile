#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfdbd0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/scene/scene_141d995e0.h"
#include "americas/src/sub_story/game/network/network_141df5a20.h"
#include "americas/src/sub_story/game/audio/audio_142e56910.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bfdbd0(struct s_145bfdbd0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3;
    struct s_145bfdbd0_32 *v5;
    uint64_t v6, v7, v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)v1;
            if (v5 != NULL) {
                sub_142e569b0((void *)v5 + 32);
                v6 = v5->f0x28_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                v5->f0x20_32 = 0;
                v5->f0x28_64 = 0;
                sub_143825b40((void *)v5 + 16);
                sub_142e56ac0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
                v3 = a1->f0xc_32;
                v4 = (void *)a1->f0x10_64;
            }
            v1 = v1 + 8;
            if ((uint64_t)v1 == (uint64_t)v4 + ((uint64_t)v3 << 3)) {
                v1 = v4;
                break;
            }
        }
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_141df5a20((void *)a1 + 24);
    a1->f0x34_32 = 0;
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}
