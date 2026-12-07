#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/control/control_1420e7890.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t class_14660b6f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e78d0_32 *v1;
    uint64_t v2, v8, v9;
    struct s_1420e78d0_33 *v3;
    struct s_1420e78d0_34 *v4;
    uint128_t v5, v7, v11, v12, v14, v15;
    uint32_t v6;
    float v10, v13;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[92];

    v1 = (struct s_1420e78d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420e78d0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 != NULL) {
        if (this->f0x1a_8 != 1) {
            v4 = (struct s_1420e78d0_34 *)v3->f0x11e8_64;
            if (v4 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                    v5 = *(uint128_t *)(((char *)((void *)v4)) + 0x2810);
                    v6 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v5) & v_fcmp_ole32x4(v5, (uint128_t)this->f0x14_32);
                    v2 = v6;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            if (this->f0x1b_8 != 1) {
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x18_8;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_140e5d0b0(v3) == 0) {
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x18_8;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_140e5d2f0(v3, local_e8, ((struct class_1461bf888 *)(local_b8)));
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v8 = (uint64_t)local_c8;
            v9 = (uint64_t)local_e8;
        } else {
            if ((uint8_t)sub_140e5d0b0(v3) == 0) {
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x19_8;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_140e5d2f0(v3, local_e8, ((struct class_1461bf888 *)(local_b8)));
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v8 = (uint64_t)local_d8;
            v9 = (uint64_t)local_e8;
        }
        *(uint128_t *)v8 = v7;
        sub_144dc3790(((void *)(v8)), local_b8);
        v10 = this->f0x14_f32;
        v11 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)local_b8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = this->f0x10_f32;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v6 = v_fcmp_ole32x4((uint128_t)as_u32(v13 * v13), v15) & v_fcmp_ole32x4(v15, (uint128_t)as_u32(v10 * v10));
        v2 = v6;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
