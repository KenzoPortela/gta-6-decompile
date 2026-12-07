#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cecff0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145cecff0_0 *sub_145cecff0(struct s_145cecff0_0 *a1, struct s_145cecff0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v6, v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    if (a1->f0x0_32 < v1) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v4 = sub_144d9c140(4, (uint64_t)v1 << 3);
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (uint64_t)v1 << 3;
    v7 = 0;
    do {
        v8 = v5 + v7;
        if (v8 != NULL) {
            *(uint64_u *)v8 = *(uint64_u *)(v2 + v7);
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    a1->f0x4_32 = v1;
    return a1;
}
