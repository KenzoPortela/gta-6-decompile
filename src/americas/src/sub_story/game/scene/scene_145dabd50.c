#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dabd50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"

void sub_145dabd50(struct s_145dabd50_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x8_64 + v2 * 24;
        v5 = (void *)(v4 + 4);
        if (*(uint32_u *)v5 == 0) goto continue_b6;
        v6 = 0;
        do {
            sub_1410ff3c0(a2, *(uint32_u *)(*(uint64_u *)(v4 + 8) + (v6 << 2)), 0, 1);
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)v5);
        v3 = a1->f0x4_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
