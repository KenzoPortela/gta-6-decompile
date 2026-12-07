#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad360.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1443ad360_0 *sub_1443ad360(struct s_1443ad360_0 *a1, struct s_1443ad360_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v10;
    uint32_t v2;
    uint64_t v4, v6, v7;
    v256_t v9, v11;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 6;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = (uint64_t)v2 * 144;
    if (v2 >= 7) {
        v5 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7));
        if (v5 == NULL) {
            v5 = v1;
        }
        a1->f0x10_64 = (uint64_t)v5;
        a1->f0x0_32 = v2;
        v1 = v5;
    }
    v6 = v4 + (uint64_t)v3;
    v7 = 0;
    do {
        v8 = v3 + v7;
        v9 = *(v256_u *)v8;
        v10 = v1 + v7;
        *(v256_u *)(v10 + 32) = *(v256_u *)(v8 + 32);
        *(v256_u *)v10 = v9;
        v11 = *(v256_u *)(v8 + 96);
        *(v256_u *)(v10 + 64) = *(v256_u *)(v8 + 64);
        *(v256_u *)(v10 + 96) = v11;
        *(uint16_u *)(v10 + 128) = *(uint16_u *)(v8 + 128);
        *(uint8_t *)(v10 + 130) = *(uint8_t *)(v8 + 130);
        v7 = v7 + 144;
    } while ((uint64_t)v8 + 144 != v6);
    a1->f0x4_32 = v2;
    return a1;
}
