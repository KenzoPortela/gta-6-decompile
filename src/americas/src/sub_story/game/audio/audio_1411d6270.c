#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d6270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1411d6270(struct s_1411d6270_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1411d6270_32 *v1;
    float v2, v8;
    uint64_t v3, v13;
    void *v4;
    uint32_t v5, v11;
    uint8_t v6, v7, v9;
    struct s_1411d6270_33 *v10;
    struct s_144e25b10_0 *v12;
    uint8_t local_148[124];
    uint8_t local_c8[73];

    if ((uint16_t)a2 == 0xffff) {
        return;
    }
    v1 = (struct s_1411d6270_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = *(float_u *)&g_14aaec058;
        v3 = 2380;
    } else {
        v4 = (void *)v1->f0x128_64;
        if (v4 == NULL) {
            v2 = *(float_u *)&g_14aaec058;
            v3 = 2380;
        } else if ((*(uint32_u *)(v4 + ((uint64_t)((uint32_t)(int16_t)a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1) {
            v2 = *(float_u *)&g_14aaec060;
            v3 = 2388;
        } else {
            v2 = *(float_u *)&g_14aaec058;
            v3 = 2380;
        }
    }
    if (v2 > as_f32((uint32_t)a3)) {
        return;
    }
    if ((uint8_t)sub_1413db370(a1) == 0) {
        return;
    }
    v5 = a5;
    v6 = a7;
    v7 = a6;
    v8 = *(float_u *)(g_14aaeb710 + v3);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_148[96] = 0;
    *(uint64_u *)local_c8 = 0xffffffff00000000;
    *(uint32_u *)&local_c8[20] = 0xffffffff;
    *(uint64_u *)&local_c8[64] = 0;
    *(uint8_t *)&local_c8[72] = 1;
    *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_148[32] = *(uint128_t *)a4;
    *(uint64_u *)&local_148[64] = 0;
    *(uint64_u *)&local_148[72] = 0x3f800000;
    *(uint128_t *)&local_148[80] = 0;
    *(uint32_u *)&local_148[112] = 0x1ffff;
    v9 = a1->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_148[116] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_148[120] = 0x1ffff;
    v12 = (struct s_144e25b10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 0, __noarg);
    sub_144e25b10(v12, local_c8, (uint16_t)a2);
    *(uint64_u *)&local_c8[8] = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 328);
    *(uint32_u *)&local_c8[16] = 0xffffffff;
    *(uint32_u *)&local_c8[24] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)a3)), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), a3);
    *(uint32_u *)&local_c8[28] = 0x3f800000;
    *(uint32_u *)&local_c8[32] = v5;
    *(uint128_u *)&local_c8[36] = 0;
    *(uint128_u *)&local_c8[51] = 0;
    *(uint8_t *)&local_c8[68] = v7;
    *(uint8_t *)&local_c8[71] = v6;
    if (!(as_f32((uint32_t)a3) > v8)) {
        v13 = sub_1411d64d0(a1, (uint16_t)a2);
        if (v13 == -1) {
            return;
        }
        *(uint64_u *)&local_c8[8] = v13;
    }
    sub_140acc9b0(local_148);
    return;
}
