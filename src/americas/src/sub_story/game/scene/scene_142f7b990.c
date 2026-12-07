#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142f7b990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_142f7b990(struct s_142f7b990_0 *a1, uint64_t a2, struct s_142f7b990_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v12, v13, v14;
    struct class_1462e6510 *v2;
    struct s_142f7b990_32 *v3;
    struct s_1400746e0_0 *v6;
    uint64_t v7;
    uint8_t v9;
    struct s_142f7b990_33 *v11;
    void *v15, *v16, *v17, *v18;
    uint32_t local_9c;
    uint8_t local_98[107];

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct class_1462e6510 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    a3->f0x94_8 = a3->f0x94_8 | 0x80;
    a3->f0x90_8 = 255;
    if (v2 != NULL) {
        if (a1->f0x8_32 != 0) {
            if ((uint8_t)class_1462e6510__vf81(v2) != 0) {
                local_9c = 0xffffffff;
                v6 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v2);
                if (v6 != NULL) {
                    v7 = sub_1400746e0(v6, a1->f0x8_32, &local_9c);
                    v8 = local_9c;
                    if (((uint8_t)v7 & (v8 != -1)) != 0) {
                        *(uint8_t *)&local_98[106] = 0;
                        *(ptr_u *)local_98 = v2;
                        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
                        *(uint128_t *)&local_98[32] = 0;
                        *(uint64_u *)&local_98[48] = 0;
                        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
                        *(uint128_t *)&local_98[64] = 0;
                        *(uint64_u *)&local_98[80] = 0;
                        *(uint64_u *)&local_98[88] = 0x3f80000000000000;
                        *(uint16_u *)&local_98[104] = 0;
                        *(uint32_u *)&local_98[20] = 0xffffffff;
                        *(uint32_u *)&local_98[16] = v8;
                        *(uint64_u *)&local_98[96] = 8;
                        sub_1412854e0(a3, local_98);
                        v9 = 1;
                        goto L_b14;
                    }
                }
            }
        }
    }
    if (a1->f0xc_8 != 1) {
        sub_1409a12c0(a3, a1->f0xf_8, 0, 1);
        goto L_b24;
    }
    v9 = 0;
L_b14:
    v10 = a1->f0x4_32;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)&g_1499a9fe0;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) <= 0x1ffff) {
            v14 = v11->f0x30_32;
            if ((v13 & v14) == v14) {
                v15 = (void *)v11->f0x0_64;
                if (v15 != NULL) {
                    v16 = v15 + v12 * v11->f0x8_32;
                    if (sub_1419cdf40(*(uint64_u *)(v16 + 9528), *(uint32_u *)(v16 + 9536), 0x2c2a0274) == 0) {
                        if (a1->f0xe_8 == 0) {
                            sub_14509ce30(a3, 1, 1, 0);
                        }
                        sub_142f7bf70(v16, a3, 0x2c2a0274, 1, a1->f0xd_8);
                    }
                }
            }
        }
    }
    if (v9 == 0) {
        sub_1409a12c0(a3, a1->f0xf_8, 0, 1);
    }
L_b24:
    v17 = (void *)a3->f0x38_64;
    if (v17 != NULL && (*(uint8_t *)(v17 + 25) & 0x10) == 0) {
        v18 = v17 + 257;
        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xf5;
    }
    return;
}
