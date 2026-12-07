#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f18630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145f18630(struct s_145f18630_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v5 << 4);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v7 = v3 + ((uint64_t)(uint32_t)v2 << 4);
    if (v3 != NULL) {
        *(uint32_u *)v7 = 0xffffffff;
        *(uint64_u *)(v7 + 4) = 0;
        *(uint32_u *)(v7 + 12) = 0;
    }
    return v7;
}
