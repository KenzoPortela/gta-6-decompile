#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451eea00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140334520.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1451eea00(struct s_1451eea00_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v6;
    uint64_t v5, v7, v9, v14;
    struct s_1451eea00_32 *v8;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19;
    void *v15;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x218_32;
    v2 = a1->f0xc_32;
    v3 = v1 + ((uint8_t)v1 == 0);
    if (v3 >= (uint8_t)v2) {
        v4 = v1;
        v5 = v2;
        v6 = v2;
    } else {
        v7 = v3;
        do {
            v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 272);
            v9 = *(uint64_u *)(v8->f0x0_64 + 40);
            if (__builtin_expect(!!(v9 != (uint64_t)class_14667cf40__vf5), 0)) {
                if (v9 != (uint64_t)sub_145955790) {
                    ((fn_t)v9)(v8, a1);
                    v8 = (struct s_1451eea00_32 *)__clobbered_rcx;
                }
            } else {
                class_14667cf40__vf5((struct class_14667cf40 *)v8, a1);
                v8 = (struct s_1451eea00_32 *)__clobbered_rcx;
            }
            v5 = a1->f0xc_8;
            v7 = v7 + 1;
        } while (v7 < v5);
        v4 = a1->f0x218_8;
        v6 = v5;
    }
    if (v4 >= (uint8_t)v5) {
        return;
    }
    v10 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v11);
    v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
    v14 = v4;
    do {
        v15 = *(ptr_u *)((void *)a1 + (v14 << 3) + 16);
        v16 = *(uint128_t *)a2;
        v17 = *(uint128_t *)(v15 + 48);
        v18 = v_fmuladd32x4(v16, *(uint128_u *)(v15 + 416), v_fmul32x4(v13, *(uint128_u *)(v15 + 384)));
        v19 = v_fmuladd32x4(v16, *(uint128_u *)(v15 + 432), v_fmuladd32x4(v13, *(uint128_u *)(v15 + 400), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7)))));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
            local_78 = v19;
            local_68 = v18;
            sub_144f464c0(a1, (uint8_t)v14, &local_68, &local_78);
            v6 = a1->f0xc_8;
        }
        v14 = v14 + 1;
    } while (v14 < v6);
    return;
}

void class_14667cf40__vf5(struct class_14667cf40 *self, void *a2)
{
    uint8_t v1, v2;
    uint128_t local_38;
    uint32_t local_28;

    if (__builtin_expect(!!((self->f0x1bd_8 & 8) != 0), 0)) {
        v1 = self->f0x38c_8;
        v2 = self->f0x38d_8;
        local_38 = *(uint128_t *)((void *)self + 928);
        sub_140334520(v1, v2, &local_28, a2, &local_38);
        self->f0x408_32 = local_28;
    }
    return;
}
