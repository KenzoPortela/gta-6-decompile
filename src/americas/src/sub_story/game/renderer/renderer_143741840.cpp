#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465ef020::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143741840_32 *v1;
    struct s_143741840_33 *v2;
    uint32_t v3, v5;
    struct s_143741840_34 *v4;
    uint128_t v6, v9, v14, v16;
    float v7, v8, v10, v11, v12, v13, v15;
    uint128_t local_78;

    v1 = (struct s_143741840_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 != NULL) {
        v2 = (struct s_143741840_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v2 != NULL) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 32))) & 7) == 0) {
                return v3;
            }
            v4 = (struct s_143741840_34 *)sub_144ecfea0(sub_144d9f7c0(v2->f0x9c_32));
            v5 = v4->f0x10_32;
            local_78 = *(uint128_t *)v4;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v6) - v1->f0x38_f32;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = this->f0x14_f32;
            v12 = f32_fma(this->f0x10_f32, -0.017453292f, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32))));
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = insert128(v14, as_u32(v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (v11 > as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v16, as_u32(as_f32((uint32_t)v16) * 57.295776f), 0, 32)))) {
                return v3;
            }
        }
    }
    return 0;
}
