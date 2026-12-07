#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f8040.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void *sub_1409f8040(struct s_1409f8040_0 *a1, struct s_1409f8040_1 *a2)
{
    uint64_t v1, v4, v7;
    void *v2;
    int32_t v3, v6;
    uint32_t v5;

    v1 = a1->f0x70_64;
    if (v1 == 0) {
        v2 = (void *)a1;
    } else {
        v2 = (void *)sub_1409f8040(v1, a2);
        v3 = a2->f0xd0_32;
        a2->f0xd0_32 = v3 + 1;
        *(uint32_u *)((void *)a2 + ((int64_t)v3 << 2) + 16) = 0xc5a04dc4;
        v4 = (int32_t)a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)a2 + 16;
        a2->f0x8_64 = v4;
    }
    v5 = a1->f0x134_32;
    if (v5 != 0) {
        v6 = a2->f0xd0_32;
        a2->f0xd0_32 = v6 + 1;
        *(uint32_u *)((void *)a2 + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)a2 + 16;
        a2->f0x8_64 = v7;
    }
    return v2;
}
