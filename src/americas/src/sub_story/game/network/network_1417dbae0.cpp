#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417dbae0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417dbcc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int8_t class_146698b60::vf64(void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15;
    struct s_1417dbae0_34 *v2;
    uint64_t v13, v14;
    uint8_t v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    this->vt->vf22(this, &local_b8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 123) != 1) {
        v1 = local_b8;
    } else {
        v2 = (struct s_1417dbae0_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
        v3 = v2->f0x40_32;
        v4 = v2->f0x44_32;
        v5 = v2->f0x48_32;
        this->vt->vf17(this, local_98);
        v6 = *(uint128_t *)local_98;
        v7 = *(uint128_t *)&local_98[32];
        v8 = *(uint128_t *)&local_98[16];
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))))), local_b8);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1.0f)) {
        v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)this->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(this, (uint8_t)v13, 0);
        *(ptr_u *)local_98 = (void *)&g_14669fee0;
        sub_1417dbcc0(((struct s_141575190_0 *)(local_98)), &local_b8);
        v14 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)this->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(this, (uint8_t)v14, 1);
        *(ptr_u *)local_98 = (void *)&g_14669fee0;
        sub_1417dbcc0(((struct s_141575190_0 *)(local_98)), &local_a8);
        v15 = *(uint128_t *)a2;
        v16 = ((v_fcmp_olt32x4(local_b8, v15) | v_fcmp_olt32x4(local_a8, v15)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    } else {
        v16 = 0;
    }
    return v16;
}
