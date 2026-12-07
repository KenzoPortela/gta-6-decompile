#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24510.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_143be5b60.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"

uint64_t sub_143c24510(struct s_143c24510_0 *a1)
{
    struct s_143c24510_33 *v1;
    float v2;
    uint128_t v3;
    uint8_t v4, v6;
    uint32_t v5;
    uint64_t v7;
    uint128_t local_48;

    v1 = (struct s_143c24510_33 *)sub_140adfbd0(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x4_f32;
    if (a1->f0x0_8 == 0) {
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), (uint128_t)a1->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v2));
        sub_143be5b60(v1, v3);
        v1->f0x100_32 = 0x2710;
        *(uint64_u *)((void *)v1 + 368) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 376) = 0x3f8000003f800000;
        sub_145a6af40(v1);
        v2 = as_f32((uint32_t)v3);
    }
    if (v2 >= 0.0f) {
        v1->f0x11c_f32 = v2;
    }
    sub_143be6680(v1, 1, a1->f0x1_8);
    v4 = (v2 > 0.0f) & (a1->f0x1_8 ^ 1);
    local_48 = *(uint128_t *)((void *)a1 + 16);
    sub_143be64b0(v1, &local_48, v4, 0, 0, 0, 0);
    v5 = v1->f0x10_32;
    v6 = a1->f0x2_8;
    if ((uint8_t)((v5 & 0x20) >> 5) == v6) {
        v1 = (struct s_143c24510_33 *)(uint64_t)v5;
    } else {
        v1->f0x10_32 = (v5 & 0xffffffdf) | ((uint32_t)v6 << 5);
        v7 = v1->f0x28_64 | v1->f0x18_64;
        if (v7 == 0) {
            v1 = (struct s_143c24510_33 *)v7;
        } else {
            v1 = (struct s_143c24510_33 *)((fn_t)v1->f0x30_64)((void *)v1 + 24, 5);
        }
    }
    return (uint64_t)v1;
}
