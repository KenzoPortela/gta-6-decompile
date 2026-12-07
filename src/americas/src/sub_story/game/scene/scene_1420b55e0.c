#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b55e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"

void sub_1420b55e0(struct s_1420b55e0_0 *a1, struct s_1420b55e0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;
    void *v7;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x38_8 = 1;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)(a2->f0x8_64 + (v2 << 3));
        if (v4 == 0) goto continue_b5;
        v5 = a1->f0xc_32;
        if (v5 == a1->f0x8_32) {
            sub_140fdaec0((void *)a1 + 8, (v5 < 2 ? 1 : v5 >> 1) + v5);
            v6 = a1->f0xc_32;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        v3 = a2->f0x4_32;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x38_8 = 1;
    return;
}
