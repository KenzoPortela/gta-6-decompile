#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"

uint64_t class_146415e10::vf143(struct s_1400016d0_33 *a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf143(a2, a3, a4, a5);
}

uint64_t class_1465f5630::vf143(struct s_1400016d0_33 *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v12;
    void *v2, *v3;
    struct s_1457c9c40_32 *v4;
    struct s_1457c9c40_34 *v5;
    struct s_1457c9c40_35 *v6, *v8;
    uint128_t v7, v9, v13, v14;
    float v10;
    struct s_1457c9c40_36 *v11;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[256];

    v1 = a2->f0x9c_32;
    v2 = (void *)a5;
    v3 = (void *)sub_144d9f7c0(v1);
    v4 = (struct s_1457c9c40_32 *)sub_144da10f0(v1);
    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_198, &local_1b8);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v5 = ((struct s_1401645b0_0 *)(*(ptr_u *)(v4->f0x668_64 + 32)));
        if (v5 != NULL && v5->f0x68_32 != 0) {
            v6 = (struct s_1457c9c40_35 *)v5->f0x20_64;
            if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 269) {
                v7 = VCALL(v6, 146)(v6, 0);
                goto L_b9;
            }
        }
        v8 = (struct s_1457c9c40_35 *)sub_14501ee50(v4);
        if (v8 == NULL) {
            v7 = 0x3f800000;
        } else {
            v7 = VCALL(v8, 146)(v8, 0);
        }
    L_b9:
        if (v3 == NULL) {
            v9 = 0;
            v10 = f32_max_x86(0.0f, as_f32((uint32_t)v7));
        } else {
            v10 = f32_max_x86(f32_min_x86(1.5f, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v3)) + 5264)), a2, local_178, 2, 0))), as_f32((uint32_t)v7));
            v11 = (struct s_1457c9c40_36 *)sub_144edcb10(v3);
            local_1a8 = *(uint128_t *)v11;
            v12 = v11->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v12, 1,   &v9);
        }
        v13 = cosf(v9);
        v14 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, -1, -1), v14, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), local_1b8);
    } else {
        local_1b8 = *(uint128_t *)v2;
    }
    this->vt->vf135(this, 0.25f);
    this->vt->vf136(this, a4);
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_178))->ctor_5(a3);
    this->vt->vf134(this, local_178);
    local_188 = local_1b8;
    return this->vt->vf144(this, a2, &local_188, 1);
}
