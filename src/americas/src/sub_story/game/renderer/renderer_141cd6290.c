#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6290.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14305bfa0.h"
#include "americas/src/sub_story/game/peds/peds_14305c390.h"
#include "americas/src/sub_story/game/peds/peds_145d28b90.h"

void sub_141cd6290(struct s_14305bfa0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    struct s_141cd6290_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    uint8_t v6;
    uint32_t v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141cd6290_32 *)a6;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a2 + 48);
    v4 = *(uint128_t *)(a2 + 16);
    v5 = *(uint128_t *)(a2 + 32);
    v6 = a5;
    v7 = v1->f0x0_32;
    v8 = v1->f0x4_32;
    v9 = v1->f0x8_32;
    v10 = v1->f0x18_32;
    v11 = v1->f0x24_32;
    v12 = v1->f0x10_32;
    v13 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3)));
    v14 = v1->f0x14_32;
    v15 = v1->f0x20_32;
    v16 = v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3)));
    if (((uint8_t)v11 & 1) != 0) {
        local_38 = v16;
        local_48 = v13;
        sub_14305bfa0(a1, &local_48, &local_38, v15, a3, a4, v6);
    } else if (((uint8_t)v11 & 8) == 0) {
        local_78 = v16;
        local_88 = v13;
        sub_145d28b90(a1, &local_88, &local_78, v15, a3, a4, v6, (uint8_t)((v11 & 0x40) >> 6));
    } else {
        local_58 = v16;
        local_68 = v13;
        sub_14305c390(a1, &local_68, &local_58, v15, a3, a4, v6, (uint8_t)((v11 & 0x40) >> 6));
    }
    return;
}
