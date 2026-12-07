#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void sub_14245c1f0(struct s_14245c1f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v11, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4;
    struct s_1404a7680_0 *v5;
    struct s_14245c1f0_32 *v6;
    struct s_1451fcd90_0 *v7;
    uint64_t v9, v10, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 37))(a1)   == 0) {
                sub_140465670((void *)a1 + 800); return;
            }
            v4 = (void *)a1 + 864;
            if (sub_144da31b0(v4) != 0) {
                sub_140465670((void *)a1 + 800); return;
            }
            v5 = (struct s_1404a7680_0 *)VCALL(a1, 28)(a1);
            if (v5 == NULL) {
                sub_140465670((void *)a1 + 800); return;
            }
            v6 = *(ptr_u *)&g_14ab5cdf8;
            v7 = (struct s_1451fcd90_0 *)v6->f0xc70_64;
            *(ptr_u *)&local_50[8] = v6;
            v8 = (uint32_t)sub_1451fcdb0(v7);
            if (v8 != 0 && v7 != NULL) {
                v9 = 0;
                v10 = v8 - 1;
                do {
                    v11 = (uint32_t)(v9 + v10) >> 1;
                    v12 = (uint32_t)sub_1451fcd90(v7, v11);
                    if (v12 < a2) {
                        v9 = v11 + 1;
                    } else {
                        if (v12 <= a2) {
                            sub_145213f90(local_50, v7, *(uint32_u *)(*(uint64_u *)&local_50[8] + 3196), v11);
                            sub_1404a75b0(v5, *(uint64_u *)local_50, v4, 0);
                            sub_140465670((void *)a1 + 800); return;
                        }
                        v10 = v11 - 1;
                    }
                } while ((int32_t)v9 <= (int32_t)v10);
            }
            *(uint64_u *)local_50 = 0xffffffffffffffff;
            sub_1404a75b0(v5, *(uint64_u *)local_50, v4, 0);
            sub_140465670((void *)a1 + 800); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x330_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = a1->f0x330_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x330_64;
        do {
            local_58 = v22;
            for (; v22 <= 4294967295; v22 = local_58) {
                if ((uint8_t)sub_140006180((void *)a1 + 816, 1, &local_58) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_58 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
