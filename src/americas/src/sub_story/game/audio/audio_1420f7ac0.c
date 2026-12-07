#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

void sub_1420f7ac0(struct s_1420f7ac0_0 *a1)
{
    struct s_1420f7ac0_32 *v1;
    uint128_t v2, v9;
    struct s_1420f7ac0_35 *v3;
    float v4, v5, v6, v8, v10, v11;
    void *v7;
    uint64_t v12;

    v1 = (struct s_1420f7ac0_32 *)a1->f0xa30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18c_32;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
    if (!(a1->f0xabc_f32 > 0.0f)) {
        v4 = 0.0f;
    } else {
        v5 = a1->f0x3c0_f32;
        if (v5 > 0.0f) {
            v4 = f32_max_x86(0.0f, f32_fma(*(float_u *)&g_14abbef4c, -2.0f, v5));
        } else {
            v4 = 0.0f;
        }
        v6 = a1->f0xa78_f32;
        v7 = (void *)a1 + 2516;
        sub_144ef0d70(v7, v6 * 0.0015f, v6 * 0.00075f);
        v8 = a1->f0x9dc_f32;
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v7, v2, *(uint32_u *)&g_14abbef40,   &v9);
        if (v8 > as_f32((uint32_t)v9)) {
            if (0.3f >= as_f32((uint32_t)v2)) {
                v10 = a1->f0xa78_f32;
                v11 = as_f32((uint32_t)v2) + 0.3f;
                v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
                if (v11 > as_f32((uint32_t)v9)) {
                    v4 = v4 * as_f32((uint32_t)v9) / v11;
                }
            }
        }
    }
    if (v3 == NULL) {
        v12 = 0xffffffffffffffff;
    } else {
        v12 = v3->f0x18_64;
    }
    sub_1451e3290(a1->f0x8_64, 1, (void *)a1 + 896, v12, a1, 300, 0xffffffff, 300, v4);
    return;
}
