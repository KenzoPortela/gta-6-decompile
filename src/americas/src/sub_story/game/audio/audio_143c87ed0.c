#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c87ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/system/system_142058e10.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ad80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145541530.h"

void sub_143c87ed0(void *a1, struct s_143c87ed0_1 *a2, uint32_t a3)
{
    uint64_t r12;
    struct s_143c87ed0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v10;
    uint8_t v6, v11, v14;
    struct s_143c87ed0_33 *v7;
    int32_t v8, v9;
    float v12;
    struct s_143c87ed0_34 *v13;
    uint8_t local_b8[56];
    uint8_t local_80[40];

    if (a3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_143c87ed0_32 *)sub_145541530(a3);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_144ef63d0(local_80, sub_144e59150(a2->f0x9c_32));
    *(uint32_u *)&local_b8[52] = 0;
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (r12 & 0xffffffffffffff00) | 1;
    v5 = 0;
    for (;;) {
        v6 = v4 - 1;
        v7 = *(ptr_u *)(v3 + ((uint64_t)v6 << 3));
        if (v7 == NULL) goto continue_b8;
        if ((uint8_t)sub_142058e10(v7, local_80) == 0) goto continue_b8;
        v8 = *(uint32_u *)&local_b8[52];
        if (v8 != 10) {
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v7->f0x48_f32), 0, 32);
            *(uint32_u *)&local_b8[52] = v8 + 1;
            *(uint8_t *)(local_b8 + v8 + 40) = v6;
        }
    continue_b8:
        if (v2 > (uint16_t)(uint8_t)v4) {
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
        } else {
            break;
        }
    }
    v9 = *(uint32_u *)&local_b8[52];
    v10 = sub_145255c10(a2->f0xf8_16, 1.1754944e-38f, v5);
    if (v9 < 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v11 = 0;
    v12 = 0.0f;
    do {
        v13 = *(ptr_u *)(v3 + ((uint64_t)*(uint8_t *)(local_b8 + v11 + 40) << 3));
        if (v13 != NULL) {
            v12 = v12 + v13->f0x48_f32;
        }
        if (v12 > as_f32((uint32_t)v10)) {
            *(uint32_u *)a1 = v13->f0x40_32;
            return;
        }
        v14 = v11 + 1;
        v11 = v14;
    } while (v9 > v11);
    *(uint32_u *)a1 = 0;
    return;
}
