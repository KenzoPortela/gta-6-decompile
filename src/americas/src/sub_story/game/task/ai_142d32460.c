#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

uint64_t class_146374ef0__vf5(uint64_t a1, struct s_142d32460_1 *a2, struct s_142d32460_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_142d32460_32 *v2;
    void *v3;
    uint64_t v5;

    v1 = a5;
    v2 = (struct s_142d32460_32 *)sub_1414f2740(a3->f0x0_64, a3->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v2->f0x9c_32;
    if (sub_144edc640(v4) == 0) {
        if ((v2->f0x30_8 & 0xfe) != 2) {
            v5 = sub_142b1dcc0(v2);
        } else {
            if (sub_144edc640(v4) != 0) goto L_b8;
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 66, 1, 1, 1, 1, 5);
            v5 = sub_144edc640(v2->f0x9c_32);
        }
        if (v5 == 0) {
            return v5;
        }
    }
L_b8:
    VCALL(v2, 57)(v2, 1);
    v2 = (struct s_142d32460_32 *)((uint64_t)v1 * 1392);
    *(uint8_t *)(v3 + (uint64_t)v2 + 1450) = 1;
    return (uint64_t)v2;
}
