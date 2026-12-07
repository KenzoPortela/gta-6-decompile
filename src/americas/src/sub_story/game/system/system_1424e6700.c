#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424e6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb400.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/system/system_145ba6e30.h"

void sub_1424e6700(struct s_1424e6700_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    struct s_1424e6700_32 *v3;

    if (a1->f0xc2_16 != a1->f0xc0_16) {
        sub_145ba6e30(*(uint64_u *)&g_1499aad30, a1, a2);
    }
    v1 = a2 + 1685;
    if (*(uint8_t *)v1 == 0) {
        if ((uint8_t)sub_141ffb400(a1) == 0) {
            a1->f0x90_8 = 255;
            a1->f0x94_8 = (a1->f0x94_8 & 0x3f) | 0x80;
            goto L_b5;
        }
    }
    a1->f0x90_8 = 0;
    a1->f0x94_8 = a1->f0x94_8 & 0x3f;
L_b5:
    if (*(uint8_t *)(a2 + 1682) != 1) {
        return;
    }
    if (*(uint8_t *)v1 != 1) {
        v2 = 0;
    } else {
        v3 = (struct s_1424e6700_32 *)sub_144f855e0(a1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v2 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v3->f0x1e0_8 == 22) << 2));
        }
    }
    sub_14310a6b0(a1, v2); return;
}
