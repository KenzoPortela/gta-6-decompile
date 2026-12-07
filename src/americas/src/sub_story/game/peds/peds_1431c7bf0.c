#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_143c96550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"

void sub_1431c7bf0(struct s_1431c7bf0_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v11;
    uint64_t v2;
    uint32_t v3, v6, v7, v9;
    struct s_143c96550_0 *v4;
    uint128_t v5, v8, v10;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[25];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = f32_sqrt(f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)a3), as_f32((uint32_t)a2) * as_f32((uint32_t)a2)));
    *(float_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = 0x500000000;
    sub_1409c7a60(local_68, insert128(a2, as_u32(v1), 0, 32));
    v2 = *(uint64_u *)&local_68[8];
    *(uint32_u *)local_78 = *(uint32_u *)local_68;
    *(uint32_u *)&local_78[4] = 0x3f000000;
    *(uint64_u *)&local_78[8] = v2;
    sub_1454191b0(a1, local_78);
    v3 = a1->f0xa0_32;
    v4 = (struct s_143c96550_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    *(uint32_u *)local_c0 = a3;
    *(uint32_u *)&local_c0[4] = a2;
    v5 = sub_143c96550(v4, local_c0, 0);
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = v3;
    *(uint32_u *)&local_98[20] = 0x3f000000;
    *(uint8_t *)&local_98[24] = 2;
    sub_144e2d0f0(local_98, v5);
    sub_144e2df80(a1, local_98);
    v6 = a1->f0x60_32;
    v7 = a1->f0x80_32;
    local_a8 = *(uint128_t *)((void *)a1 + 80);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v6, 1,   &v8);
    v9 = a1->f0xa0_32;
    local_b8 = *(uint128_t *)((void *)a1 + 144);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v8);
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = v7;
    *(uint32_u *)&local_98[20] = 0x3f000000;
    *(uint8_t *)&local_98[24] = 2;
    sub_144e2d0f0(local_98, v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32)));
    sub_144e2c790(a1, local_98);
    return;
}
