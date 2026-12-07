#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14198bb20.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/audio/audio_141613890.h"

void sub_14198bb20(uint32_t a1, uint128_t a2)
{
    uint32_t local_1c;

    sub_140dc57f0(&local_1c, a1);
    sub_14198bb60(local_1c, a2); return;
}

void sub_14198bb60(uint32_t a1, uint128_t a2)
{
    struct s_14198bb60_32 *v1;
    struct s_14198bbc0_0 *v2;
    uint32_t v3;

    v1 = (struct s_14198bb60_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14198bbc0_0 *)v1->f0x8_64;
    v3 = v1->f0x4f8_32;
    if (v2 != NULL) {
        if (__builtin_expect(!!((v3 & 4) == 0), 0)) {
            sub_14198bbc0(v2, a2); return;
        }
    }
    return;
}

__regs_t sub_14198bbc0(struct s_14198bbc0_0 *a1, uint128_t a2)
{
    struct s_14198bbc0_32 *v1;
    uint128_t v2;
    int64_t v3;
    uint32_t v4, v5, v7, v8;
    float v6;

    v1 = (struct s_14198bbc0_32 *)a1->f0x50_64;
    v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32);
    if ((!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) & !f32_unordered(as_f32((uint32_t)v2), 0.0f) & (v1 != NULL)) == 0) {
        v3 = a1->f0x208_32;
    } else {
        v5 = a1->f0x208_32;
        v4 = a1->f0x1d0_32;
        if (v4 != v5) {
            v3 = v5;
        } else {
            if (__builtin_expect(!!(v1->f0xc_32 == 1), 0)) {
                return __regs(  v4,   v2);
            }
            v3 = v4;
        }
    }
    v6 = as_f32((uint32_t)v2) * 0.01f * (float)(int64_t)(uint64_t)(uint32_t)(v3 - 1);
    v7 = (uint32_t)f32_to_i64_trunc(v6) + 1;
    v8 = v7 >= (uint32_t)v3 ? (uint32_t)v3 : v7;
    a1->f0x1cc_32 = v8;
    if (a1->f0x1d4_8 != 1) {
        return __regs(  v3,   insert128(v2, as_u32(v6), 0, 32));
    }
    return __tailcall(sub_141613890(a1, v8));
}
