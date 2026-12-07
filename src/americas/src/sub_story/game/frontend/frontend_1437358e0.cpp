#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437358e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/frontend/frontend_143735870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_1464ee200::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1437358e0_32 *v1, *v15, *v16;
    float v2, v4;
    uint128_t v3;
    struct s_1437358e0_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v17;
    bool v10;
    uint32_t v11;
    void *v13;
    struct class_1466d9f80 *v14;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = (struct s_1437358e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = this->f0x18_f32;
    if (!(v2 >= 0.0f)) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        v4 = this->f0x1c_f32;
        if (!(v4 > v2)) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            v3 = sub_14503ff50(v2, v4);
        }
    }
    if (v1 != NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((struct class_1466d9f80 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_1466d9f80 *)(v14))->ctor_2(v1, v3, 0, this->f0x20_32);
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    v14 = NULL;
L_b13:
    if (this->f0x14_32 == 0) {
        *(ptr_u *)a3 = v14;
        return v14 != NULL;
    }
    v15 = (struct s_1437358e0_32 *)sub_144e6ea00(a2, 0);
    if (v15 == NULL) {
        *(ptr_u *)a3 = v14;
        return v14 != NULL;
    }
    v16 = (struct s_1437358e0_32 *)sub_144dd30d0(v15->f0x9c_32);
    if (v16 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        sub_1419fd800(((struct s_140007210_32 *)(v16)), ((char *)((void *)this)) + 20, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v17 = *(uint64_u *)&local_208[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    *(ptr_u *)a3 = v14;
    return v14 != NULL;
}
