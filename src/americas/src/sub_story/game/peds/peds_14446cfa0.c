#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14446cfa0.h"
#include "americas/src/sub_story/game/scene/scene_142e04530.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"

int32_t sub_14446cfa0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v7;
    struct s_14446cfa0_32 *v3, *v5;
    struct s_14446cfa0_33 *v6;
    uint128_t v8;
    uint8_t local_60[53];

    if (a4 != 0) {
        sub_14528ff20(local_60, a1);
        if (*(uint8_t *)&local_60[52] == 1) {
            v1 = *(uint32_u *)&local_60[44];
            v2 = *(uint8_t *)&local_60[32] == 0 ? 0 : (uint64_t)((*(uint32_u *)&local_60[48] >> 6) & 0x10);
            v3 = (struct s_14446cfa0_32 *)sub_142e045e0(a2);
            if (v3 == NULL) {
                return 0;
            }
            if (v1 == 0) goto L_b8;
            v4 = v1;
            do {
                v5 = (struct s_14446cfa0_32 *)v3->f0x38_64;
                v3 = v5 == NULL ? v3 : v5;
                v4 = v4 - 1;
            } while (v4 != 0);
            goto L_b8;
        }
    }
    v3 = (struct s_14446cfa0_32 *)sub_142e045e0(a2);
    if (v3 == NULL) {
        return 0;
    }
    v2 = 0;
L_b8:
    v6 = (struct s_14446cfa0_33 *)a5;
    v7 = sub_142e04530(a3);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)(v7 + v2);
    }
    v6->f0x8_32 = v3->f0x18_32;
    v6->f0xc_f32 = as_f32((uint32_t)v8) + v3->f0x20_f32;
    v6->f0x10_f32 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) + v3->f0x24_f32;
    v6->f0x14_8 = v3->f0x30_8;
    v6->f0x15_8 = v3->f0x31_8;
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
