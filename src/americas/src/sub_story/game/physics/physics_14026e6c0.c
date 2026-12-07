#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14026e6c0.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"

void sub_14026e6c0(struct s_14026e6c0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_14026e6c0_32 *v1;
    uint16_t v2;
    struct class_14651ccc0 *v3;
    uint32_t v4;
    uint8_t v5;
    uint128_t v6;
    uint64_t v7;
    float v8;
    bool v9;
    uint8_t local_c4[4];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint8_t local_a8[64];

    local_b8 = *(uint128_t *)a2;
    VCALL(a1, 9)(a1, &local_b8, a3, a4 >> 8);
    VCALL(a1, 15)(a1);
    v1 = (struct s_14026e6c0_32 *)sub_144ece020(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_16;
    v3 = (struct class_14651ccc0 *)a1->f0x8_64;
    v4 = v1->f0x0_32;
    v5 = ((uint8_t)(a4 >> 8) << 4) | ((uint8_t)a4 & 0xf);
    __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)(uint8_t)a4 / (float)(int32_t)(uint32_t)(uint8_t)(a4 >> 8)), 0, 32),   &v6);
    if ((uint8_t)sub_1411774d0(v4, v2) == 0) {
        v3->vt->vf13(v3, local_a8, v1, (uint16_t)v6 | (((uint32_t)((uint8_t)a4 == 0) << 18) | ((uint32_t)v5 << 24)));
        v7 = *(uint64_u *)local_a8;
        *(uint64_u *)local_c0 = v7;
        if (f32_lessgreater(as_f32((uint32_t)(v7 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v7 >> 32)), 0.0f)) {
            sub_144433140(v1->f0x0_64, local_c0);
            v8 = *(float_u *)&local_c0[4];
        } else {
            v8 = as_f32((uint32_t)(v7 >> 32));
        }
        v9 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v9) {
            return;
        }
    } else {
        *(uint64_u *)local_c0 = 0;
    }
    *(uint16_u *)local_c4 = v6;
    *(uint8_t *)&local_c4[2] = 0;
    *(uint8_t *)&local_c4[3] = v5;
    if ((uint8_t)a4 == 0) {
        *(uint8_t *)&local_c4[2] = 4;
    }
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    sub_140039480(local_a8, v1->f0x0_64, local_c4);
    sub_14097bc00(a1, local_a8);
    return;
}
