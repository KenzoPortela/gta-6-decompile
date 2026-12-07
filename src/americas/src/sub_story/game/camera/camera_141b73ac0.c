#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b73ac0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/animation/animation_141b73cf0.h"

void sub_141b73ac0(struct class_1463c6ea0 *a1)
{
    uint64_t v1;
    struct s_141b73ac0_32 *v2;
    void *v3;
    struct s_141b73cf0_0 *v4;
    struct s_141b73ac0_33 *v5;
    uint32_t v6;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[145];

    a1->f0x8d0_8 = 1;
    if (a1->f0x8b0_64 == 0) {
        return;
    }
    v1 = a1->f0x10_64;
    sub_1417eafd0(a1->f0x280_64, &local_e0, 0xa79e42f6);
    if (v1 == 0) {
        a1->f0x8d0_8 = 0;
    } else {
        v2 = (struct s_141b73ac0_32 *)local_e0;
        if ((uint8_t)sub_140299090(v2) == 0) {
            a1->f0x8d0_8 = 0;
        } else if ((uint8_t)sub_140299090(v2->f0x18_64) == 0) {
            a1->f0x8d0_8 = 0;
        } else {
            v3 = (void *)a1 + 2232;
            a1->f0x8c0_64 = (uint64_t)a1;
            v4 = (struct s_141b73cf0_0 *)a1->f0x8b0_64;
            *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
            *(uint8_t *)&local_c8[8] = 0;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint16_u *)&local_c8[16] = 257;
            *(uint64_u *)&local_c8[20] = 0x100000141a00000;
            *(uint8_t *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[32] = 0x427000003f800000;
            *(uint32_u *)&local_c8[40] = 0x41700000;
            *(uint16_u *)&local_c8[44] = 0;
            *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
            *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
            *(uint8_t *)&local_c8[60] = 0;
            *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
            *(uint8_t *)&local_c8[68] = 1;
            *(uint64_u *)&local_c8[80] = 0x3f800000;
            *(uint64_u *)&local_c8[88] = 0;
            *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
            *(uint64_u *)&local_c8[104] = 0;
            *(uint64_u *)&local_c8[112] = 0;
            *(uint64_u *)&local_c8[120] = 0x3f800000;
            *(uint8_t *)&local_c8[144] = 0;
            *(uint128_t *)&local_c8[128] = 0;
            local_d8 = (uint64_t)&g_1466e1668;
            sub_141b73c90(local_c8);
            VCALL(&local_d8, 1)(&local_d8);
            sub_141b73cf0(v4, v3, v2, 1, 1, &local_d8);
        }
    }
    v5 = (struct s_141b73ac0_33 *)local_e0;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    return;
}
