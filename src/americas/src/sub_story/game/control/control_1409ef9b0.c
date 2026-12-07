#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ef9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void sub_1409ef9b0(struct s_1409ef9b0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v6, v9, v10, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v4, *v5, *v11, *v12, *v14, *v15;
    uint64_t v7, v17;
    struct s_1409ef9b0_32 *v8;
    struct s_1409ef9b0_33 *v13;
    struct s_140221e90_0 *v16;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    if (a2 > 3) {
        return;
    }
    v1 = a1->f0x100_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1 + ((uint64_t)a2 << 6);
            v5 = v4 + 284;
            if (sub_144da31b0(v5) == 0) {
                sub_140465670((void *)a1 + 256); return;
            }
            v6 = *(uint32_u *)(v4 + 280);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                *(uint32_u *)(v4 + 324) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
                sub_140465670((void *)a1 + 256); return;
            }
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                *(uint32_u *)(v4 + 324) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
                sub_140465670((void *)a1 + 256); return;
            }
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                *(uint32_u *)(v4 + 324) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
                sub_140465670((void *)a1 + 256); return;
            }
            v10 = v8->f0x30_32;
            if ((v9 & v10) == v10) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                    v13 = (struct s_1409ef9b0_33 *)sub_144da31b0(v5);
                    v14 = v12 + 112;
                    local_88 = *(uint128_t *)v14;
                    sub_144dc3790(&local_88, &local_68);
                    v15 = (void *)(v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_98 = local_68;
                    sub_145020110(v15, &local_98, 1);
                    v16 = *(ptr_u *)(v4 + 312);
                    if (v16 != NULL) {
                        local_a8 = *(uint128_t *)v14;
                        sub_144dc3790(&local_a8, local_78);
                        sub_1451c5ee0(v16, local_78);
                        sub_140221e60(v16, v12);
                    }
                }
            }
            *(uint32_u *)(v4 + 324) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
            sub_140465670((void *)a1 + 256); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x110_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x110_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x110_64;
        do {
            local_b0 = v26;
            for (; v26 <= 4294967295; v26 = local_b0) {
                if ((uint8_t)sub_140006180((void *)a1 + 272, 1, &local_b0) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_b0 != (uint64_t)v26);
    L_b18:
        v1 = v17;
    }
}
