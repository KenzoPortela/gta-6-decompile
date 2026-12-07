#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"

int32_t sub_1450e0320(struct s_1450e0320_0 *a1, struct s_1450e0320_1 *a2)
{
    uint64_t v1, v3;
    struct s_1450e0320_32 *v2;
    uint8_t local_31[1];
    uint8_t local_30[32];

    if (a2 == NULL) {
        return 0;
    }
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[8] = (void *)sub_14020c880;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = *(uint64_u *)(a2->f0x0_64 + 176);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14647c600__vf22), 0)) {
        if (v1 != (uint64_t)sub_14020c7f0) {
            if (v1 != (uint64_t)sub_14020d3d0) {
                v2 = (struct s_1450e0320_32 *)((fn_t)v1)(a2, local_30, v1, sub_140004380);
            } else {
                v2 = (struct s_1450e0320_32 *)sub_14020d3d0(a2, local_30);
            }
        } else {
            v2 = (struct s_1450e0320_32 *)sub_14020c7f0(a2, local_30);
        }
    } else {
        v2 = (struct s_1450e0320_32 *)class_14647c600__vf22((struct class_14647c600 *)a2, local_30);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x17a6e3eb)   != 0) {
            v3 = sub_1450e0400(a1->f0x2c_32, a1->f0x30_64, v2);
            return v3;
        }
    }
    return 0;
}

int8_t sub_1450e0400(uint32_t a1, struct s_14020c770_1 *a2, struct s_1450e0400_2 *a3)
{
    uint32_t v1, v7;
    uint8_t v2, v6, v9;
    void *v3;
    uint64_t v4, v5, v8, v10;

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x10_64;
        v4 = ((uint64_t)v1 << 2) - 4;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v5);
            v8 = sub_14020c770(a1, a2, v7);
            v9 = (uint8_t)v8 | v6;
            v6 = v9;
            v10 = sub_14020c7a0(a1, a2, v7);
            if ((uint8_t)v10 != 0) break;
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
        v2 = ((uint8_t)v10 ^ 1) & v9;
    }
    return v2;
}
