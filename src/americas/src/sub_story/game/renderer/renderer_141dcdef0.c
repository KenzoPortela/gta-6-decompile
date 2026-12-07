#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdf90.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a55a0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141dcdef0(struct s_141dcdef0_0 *a1, struct s_141dcdef0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a2->f0x30_32;
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = *(uint32_u *)(sub_144e23c00(a1->f0x9c_32) + 72);
    v3 = sub_140c89640(v2);
    sub_141dcdf90(&local_6c, (uint32_t)v3);
    if ((uint8_t)a3 != 0) {
        v4 = local_6c;
        if ((uint16_t)v4 == 0xffff) {
            v5 = v1;
        } else {
            v6 = sub_1427a55a0(v4, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v5 = a2->f0x30_32;
            if ((uint8_t)v6 != 0) {
                sub_141ad8a70(v5);
                return;
            }
        }
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1427993d0(v5, 1, local_68, local_48);
        sub_1427acaa0((uint32_t)v3, a2->f0x30_32);
        return;
    }
    v5 = v1;
    sub_141ad8a70(v5);
    return;
}
