#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

uint64_t sub_1437cbc90(struct s_1437cbc90_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1437cbc90_32 *v2;
    void *v6;
    uint16_t v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = *(uint16_u *)(v6 + v3 * v2->f0x8_32 + 76);
            if ((uint8_t)sub_1433e2c10(v7) != 0) {
                return sub_144f1b9b0(v7);
            }
        }
    }
    return 0;
}
