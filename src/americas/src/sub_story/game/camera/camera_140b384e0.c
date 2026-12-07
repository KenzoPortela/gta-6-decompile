#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b384e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_140b384e0(struct s_140b384e0_0 *a1, uint32_t a2, struct s_140b384e0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint128_t xmm3;
    uint8_t v1;
    struct s_140b384e0_32 *v2;
    struct s_140736230_0 *v3;
    uint64_t local_40;
    uint8_t local_38[10];

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a5;
    sub_140b388f0(a1, a2, xmm3, (a4 & 0xffffffffffffff00) | 1, 0);
    a3->f0x1ac_8 = 0;
    v2 = (struct s_140b384e0_32 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_140b38590(v2->f0x1c_8, v2->f0x20_64);
    }
    if (v1 != 0) {
        v3 = (struct s_140736230_0 *)sub_144e258f0(a1);
        if (v3 != NULL) {
            sub_144e25ab0(v3, local_38, a2);
            local_40 = 0;
            *(uint16_u *)&local_38[8] = 11;
            sub_1453f8770(v3, &local_40);
        }
    }
    return;
}
