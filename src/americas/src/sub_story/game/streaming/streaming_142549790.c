#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142549790.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/stats/stats_1420c6f90.h"

int32_t sub_142549790(uint32_t a1, struct s_142549790_1 *a2, struct s_142549790_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v10, v16, v22;
    void *v3, *v9, *v15, *v21;
    struct s_142549790_35 *v5;
    float v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26;
    struct s_142549790_34 *v11;
    struct s_142549790_33 *v17;
    struct s_142549790_32 *v23;
    uint64_t local_28;

    v1 = a4;
    sub_140347fd0(&local_28, &g_1476454b8);
    if ((uint8_t)a4 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a1 == -1) {
            v3 = (void *)&g_147645500;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)v3;
                if (v5 == NULL || v5->f0x111c_32 != 0) goto continue_b41;
                v6 = v5->f0x60_f32;
                if (!(v6 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v6)) goto continue_b41;
                v7 = v5->f0x64_f32;
                if (!(v7 >= a2->f0x4_f32) || !(a3->f0x4_f32 >= v7)) goto continue_b41;
                v8 = v5->f0x68_f32;
                if (v8 >= a2->f0x8_f32 && a3->f0x8_f32 >= v8) {
                    sub_1402c59f0(local_28);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            continue_b41:
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < 31);
                if (v4 == 31) {
                    sub_1402c59f0(local_28);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v3 = v3 + 8;
                v4 = v4 + 1;
            }
        } else {
            v9 = (void *)&g_147645500;
            v10 = 0;
        }
        do {
            v11 = *(ptr_u *)v9;
            if (v11 == NULL || v11->f0x0_32 != a1 || v11->f0x111c_32 != 0) goto continue_b31;
            v12 = v11->f0x60_f32;
            if (!(v12 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v12)) goto continue_b31;
            v13 = v11->f0x64_f32;
            if (!(v13 >= a2->f0x4_f32) || !(a3->f0x4_f32 >= v13)) goto continue_b31;
            v14 = v11->f0x68_f32;
            if (v14 >= a2->f0x8_f32 && a3->f0x8_f32 >= v14) {
                sub_1402c59f0(local_28);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b31:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 < 31);
            v9 = v9 + 8;
            v10 = v10 + 1;
        } while (v10 != 32);
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a1 == -1) {
            v15 = (void *)&g_147645500;
            v16 = 0;
            do {
                v17 = *(ptr_u *)v15;
                if (v17 == NULL) goto continue_b19;
                v18 = v17->f0x60_f32;
                if (!(v18 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v18)) goto continue_b19;
                v19 = v17->f0x64_f32;
                if (!(v19 >= a2->f0x4_f32) || !(a3->f0x4_f32 >= v19)) goto continue_b19;
                v20 = v17->f0x68_f32;
                if (v20 >= a2->f0x8_f32 && a3->f0x8_f32 >= v20) {
                    sub_1402c59f0(local_28);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            continue_b19:
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v16 < 31);
                v15 = v15 + 8;
                v16 = v16 + 1;
            } while (v16 != 32);
        } else {
            v21 = (void *)&g_147645500;
            v22 = 0;
            do {
                v23 = *(ptr_u *)v21;
                if (v23 == NULL || v23->f0x0_32 != a1) goto continue_b10;
                v24 = v23->f0x60_f32;
                if (!(v24 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v24)) goto continue_b10;
                v25 = v23->f0x64_f32;
                if (!(v25 >= a2->f0x4_f32) || !(a3->f0x4_f32 >= v25)) goto continue_b10;
                v26 = v23->f0x68_f32;
                if (v26 >= a2->f0x8_f32 && a3->f0x8_f32 >= v26) {
                    sub_1402c59f0(local_28);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            continue_b10:
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v22 < 31);
                v21 = v21 + 8;
                v22 = v22 + 1;
            } while (v22 != 32);
        }
    }
    sub_1402c59f0(local_28);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
