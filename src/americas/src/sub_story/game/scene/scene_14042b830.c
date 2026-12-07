#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042b830.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"

void sub_14042b830(struct class_1461d96f0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v4, *v6, *v7, *v8, *v9;
    struct s_14042b830_32 *v5;
    uint64_t v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_50;

    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1 + 832;
            v5 = (struct s_14042b830_32 *)sub_144da31b0(v4);
            if (v5 != NULL) {
                sub_144e63040(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), 0.0);
                v6 = (void *)sub_144da31b0(v4);
                v7 = *(ptr_u *)v6;
                VTCALL(v7, 3)(v6, 0x85995b82, v7);
                v8 = (void *)sub_144da31b0(v4);
                v9 = *(ptr_u *)v8;
                VTCALL(v9, 3)(v8, 0x44fbeafa, v9);
                a1->vt->vf22(a1, a2);
            }
            sub_140465670((void *)a1 + 800); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x330_64;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = a1->f0x330_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x330_64;
        do {
            local_50 = v19;
            for (; v19 <= 4294967295; v19 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, &local_50) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_50 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
