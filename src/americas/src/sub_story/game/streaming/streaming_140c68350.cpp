#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void class_1465b78e0::sub_140c68350(void *a2, void *a3)
{
    struct s_140c68350_32 *v1;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[64];
    uint8_t local_50[32];

    if (*(uint8_t *)(((char *)(a2)) + 48) == 2 && *(uint8_t *)(((char *)(a2)) + 250) == 5) {
        *(uint32_u *)&local_98[32] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        *(v256_u *)local_98 = *(v256_t *)&g_146172f60;
        local_c8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_c8, local_b8);
        sub_144e8f840(local_d8, local_b8, 7, ((struct s_142371a90_2 *)(local_98)));
        *(uint128_t *)a3 = *(uint128_t *)local_d8;
    }
    *(uint128_t *)local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    *(uint128_t *)local_d8 = 0;
    v1 = (struct s_140c68350_32 *)sub_14510c5f0();
    if ((v1->f0x8c_8 & 8) != 0) {
        *(uint32_u *)&local_d8[8] = this->f0x78_32;
    } else {
        *(ptr_u *)local_a8 = local_98;
        *(ptr_u *)&local_a8[8] = local_d8;
        *(ptr_u *)local_50 = local_a8;
        *(ptr_u *)&local_50[8] = (void *)sub_14421a050;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_140c68490(((struct s_1400016d0_33 *)(v1->f0x28_64)), ((struct s_140007b80_0 *)(local_50)));
    }
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)local_d8);
    return;
}

void sub_140c68490(struct s_140c68490_0 *a1, struct s_140c68490_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    for (;;) {
        if ((uint8_t)sub_140acb8a0(a1) != 0) {
            v1 = a2->f0x0_64;
            v2 = a2->f0x8_64;
            if (v1 == 0) {
                v3 = ((fn_t)v2)(a1);
            } else {
                v3 = ((fn_t)v2)(v1, a1);
            }
            if ((uint8_t)v3 != 0) break;
        }
        a1 = (struct s_140c68490_0 *)sub_144de6230(a1->f0x9c_32);
        if (a1 == NULL) break;
    }
    return;
}
