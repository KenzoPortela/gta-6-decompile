#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141876430.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146683730::vf7(uint64_t a2, uint128_t a3)
{
    struct s_140ed2e60_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9;
    struct s_144e40a00_0 *v3;
    void *v4;
    uint64_t v10;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        local_38 = 0;
        *(uint128_t *)(((char *)((void *)this)) + 0x7be0) = local_38;
        v2 = 0;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        v4 = ((char *)((void *)this)) + 0x7be0;
        if (v3 == NULL) {
            local_38 = 0;
            v5 = local_38;
        } else {
            sub_144e40a00(v3, &local_38);
            v5 = local_38;
        }
        *(uint128_t *)v4 = v5;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        a3 = rsqrtps(v9);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(a3, a3), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), a3, a3), v6);
        a2 = __clobbered_rdx;
    }
    *(uint128_t *)(((char *)((void *)this)) + 0x7bf0) = v2;
    v10 = sub_140ed2f50(((struct s_140ed2f50_0 *)(((char *)((void *)this)) + 400)), a2, a3);
    this->f0x7c77_8 = 0;
    return v10;
}

uint64_t sub_140ed2f50(struct s_140ed2f50_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v2, v5, v9, v10, v14, v16, v18;
    bool v3, v12, v15, v20, v24;
    struct s_140ed2f50_32 *v4, *v6;
    uint128_t v7;
    float v8;
    uint64_t v11, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_858;

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140ed2f50_32 *)a1->f0x830_64;
            v5 = *(uint32_u *)&g_14abbef40;
            while (v4 != NULL) {
                v6 = (struct s_140ed2f50_32 *)v4->f0x40_64;
                v7 = sub_144d9ff70(((struct s_140004c80_0 *)(g_149e8d7f0 + (int64_t)(int32_t)v4->f0x20_32 * 56)), insert128(a3, as_u32((float)(int64_t)(uint64_t)(v5 - v4->f0x2c_32) * 0.001f), 0, 32));
                v8 = as_f32((uint32_t)v7) * v4->f0x24_f32;
                v4->f0x1c_f32 = v8;
                if (!(v8 > 0.0f)) {
                    sub_141876430(((struct s_141876430_0 *)(((char *)((void *)a1)) + 2096)), v4);
                    sub_144867a00(((struct s_141876430_0 *)(((char *)((void *)a1)) + 2096)), v4);
                    v5 = *(uint32_u *)&g_14abbef40;
                }
                v4 = v6;
                a3 = __clobbered_xmm2;
            }
            sub_1443dc9a0();
            v9 = *(uint32_u *)&g_149e8c734;
            if (v9 == 0) {
                v10 = 64;
            } else {
                v11 = (uint64_t)v9 << 5;
                v12 = v9 > 64;
                v10 = v12 ? v9 : 64;
                memcpy(&local_858, &g_149e8c740, v11);
                if (!v12) {
                    memcpy(((char *)((void *)a1)) + 48, &local_858, v11);
                    v10 = 64;
                }
            }
            a1->f0x20_32 = v10;
            a1->f0x24_32 = v9;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(a1)))));
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v17 = a1->f0x10_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x10_64;
            } else {
                v19 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v20 = v17 == v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) {
                    v1 = v13;
                    goto continue_b1;
                }
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x10_64;
        do {
            local_858 = v22;
            for (; v22 <= 4294967295; v22 = local_858, a3 = __clobbered_xmm2) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_858) != 0) {
                    a3 = __clobbered_xmm2;
                    v1 = v13;
                    goto continue_b1;
                }
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_858 != (uint64_t)v22);
        v1 = v13;
    }
}
