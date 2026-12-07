#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1431c7ed0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_1431c7ed0(struct s_1431c7ed0_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v8;
    float v6, v7, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = (void *)a1 + 80;
    sub_14090af80(v1, 0.0f);
    v2 = a1->f0x60_32;
    local_68 = *(uint128_t *)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v2, 1,   &v3);
    v4 = a1->f0x80_32;
    local_78 = *(uint128_t *)((void *)a1 + 112);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v4, 1,   &v5);
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint128_t *)local_58 = 0;
    *(uint8_t *)&local_58[24] = 2;
    sub_144e2d0f0(local_58, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32)));
    sub_144e2df80(a1, local_58);
    return;
}
