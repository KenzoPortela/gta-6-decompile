#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558b760.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"

void sub_14558b760(struct s_14558b760_0 *a1, float a2, struct s_144f515e0_0 *a3)
{
    struct s_14558b760_32 *v1;
    struct s_14558b760_33 *v2;
    struct s_14558b760_34 *v3;
    void *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_14558b760_32 *)sub_144f515e0(a3);
    if ((uint8_t)sub_1450ed730(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_14558b760_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_14558b760_34 *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = a1->f0x238_32;
                v6 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v4 + 32), *(uint128_u *)(v4 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v7 = *(uint128_t *)((void *)v2 + 128);
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = (uint32_t)v6;
                v10 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)((void *)v2 + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7))));
                a1->f0x238_32 = (v5 & 0xfeffffff) | ((uint32_t)((uint8_t)((v5 >> 24) & 1) | (as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > a2)) << 24);
            }
        }
    }
    return;
}
