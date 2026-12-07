#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e67d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/peds/peds_1442e6790.h"

uint64_t class_1465cc080::vf4(struct s_1442e67d0_1 *a2)
{
    struct s_1442e67d0_32 *v1;
    struct s_1442e67d0_33 *v2;
    uint64_t v3;
    struct s_1442e67d0_34 *v4;
    uint32_t v5, v6, v7;
    uint128_t v8, v9, v10, v11, v12;

    v1 = (struct s_1442e67d0_32 *)a2->f0x68_64;
    if (v1 == NULL) {
        v2 = (struct s_1442e67d0_33 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v1 = (struct s_1442e67d0_32 *)v2->f0x38_64;
        v4 = (struct s_1442e67d0_34 *)v2->f0x40_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
                v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        if (v1 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v8 = v1->f0x300_32;
    v9 = this->f0x10_32;
    v10 = this->f0x14_32;
    if (this->f0x18_8 != 1) {
        v11 = v_fcmp_olt32x4(v8, v10);
        v12 = v_fcmp_olt32x4(v9, v8);
    } else {
        v11 = v_fcmp_ole32x4(v8, v10);
        v12 = v_fcmp_ole32x4(v9, v8);
    }
    v3 = (uint32_t)(v11 & v12);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
