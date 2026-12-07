#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_141581280(float a1, struct s_1415812e0_1 *a2, struct s_1415813a0_3 *a3)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)&g_14ab5cdc0;
    sub_1451ad0e0(local_38, 0, 0, f32_to_i32_trunc(a1 * 3600.0f));
    sub_1415812e0(local_38, a2, a3);
    return;
}

void sub_1415812e0(struct s_1415812e0_0 *a1, struct s_1415812e0_1 *a2, struct s_1415813a0_3 *a3)
{
    uint128_t xmm1;
    uint64_t v1, v2;
    uint128_t v3;

    sub_1451ad0a0(a1, *(uint32_u *)&g_14ab46140);
    v1 = sub_145351df0(a1, 1970);
    a2->f0x8_32 = *(uint32_u *)&g_14ab46550;
    v2 = *(uint64_u *)&g_14ab46548;
    a2->f0x0_64 = v2;
    a2->f0x8_32 = (uint32_t)v1 % *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)(uint32_t)v2 * 24 + 8) + (uint64_t)a2->f0x4_32 * 40 + 16);
    v3 = v_fmul32x4(v_sitof32x4((uint128_t)a1->f0x18_64), 0x3495217d3991a2b4);
    sub_1415813a0(a2, insert128(xmm1, as_u32((f32_fma((float)(int32_t)a1->f0x14_32, 0.016666668f, (float)(int32_t)a1->f0x10_32) + as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) * 0.041666668f), 0, 32), *(int32_u *)&g_14ab461c8 > 0, a3); return;
}

void sub_1415813a0(struct s_1415813a0_0 *a1, uint128_t a2, uint8_t a3, struct s_1415813a0_3 *a4)
{
    uint64_t v1, v3, v8, v9, v15;
    void *v2, *v5, *v7, *v11;
    struct s_1415813a0_32 *v4;
    uint16_t v6;
    float v10, v16;
    uint32_t v12, v14;
    uint128_t v13, v17, v18;

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)&g_14ab46528;
    v3 = (uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)a1->f0x0_32 * 24 + 8) + v1 * 40 + 8) + ((uint64_t)a1->f0x8_32 << 2)) * 80;
    v4 = (struct s_1415813a0_32 *)((void * (*)(FD_ANYARGS))sub_142370f00)(a1, v1 * 5);
    v5 = v2 + v3;
    v6 = *(uint16_u *)(v5 + 56);
    if (v6 != 0) {
        v7 = *(ptr_u *)(v5 + 48);
        v8 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(float_u *)(v7 + v9);
            if (!(v10 > as_f32((uint32_t)a2))) goto continue_141581418;
            v11 = *(ptr_u *)(v5 + 32);
            v12 = *(uint32_u *)(v11 + v9);
            if (v8 == 0) {
                v13 = insert128(a2, as_u32(as_f32((uint32_t)a2) / (*(float_u *)&g_14ab4651c * *(float_u *)v7)), 0, 32);
                v14 = *(uint32_u *)(v4->f0x20_64 + ((uint64_t)v4->f0x28_16 << 2) - 4);
            } else {
                v15 = (uint64_t)((uint32_t)v8 - 1) << 2;
                v16 = *(float_u *)(v7 + v15);
                v13 = insert128(a2, as_u32((as_f32((uint32_t)a2) - v16) / ((v10 - v16) * *(float_u *)&g_14ab4651c)), 0, 32);
                v14 = *(uint32_u *)(v11 + v15);
            }
            v17 = insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), 1.0f)), 0, 32);
            goto L_b9;
        continue_141581418:
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    v17 = 0;
    v12 = 0;
    v14 = 0;
L_b9:
    if (*(uint8_t *)&g_14ab46520 == 1) {
        v18 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32);
        v17 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v18) * f32_fma(as_f32((uint32_t)v18), -2.0f, 3.0f)), 0, 32);
    }
    if (a3 != 0) {
        v17 = 0x3f800000;
    }
    a4->f0x8_32 = v17;
    a4->f0x4_32 = v12;
    a4->f0x0_32 = v14;
    return;
}
