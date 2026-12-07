#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_140432d10(struct s_140432d10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140432d10_32 *v2;
    void *v5;
    struct s_140432d10_33 *v6;
    uint8_t v7;
    uint64_t v8;
    float v9, v10, v12, v15;
    bool v11;
    int64_t v13;
    uint128_t v14;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140432d10_33 *)sub_144edc640(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_144dc06c0(v6->f0x20_32);
        v7 = (uint32_t)v8 > 1000;
    }
    v9 = *(float_u *)&g_14abbef4c;
    v10 = a1->f0x64_f32;
    v11 = !(a1->f0x48_f32 > 0.0f);
    if (v7 == 0 || (((a1->f0x91_8 & 8) >> 3) | v11) == 0) {
        v12 = f32_fma(v9, 6.6666665f, v10);
        v13 = 3;
        v14 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    } else {
        v15 = f32_fma(v9, -2.857143f, v10);
        v13 = 0;
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.35f), u128(0x3eb333333eb33333, 0x3eb333333eb33333), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32));
    }
    sub_14526a080(v13, v14); return;
}
