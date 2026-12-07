#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/animation/animation_144f92420.h"
#include "americas/src/sub_story/game/task/ai_144fe0c70.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_14025ef10(struct s_14025ef10_0 *a1, struct s_144db8f30_0 *a2, struct s_14025ef10_2 *a3, uint8_t a4)
{
    uint64_t v1, v5;
    struct s_144db8f30_0 *v2;
    struct s_144db8f30_1 *v3;
    uint32_t v4, v6, v10, v12, v14;
    bool v7, v11, v16, v20;
    uint8_t v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a3->f0x0_64;
    local_51 = a4;
    if (v1 == 0 || a3->f0x8_64 == 0) {
        v2 = a2;
    } else {
        sub_145054ec0(a3);
        v2 = (struct s_144db8f30_0 *)__clobbered_rdx;
    }
    v3 = (struct s_144db8f30_1 *)sub_144f92420(__noarg, v2);
    *(ptr_u *)&local_50[8] = v3;
    sub_144db8f30(a2, v3);
    v4 = a1->f0x108_32;
    for (;;) {
        v5 = v4;
        if ((v4 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&a1->f0x108_32, v4, v4 | 0x1000000);
            v7 = v4 == v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            sub_144fe0c70(a1, *(uint64_u *)&local_50[8], a3);
            sub_140465670((void *)a1 + 264);
            if (local_51 == 0) {
                v8 = atomic_or8((uint64_t)&a1->f0x134_8, 2);
            } else {
                sub_1451e6af0(a1);
                v9 = atomic_and8((uint64_t)&a1->f0x134_8, 253);
            }
            return;
        }
        v10 = atomic_cas32((uint64_t)&a1->f0x108_32, v4, v4 + 0x10000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v5 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
        v13 = a1->f0x118_64;
        v14 = v12;
        while (v14 != 0) {
            if (v13 < 4294967296) {
                pause();
                v13 = a1->f0x118_64;
            } else {
                v15 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v16 = v13 == v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b19;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = a1->f0x118_64;
        do {
            *(uint64_u *)local_50 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 280, 1, local_50) != 0) goto L_b19;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_50 != (uint64_t)v18);
    L_b19:
        v4 = v5;
    }
}
