#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t class_1466129b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1406b01f0_32 *v1;
    uint8_t v2;
    struct s_1406b01f0_33 *v3;
    uint32_t v4;
    struct s_1406b01f0_34 *v5;
    struct s_1406b01f0_35 *v6;
    uint64_t v7;
    struct s_1406b01f0_38 *v8;
    struct s_1406b01f0_36 *v9;
    uint128_t v10, v11, v12, v13, v15;
    float v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1406b01f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
    L_b2:
        v2 = 0;
    L_b3:
        return v2;
    }
    v3 = (struct s_1406b01f0_33 *)sub_1406b0350(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1406b01f0_34 *)sub_144fbbe70(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        v6 = (struct s_1406b01f0_35 *)sub_1401b01d0(v4);
        if (v6 == NULL) {
            v7 = *(uint64_u *)(v5->f0x40_64 + 24);
            if (v7 == 0) {
                return 0;
            }
            v8 = (struct s_1406b01f0_38 *)sub_140c82270(v7);
            if (v8 == NULL) {
                return 0;
            }
            v6 = (struct s_1406b01f0_35 *)sub_1401b01d0(v8->f0x9c_32);
            if (v6 == NULL) {
                return 0;
            }
        }
        v9 = (struct s_1406b01f0_36 *)v6->f0x10_64;
        if (v9 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 5)   == 0) {
            return 0;
        }
        v5 = (struct s_1406b01f0_34 *)VCALL(&v9->f0xf0_64, 1)(((char *)((void *)v9)) + 240);
        if ((v5->f0x0_8 & 8) == 0) goto L_b2;
    }
    v10 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v12 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = this->f0x14_f32;
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v2 = v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    goto L_b3;
}
