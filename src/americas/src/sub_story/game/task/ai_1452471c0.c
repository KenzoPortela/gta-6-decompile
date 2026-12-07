#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

int8_t sub_1452471c0(struct s_1452471c0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1452471c0_32 *v2;
    struct s_1452471c0_33 *v3;
    void *v4, *v8;
    int32_t v5, v6;
    uint64_t v7, v10, v11, v12;
    uint128_t v9, v13, v14, v15;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 != 3) {
        return (rax & 0xffffffffffffff00) | ((a2 == 19) & (v1 == 2));
    }
    v2 = (struct s_1452471c0_32 *)sub_145247300(sub_144f12500(a1->f0x9c_32));
    v3 = *(ptr_u *)&g_14abbef18;
    if ((void *)v3 != v2) {
        v4 = (void *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = v2->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v2 = (struct s_1452471c0_32 *)v2->f0x80_64;
                    if (v2 != NULL) {
                        v4 = (void *)v2->f0x18_64;
                        v6 = v6 + 1;
                        if (v4 != NULL) break;
                        continue;
                    }
                }
                v4 = (void *)v3->f0x18_64;
                if (v4 != NULL) break;
                return 0;
            }
        }
        v7 = *(uint32_u *)v4;
    } else {
        v8 = (void *)v2->f0x18_64;
        if (v8 == NULL) {
            return 0;
        }
        v7 = *(uint32_u *)v8;
    }
    if (((uint32_t)v7 >> (a2 & 0x1f)) & 1) {
        return 0;
    }
    if (a2 == 9) {
        sub_144f2b0e0(local_68);
        v9 = *(uint128_t *)((void *)a1 + 112);
        v10 = (uint64_t)local_58;
        v11 = (uint64_t)local_28;
        v12 = (uint64_t)local_68;
    } else {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if (a2 != 13) {
            return v7;
        }
        sub_144f2b0e0(local_68);
        v9 = *(uint128_t *)((void *)a1 + 112);
        v10 = (uint64_t)local_48;
        v11 = (uint64_t)local_38;
        v12 = (uint64_t)local_68;
    }
    *(uint128_t *)v10 = v9;
    sub_144dc3790(v10, v11);
    v13 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return (v7 & 0xffffffffffffff00) | (uint8_t)(19600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
}
