#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e495f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

uint64_t sub_142e495f0(struct s_142e495f0_0 *a1, struct s_142e495f0_1 *a2)
{
    uint32_t v1, v8, v14;
    uint64_t v2, v11, v16;
    uint128_t v3, v4, v5, v6, v7, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t v9, v15;
    bool v10;
    void *v26, *v28;
    struct s_142e495f0_32 *v27;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x124_32 - 1;
    if (v1 > 8) {
        return 0;
    }
    v2 = *(int32_u *)(g_146753ef0 + ((uint64_t)v1 << 2)) + (uint64_t)g_146753ef0;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | 1;
    case 1:
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 208), *(uint128_u *)a2);
        v4 = v_fmul32x4(v3, v3);
        return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x120_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    case 2:
        v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 208), *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x120_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    case 3:
        v7 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 240), v7)) & 3) != 0) {
            return 0;
        }
        v8 = movemask32x4(v_fcmp_ole32x4(v7, *(uint128_u *)((void *)a1 + 256)));
        v9 = ~(uint8_t)v8;
        v10 = (v9 & 3) == 0;
        v11 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
    case 4:
        v12 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 240), v12)) & 7) != 0) {
            return 0;
        }
        v13 = v_fcmp_ole32x4(v12, *(uint128_u *)((void *)a1 + 256));
        v14 = movemask32x4(v13);
        v15 = ~(uint8_t)v14;
        v10 = (v15 & 7) == 0;
        v11 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
        return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
    case 5:
        local_38 = *(uint128_t *)a2;
        v16 = ((int8_t (*)(FD_ANYARGS))sub_144ed86f0)((void *)a1 + 80, &local_38, 240);
        return v16;
    case 6:
        v17 = *(uint128_t *)((void *)a1 + 32);
        v18 = *(uint128_t *)((void *)a1 + 64);
        v19 = *(uint128_t *)((void *)a1 + 48);
        v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v22 = a2->f0x4_32;
        v23 = a2->f0x0_32;
        v24 = a2->f0x8_32;
        v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v13 = v_fcmp_ole32x4(*(uint128_t *)a1, v25) & v_fcmp_ole32x4(v25, *(uint128_u *)((void *)a1 + 16));
        v14 = movemask32x4(v13);
        v15 = ~(uint8_t)v14;
        v10 = (v15 & 7) == 0;
        v11 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
        return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
    case 7:
        v26 = (void *)a1->f0x110_64;
        if (v26 == NULL) {
            return 0;
        }
        local_28 = *(uint128_t *)a2;
        v16 = VCALL(v26, 22)(v26, &local_28, g_146753ef0);
        return v16;
    case 8:
        v27 = (struct s_142e495f0_32 *)a1->f0x118_64;
        if (v27 == NULL) {
            return 0;
        }
        local_48 = *(uint128_t *)a2;
        v28 = (void *)v27->f0x18_64;
        if (v28 == NULL) {
            return 0;
        }
        v16 = VCALL(v28, 8)(v28, &local_48, g_146753ef0);
        return v16;
    default:
        __unreachable();
    }
}
