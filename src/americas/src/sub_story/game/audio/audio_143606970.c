#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143606970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/audio/audio_143606ac0.h"
#include "americas/src/sub_story/game/control/control_1449917e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"

void class_146479fb0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143606970_2 *a3)
{
    struct s_143606970_32 *v1;
    uint32_t v2, v4, v7;
    void *v3;
    uint64_t v5, v6, v9, v10;
    struct s_140323f60_2 *v8;
    uint8_t local_ad[1];
    uint32_t local_ac;
    uint8_t local_a8[80];
    uint8_t local_58[16];

    v1 = (struct s_143606970_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return;
    }
    *(uint64_u *)local_a8 = 0x1200000012;
    *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[72] = 0;
    if ((uint8_t)sub_143606ac0(a2, local_a8, local_ad) == 0) {
        return;
    }
    v2 = *(uint32_u *)&local_a8[8];
    *(uint128_t *)local_58 = 0;
    sub_1449917e0(v2, v1, local_58);
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(uint32_u *)&local_58[4];
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v3 + v6);
            *(uint32_u *)&local_a8[8] = v7;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 0;
            if ((uint8_t)sub_1452dd750(v7) != 0) {
                v8 = (struct s_140323f60_2 *)sub_1451e0ce0(v1, v7, 0);
                if (v8 != NULL) {
                    sub_140323f60(&local_ac, v1, v8);
                    *(uint32_u *)&local_a8[24] = local_ac;
                }
            }
            v9 = a3->f0x0_64;
            v10 = a3->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v10)(local_a8);
            } else {
                ((fn_t)v10)(v9, local_a8);
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}
