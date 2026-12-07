#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042b9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/script/script_1451729d0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/audio/audio_1455af4f0.h"

void sub_14042b9d0(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2, v12, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v4, *v6, *v7, *v8, *v9, *v13;
    struct s_14042b9d0_32 *v5;
    uint128_t v10, v14;
    struct s_14042b9d0_33 *v11;
    struct s_14042b9d0_34 *v15;
    uint64_t v16, v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_70;

    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1 + 824;
            v5 = (struct s_14042b9d0_32 *)sub_144da31b0(v4);
            if (v5 != NULL) {
                sub_144e63040(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), 0.0);
                v6 = (void *)sub_144da31b0(v4);
                v7 = *(ptr_u *)v6;
                VTCALL(v7, 3)(v6, 0x85995b82, v7);
                v8 = (void *)sub_144da31b0(v4);
                v9 = *(ptr_u *)v8;
                VTCALL(v9, 3)(v8, 0x44fbeafa, v9);
                v10 = a1->vt->vf12(a1);
                sub_1451729d0(a1->f0x1c8_64, v4, a1->f0x39c_32, v10);
                v11 = (struct s_14042b9d0_33 *)sub_144da31b0(v4);
                v12 = *(uint32_u *)&g_14ab73a8c;
                v13 = *(ptr_u *)&g_14ab73aa0;
                ((void (*)(FD_ANYARGS))sub_1455af4f0)(v11->f0xd4_16 * v12 + *(uint64_u *)(v13 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v14);
                v15 = (struct s_14042b9d0_34 *)sub_144da31b0(v4);
                v16 = (uint64_t)v15->f0x7e_8 * 0x8ad0;
                sub_1451730b0(v15->f0xd4_16 * v12 + *(uint64_u *)(v13 + v16 + 0x8ac0), insert128(v14, as_u32(as_f32((uint32_t)v14) * a1->f0x3a4_f32), 0, 32));
                a1->vt->vf21(a1, v16);
            }
            sub_140465670((void *)a1 + 800); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x330_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x330_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x330_64;
        do {
            local_70 = v26;
            for (; v26 <= 4294967295; v26 = local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, &local_70) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_70 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}
