#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_146604eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b6c890_32 *v1;
    uint8_t v2, v4;
    struct s_141b6c960_0 *v3;
    uint128_t v5, v6, v7;
    bool v8, v11;
    float v9;
    double v10;
    uint128_t local_38;

    v1 = (struct s_141b6c890_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (__builtin_expect(!!(!(v1 == NULL)), 1)) {
        v3 = (struct s_141b6c960_0 *)sub_1403acc10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            ((__regs_t (*)(FD_ANYARGS))sub_141b6c960)(v3, &local_38,   &v7);
            v8 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || v8), 0)) {
                v9 = this->f0x14_f32;
                if (!(v9 > 0.0f)) {
                    v10 = (double)as_f32((uint32_t)v7);
                    v11 = !(as_f64((uint64_t)sub_141088340(*(uint32_u *)&g_149dc5c04, 2)) > v10);
                } else {
                    v11 = !(v9 > as_f32((uint32_t)v7));
                }
                v4 = !v11;
            } else {
                v4 = 0;
            }
        }
        v2 = (v3 != NULL) & v4;
    } else {
        v2 = 0;
    }
    return v2;
}

__regs_t sub_141b6c960(struct s_141b6c960_0 *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v2, *v7, *v8, *v13, *v14;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v18;
    uint128_t local_48;

    v1 = (void *)a1->f0x168_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 16;
        rax = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v2)))));
        if ((uint8_t)rax == 0) {
            v3 = 0;
        } else {
            rax = sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_48);
            v4 = v_fsub32x4(local_48, *(uint128_u *)a2);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
    } else {
        v3 = 0;
    }
    v7 = (void *)a1->f0x178_64;
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + 16;
        rax = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v8)))));
        if ((uint8_t)rax != 0) {
            rax = sub_144fa06a0(((struct s_1401013c0_1 *)(v8)), &local_48);
            v9 = v_fsub32x4(local_48, *(uint128_u *)a2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == 0.0f), 0, 32), v12, insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v3))), 0, 32));
        }
    }
    v13 = (void *)a1->f0x188_64;
    if (v13 != NULL) {
        v14 = ((char *)(v13)) + 16;
        rax = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v14)))));
        if ((uint8_t)rax != 0) {
            rax = sub_144fa06a0(((struct s_1401013c0_1 *)(v14)), &local_48);
            v15 = v_fsub32x4(local_48, *(uint128_u *)a2);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == 0.0f), 0, 32), v18, insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v3))), 0, 32));
        }
    }
    return __regs(  rax,   v3);
}
