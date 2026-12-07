#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_14347ea30.h"
#include "americas/src/sub_story/game/peds/peds_14347eb00.h"
#include "americas/src/sub_story/game/peds/peds_14347eb50.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_140b8d4a0(struct s_140b8d4a0_0 *a1, uint64_t a2, uint128_t a3, struct s_140b8d4a0_3 *a4)
{
    uint128_t xmm1;
    bool v1;
    struct s_140b8d4a0_33 *v2;
    uint64_t v3;

    v1 = a4 == NULL;
    if (v1) {
        if (((as_f32((uint32_t)a3) > 1e-6f) & (uint8_t)sub_14347eb50(a1)) == 0) {
            return 0;
        }
    } else {
        if (a4->f0x737_8 == 1) {
            return sub_140b8d640(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4280) + 3288, (a2 & 0xffffffffffffff00) | 5, 0);
        }
        if ((!(as_f32((uint32_t)a3) > 1e-6f) | ((uint8_t)sub_14347eb50(a1) ^ 1)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14347ea30(a4, a3, xmm1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140b8d4a0_33 *)sub_144da6540(a1->f0x9c_32);
    if ((uint8_t)sub_1434910d0(a1) == 0) {
        sub_14347e980(a1);
        v3 = sub_14347eb00(a1, 0xffffffff);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    } else {
        if (v2->f0x3bc_8 != 1) {
            return 0;
        }
        v3 = sub_14527f5c0(a1, 0, 0, 1);
        if (v1 || (uint8_t)v3 != 0) {
            return 1;
        }
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1404d8470)((void *)a4 + 1368, 0, 0);
        if (!(as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c)) {
            if ((uint8_t)sub_1407caee0(a4->f0x580_32, a4->f0x584_32) != 0) {
                return 0;
            }
            if (*(uint16_u *)v3 == 2) {
                return 0;
            }
            v3 = 0;
        }
    }
    return 1;
}
