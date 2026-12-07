#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141f8f280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1406b9590_0 *sub_1406b9590(struct s_1406b9590_0 *a1, struct s_1406b9590_1 *a2)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v5;
    void *v4, *v6, *v9, *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_141f8f280(a1, v2);
        v4 = (void *)a1->f0x8_64;
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v5;
        a2->f0x4_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
