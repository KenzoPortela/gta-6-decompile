#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14207b400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_14207b400(struct s_14207b400_0 *a1, struct s_14207b400_1 *a2)
{
    uint32_t v1, v5, v8, v9, v10, v13, v14, v19, v27, v30, v31;
    struct s_14207b400_33 *v2;
    uint64_t v3, v11, v15, v17, v21, v24, v25, v28;
    struct s_14207b400_34 *v4;
    struct s_14207b400_35 *v6;
    struct s_14207b400_32 *v7, *v18;
    void *v12, *v16, *v20, *v22, *v23, *v26, *v29, *v32;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = (struct s_14207b400_33 *)a1->f0x48_64;
        v3 = (uint64_t)v1 * 152;
        for (;;) {
            v4 = (struct s_14207b400_34 *)sub_1401a3430(v2->f0x28_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xf2_8) != 0) {
                    local_74 = 0;
                    v5 = v2->f0x8_32;
                    if ((~v5 & 0x3fffff) != 0) {
                        v6 = (struct s_14207b400_35 *)sub_144e929d0(v5);
                        if (v6 != NULL && (v6->f0x99_8 & 7) == 6) {
                            *(uint128_t *)local_68 = 0;
                            sub_14075e8d0(v2->f0x10_64, v2->f0x8c_32, &local_70);
                            sub_140b4b570(v6, local_70, local_68, 0, v4, 0, &local_6c, 0, &local_74);
                            a1->f0x1c_32 = local_6c;
                            v7 = (struct s_14207b400_32 *)a1->f0x20_64;
                            if (v7 != NULL) {
                                v8 = v7->f0x4_32;
                                v9 = local_74;
                                if (((v9 != 0) & (v8 != v7->f0x0_32)) == 1) {
                                    v7->f0x4_32 = v8 + 1;
                                    *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 2) + 8) = v9;
                                }
                            }
                        }
                    }
                    sub_14075e7c0(v2, local_68);
                    v10 = a2->f0x4_32;
                    if (v10 != a2->f0x0_32) {
                        v11 = v10;
                        v12 = (void *)a2->f0x8_64;
                    } else {
                        v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        v12 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
                        v14 = a2->f0x4_32;
                        if (v14 != 0) {
                            memcpy(v12, a2->f0x8_64, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
                        }
                        v15 = a2->f0x8_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        a2->f0x8_64 = (uint64_t)v12;
                        a2->f0x0_32 = v13;
                        v11 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v11 + 1;
                    v16 = v12 + (uint64_t)(uint32_t)v11 * 12;
                    *(uint32_u *)(v16 + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v16 = *(uint64_u *)local_68;
                }
            }
            v2 = (void *)v2 + 152;
            v17 = v3 - 152;
            if (v3 == 152) break;
            v3 = v17;
        }
    }
    v18 = (struct s_14207b400_32 *)a1->f0x20_64;
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x4_32;
    if (v19 <= 1) {
        return;
    }
    v20 = (void *)v18 + 8;
    v21 = (uint64_t)v19 << 2;
    v22 = (void *)v18 + v21;
    v23 = v22 + 8;
    v24 = v21 - 4;
    v25 = 0;
    for (;;) {
        if (v24 == v25) {
            return;
        }
        v26 = (void *)v18 + v25;
        v27 = *(uint32_u *)(v26 + 8);
        v28 = v25 + 4;
        if (v27 != *(uint32_u *)(v26 + 12)) {
            v25 = v28;
        } else {
            break;
        }
    }
    v29 = (void *)v18 + 4 + v25 + 4;
    if (v29 != v22) {
        v30 = v27;
        do {
            v31 = *(uint32_u *)((void *)v18 + v28 + 12);
            if (v30 != v31) {
                v29 = v29 + 4;
                *(uint32_u *)v29 = v31;
            }
            v28 = v28 + 4;
            v30 = v31;
        } while (v24 != v28);
        v22 = v29;
    }
    v32 = v22 + 4;
    if (v32 != v23) {
        memmove(v32, v23, v20 + ((uint64_t)v18->f0x4_32 << 2) - (uint64_t)v23);
        v18->f0x4_32 = v18->f0x4_32 - (uint32_t)(((uint64_t)v23 - (uint64_t)v32) >> 2);
    }
    return;
}
