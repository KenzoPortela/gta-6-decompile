#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aa09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"

void sub_143aa09d0(struct s_143aa09d0_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v9;
    struct s_143aa09d0_32 *v4;
    struct s_14057b8e0_0 *v7;
    uint128_t v10, v11, v12;
    float v13, v14;
    uint128_t local_68;
    uint128_t local_48;

    if (a1->f0x130_16 == 0xffff) {
        return;
    }
    v1 = (void *)a1 + 32;
    if (sub_144eae720(v1) == 0 || a1->f0x130_16 == 0xffff) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) goto L_b8;
            }
        }
    }
    if (a1->f0x60_32 == -1) {
        return;
    }
L_b8:
    if (a1->f0x64_32 == -1 && a1->f0x58_64 == -1) {
        return;
    }
    sub_145316770(sub_144eae720(v1), &local_68);
    v7 = (struct s_14057b8e0_0 *)sub_140c4d430(&local_68);
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)a1->f0x110_64;
    if (v8 == NULL) {
        v9 = sub_144f97130(16);
        if (v9 != 0) {
            *(uint64_u *)v9 = 0xbf800000bf800000;
            *(uint64_u *)((void *)v9 + 8) = 0xbf800000bf800000;
        }
        a1->f0x110_64 = v9;
    } else if (!(0.0f > *(float_u *)v8)) {
        return;
    }
    local_68 = 0;
    sub_14057b8e0(a1, &local_68);
    local_48 = 0;
    sub_14057b8e0(v7, &local_48);
    v10 = v_fsub32x4(local_68, local_48);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    *(uint32_u *)a1->f0x110_64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    return;
}
