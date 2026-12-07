#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_14042b530(struct s_14042b530_0 *a1, struct s_144da31b0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v9, v11, v13;
    bool v3, v10, v15, v19;
    struct s_14042b530_32 *v4;
    struct s_14042b530_34 *v6;
    struct s_14042b530_33 *v7;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14042b530_32 *)sub_144da31b0(a2);
            if (v4 == NULL || (v4->f0xf7_8 & 0x40) != 0) {
                sub_140465670((void *)a1 + 800); return;
            }
            if (a1->f0x3d4_8 != 1) {
                v5 = *(uint32_u *)&local_50[12];
                if (v5 != -1) {
                    v6 = (struct s_14042b530_34 *)sub_144da31b0(a2);
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v5;
                }
            } else {
                v7 = (struct s_14042b530_33 *)sub_144da31b0(a2);
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
            }
            sub_140318010(sub_144da31b0(a2), 0x7585d45d);
            sub_140465670((void *)a1 + 800); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x330_64;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = a1->f0x330_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x330_64;
        do {
            *(uint64_u *)local_50 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, local_50) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_50 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
