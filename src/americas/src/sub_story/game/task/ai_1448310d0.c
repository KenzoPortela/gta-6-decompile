#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448310d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/animation/animation_140d28e70.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448310d0_0 *sub_1448310d0(struct s_1448310d0_0 *a1, struct s_1448310d0_1 *a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct s_140d28e70_1 *v5;
    struct s_140d28e70_0 *v6;
    uint64_t v7;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 2;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x10_64;
    if (v2 >= 3) {
        v4 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
        if (v4 == NULL) {
            v4 = v1;
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v1 = v4;
    }
    v5 = v3 + 16;
    v6 = v1 + 16;
    v7 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    do {
        *(uint32_u *)((void *)v6 - 16) = *(uint32_u *)((void *)v5 - 16);
        sub_140d28e70(v6, v5);
        v5 = (void *)v5 + 80;
        v6 = (void *)v6 + 80;
        v7 = v7 - 80;
    } while (v7 != 0);
    a1->f0x4_32 = v2;
    return a1;
}
