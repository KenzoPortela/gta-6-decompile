#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143737e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_1437206d0.h"
#include "americas/src/sub_story/game/stats/stats_143737de0.h"
#include "americas/src/sub_story/game/task/ai_143c63e00.h"
#include "americas/src/sub_story/game/task/ai_143c63e80.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_1464ed760::vf6(struct s_143737e40_1 *a2, void *a3)
{
    struct s_143737e40_32 *v1;
    struct s_143c63e80_0 *v2, *v15, *v33, *v37;
    struct s_143737e40_33 *v3;
    uint64_t v4, v7, v8, v9, v10, v13, v17, v18, v19, v20, v23, v27, v28, v35;
    struct s_143737e40_35 *v5;
    struct s_143737e40_34 *v6;
    bool v11, v21, v38;
    uint32_t v12, v22, v30, v31, v32, v34, v36;
    void *v14, *v24;
    struct s_143737e40_37 *v16;
    float v25, v26;
    struct s_143737e40_36 *v29;
    uint8_t local_48[24];

    v1 = (struct s_143737e40_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v2 = (struct s_143c63e80_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v3 = (struct s_143737e40_33 *)a2->f0x50_64;
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if (v1->f0x30_8 == 3) {
            v4 = sub_143c63e00(v1);
            if ((uint32_t)v4 >= (uint32_t)sub_143c63e80(v2, ((struct class_1463e5de0 *)(v1->f0x20_64)))) {
                v5 = NULL;
                *(ptr_u *)a3 = v5;
                return v5 != NULL;
            }
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v5 = ((struct class_1466c97f0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v5);
                }
                ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v5))->ctor(v1);
                *(uint8_t *)(((char *)((void *)v5)) + 341) = this->f0x20_8;
                goto L_b10;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    if (v3 == NULL) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    if (this->f0x20_8 == 0) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    if (v3->f0x10_32 != 251) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v15 = (struct s_143c63e80_0 *)sub_1404e2c40(v3->f0x130_32);
    if (v15 == NULL) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v5 = ((struct class_1466c97f0 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v5);
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v5))->ctor_2(v15, v3->f0x134_32);
            goto L_b10;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b10:
    v25 = this->f0x18_f32;
    v26 = this->f0x1c_f32;
    if (v26 > v25) {
        v5->f0x160_32 = (uint32_t)sub_14503ff50(v25, v26);
    }
    if (v3 == NULL || this->f0x21_8 == 0) {
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v27 = VCALL(v3, 105)(v3);
    v28 = VCALL(v3, 104)(v3);
    VCALL(v3, 72)(v3, local_48);
    if ((uint8_t)sub_144a44140(v5, ((struct s_140008a30_3 *)(local_48)), (uint32_t)v28, (uint32_t)v27) != 0) {
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    sub_144a43e40(v5);
    v29 = ((struct s_143737e40_36 *)(*(ptr_u *)&g_14ab56668));
    v30 = ((uint64_t)v5 - v29->f0x0_64) / v29->f0x8_32;
    v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
    v33 = (struct s_143c63e80_0 *)v29->f0x20_64;
    v34 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
    v35 = v32 & 0x1ffff;
    v36 = v32 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v29->f0x28_64 + (v35 << 2)) = ((uint32_t)(uint64_t)v33 & 0x1ffff) | v36;
        v37 = (struct s_143c63e80_0 *)atomic_cas64((uint64_t)&v29->f0x20_64, (uint64_t)v33, ((uint64_t)v33 & 0xffffffff00000000) + v35 + 0x100000000);
        v38 = v33 == v37;
        if (v33 != v37) {
            v33 = v38 ? v33 : v37;
        } else {
            break;
        }
    }
    if (v29->f0x18_64 == 0) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    sub_140189080(((struct class_146628a10 *)(v29)), v5);
    v5 = NULL;
    *(ptr_u *)a3 = v5;
    return v5 != NULL;
}
