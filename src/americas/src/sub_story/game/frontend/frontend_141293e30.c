#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

int32_t sub_141293e30(struct s_141293e30_0 *a1, struct s_141293e30_1 *a2, struct s_141293e30_2 *a3)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    a2->f0x0_64 = 32;
    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xd8_16;
    v3 = 0;
    v4 = 0;
    do {
        v5 = sub_1400ff260(a1->f0xd0_64, v2, *(uint32_u *)(a3->f0x20_64 + (v3 << 2)));
        if (v5 == 0) goto continue_b6;
        if ((uint32_t)v4 != 32) {
            v6 = v4 + 1;
            a2->f0x4_32 = v6;
            *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v5;
            v4 = v6;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v1 != v3);
    return v4;
}
