#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426eeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"

int8_t sub_14426eeb0(uint64_t a1, void *a2, void *a3)
{
    struct s_14426eeb0_33 *v1;
    struct s_14426eeb0_34 *v2;
    struct s_14426eeb0_35 *v3;
    void *v4;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (VCALL(a2, 4)(a2)   == 0) {
        return 0;
    }
    if (*(uint8_t *)(VCALL(a2, 4)(a2)   + 48) != 3) {
        return 0;
    }
    v1 = (struct s_14426eeb0_33 *)VCALL(a2, 4)(a2);
    local_48 = 0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14426eeb0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14426eeb0_35 *)v2->f0x6e70_64;
        if (v3 != NULL) {
            *(uint32_u *)local_40 = 0;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v3->f0x14_32, v3->f0x18_64, local_30);
            v4 = (void *)local_48;
            if (v4 != NULL) {
                *(uint128_t *)a3 = *(uint128_u *)(v4 + 144) ^ u128(0x8000000080000000, 0x8000000080000000);
                return 1;
            }
        }
    }
    return 0;
}
