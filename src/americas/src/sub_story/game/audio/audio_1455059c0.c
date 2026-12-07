#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455059c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_1455059c0(struct s_1455059c0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1455059c0_34 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_1455059c0_33 *v7;

    a1->f0x3e04_8 = 0;
    if ((a1->f0x3dce_8 & 4) != 0) {
        return;
    }
    if (a2 != 0) {
        v1 = (void *)a1->f0x3cf0_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
            a1->f0x3cf0_64 = 0;
            v2 = (struct s_1455059c0_34 *)sub_144dd0bd0(a1->f0x3ddc_32);
            if (v2 != NULL) {
                sub_144dc4620((void *)a1 + 0x3be4, v2->f0x9c_32);
                a1->f0x3ddc_32 = a1->f0x3ddc_32 | 0x1ffff;
            }
        }
    }
    if (a1->f0x3e18_32 != 0) {
        v3 = 0;
        do {
            v4 = a1->f0x3e10_64 + (v3 << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 | 0x1ffff;
            v3 = v3 + 1;
        } while (v3 < a1->f0x3e18_32);
    }
    a1->f0x3e1c_32 = 0;
    if (a1->f0x3e28_32 != 0) {
        v5 = 0;
        do {
            v6 = a1->f0x3e20_64 + (v5 << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x1ffff;
            v5 = v5 + 1;
        } while (v5 < a1->f0x3e28_32);
    }
    a1->f0x3e2c_32 = 0;
    v7 = (struct s_1455059c0_33 *)sub_144dc4490(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v7 != NULL) {
        v7->f0x3eb4_16 = 0;
    }
    return;
}
