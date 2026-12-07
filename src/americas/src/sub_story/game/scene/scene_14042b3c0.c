#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042b3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"

void sub_14042b3c0(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint128_t v5;
    struct s_14042b3c0_32 *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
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
            v4 = (void *)a1 + 864;
            if (sub_144da31b0(v4) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_142433840)(a1->f0x3b8_32,   &v5);
                v6 = (struct s_14042b3c0_32 *)sub_144da31b0(v4);
                sub_144e63040(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), insert128(v5, as_u32(as_f32((uint32_t)v5) + a1->f0x3a0_f32), 0, 32));
            }
            sub_140465670((void *)a1 + 800); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = a1->f0x330_64;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = a1->f0x330_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = a1->f0x330_64;
        do {
            local_50 = v16;
            for (; v16 <= 4294967295; v16 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, &local_50) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_50 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
