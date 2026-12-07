#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1453e2910.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8cd0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8f20.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"

void sub_1453e2910(void)
{
    uint64_t v1, v4, v5, v7, v11, v17, v18, v19, v21, v22, v25, v26, v27, v28, v29, v35;
    uint32_t v2, v6, v8, v9, v10, v12, v13, v14, v15, v20, v23, v30, v31, v32, v33, v34;
    bool v3, v16, v24;

    v1 = *(uint32_u *)&g_149a9be64;
    for (;;) {
        v2 = atomic_cas32((uint64_t)&g_149a9be64, (uint32_t)v1, 0);
        v3 = (uint32_t)v1 == v2;
        v4 = v3 ? v1 : (uint64_t)v2;
        if ((uint32_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((uint32_t)v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(g_149a9b0a4 + (v5 << 2));
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)&g_149a63220;
                if (*(uint32_u *)&g_149a63228 - *(uint32_u *)&g_149a63224 < v8) {
                    v9 = v8;
                    do {
                        v10 = v9 - 1;
                        v11 = *(uint32_u *)&g_149a63228;
                        for (;;) {
                            v12 = *(uint32_u *)(*(uint64_u *)&g_149a63230 + ((uint64_t)((uint32_t)v11 & v10) << 2));
                            if (v12 != (uint32_t)v11) {
                                v13 = *(uint32_u *)&g_149a63228;
                                if (v12 < (uint32_t)v11) break;
                                v11 = v13;
                            } else {
                                v14 = v11 + 1;
                                v15 = atomic_cas32((uint64_t)&g_149a63228, (uint32_t)v11, v14);
                                v16 = (uint32_t)v11 == v15;
                                v17 = v16 ? v11 : (uint64_t)v15;
                                if ((uint32_t)v11 == v15) {
                                    v18 = (uint64_t)((uint32_t)v17 & v10) << 2;
                                    *(uint32_u *)(*(uint64_u *)&g_149a63238 + v18) = v6;
                                    v19 = *(uint64_u *)&g_149a63230 + v18;
                                    (void)(atomic_xchg32(v19, v14));
                                    goto L_b16;
                                }
                                v11 = v17;
                            }
                        }
                        v20 = *(uint32_u *)&g_149a63220;
                        v9 = v20;
                    } while (v13 - *(uint32_u *)&g_149a63224 < v9);
                }
            L_b16:
                v7 = (uint16_t)v6;
                *(uint32_u *)(g_149a63248 + (v7 << 2)) = 0;
            }
            v21 = (uint32_t)(v7 << 2);
            *(uint32_u *)(*(uint64_u *)&g_149a64010 + v21) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64028 + v21) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64040 + v21) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64058 + v21) = 0xff7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64070 + v21) = 0xff7fffff;
            *(uint32_u *)(*(uint64_u *)&g_149a64088 + v21) = 0xff7fffff;
            sub_1407e8f20((void *)&g_149a640a0 + v7 * 208);
            v5 = v5 + 1;
            if (v5 == (uint32_t)v4) break;
        }
    }
    v22 = *(uint32_u *)&g_149a9b0a0;
    for (;;) {
        v23 = atomic_cas32((uint64_t)&g_149a9b0a0, (uint32_t)v22, 0);
        v24 = (uint32_t)v22 == v23;
        v25 = v24 ? v22 : (uint64_t)v23;
        if ((uint32_t)v22 != v23) {
            v22 = v25;
        } else {
            break;
        }
    }
    if ((uint32_t)v25 != 0) {
        v26 = (uint32_t)v25;
        v27 = (v26 << 4) + (v26 << 5);
        v28 = 0;
        do {
            v29 = v28 + (uint64_t)g_149a90bc0;
            v30 = *(uint32_u *)(g_149a90ba4 + v28);
            v31 = *(uint32_u *)(g_149a90bb4 + v28);
            v32 = *(uint32_u *)(g_149a90bb0 + v28);
            v33 = *(uint32_u *)(g_149a90ba8 + v28);
            v34 = *(uint32_u *)(g_149a90bb8 + v28);
            v35 = (uint64_t)*(uint32_u *)v29 << 2;
            *(uint32_u *)(*(uint64_u *)&g_149a64010 + v35) = *(uint32_u *)(g_149a90ba0 + v28);
            *(uint32_u *)(*(uint64_u *)&g_149a64028 + v35) = v30;
            *(uint32_u *)(*(uint64_u *)&g_149a64040 + v35) = v33;
            *(uint32_u *)(*(uint64_u *)&g_149a64058 + v35) = v32;
            *(uint32_u *)(*(uint64_u *)&g_149a64070 + v35) = v31;
            *(uint32_u *)(*(uint64_u *)&g_149a64088 + v35) = v34;
            ((void (*)(FD_ANYARGS))sub_1407e8cd0)((void *)&g_149a640a0 + (uint64_t)*(uint32_u *)v29 * 208, (uint8_t)v30, (uint8_t)v31, (uint8_t)v32);
            v28 = v28 + 48;
        } while (v27 != v28);
    }
    return;
}
