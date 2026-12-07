#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145361410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14067e450.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145361410(void *a1)
{
    void *v1, *v6, *v9, *v10, *v11, *v12, *v13, *v25;
    struct s_145361410_33 *v2;
    uint32_t v3, v4, v7, v8, v16, v17, v19, v20, v22, v26, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v5, v18, v21, v23;
    struct s_1406bce60_0 *v14;
    struct s_145361410_34 *v15;
    bool v24;
    uint8_t v27;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[68];

    v1 = (void *)((uint64_t)a1 + 0x131f1a);
    *(uint8_t *)v1 = 0;
    v2 = *(ptr_u *)&g_14a21b698;
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x28_64;
        v7 = v2->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return;
    }
    do {
        v9 = (void *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v5);
        v10 = v9 + 168;
        if (*(uint8_t *)v10 == 1) {
            v11 = v9 + 72;
            v12 = v9 + 76;
            if ((uint8_t)sub_14116e0b0(*(uint32_u *)v11, *(uint8_t *)v12) != 0) {
                if ((uint8_t)sub_14116e0d0(*(uint32_u *)v11, *(uint8_t *)v12) == 0) goto L_b8;
            }
            v13 = v9 + 160;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                sub_1406bce60(v14);
                *(uint64_u *)v13 = 0;
            }
            sub_1411536a0(v9);
            v15 = *(ptr_u *)&g_14a21b698;
            v16 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v15->f0x20_64;
            v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v21 = v19 & 0x1ffff;
            v22 = v19 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v18 & 0x1ffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v21) + 0x100000000);
                v24 = v18 == v23;
                if (v18 != v23) {
                    v18 = v24 ? v18 : v23;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v9);
            }
        } else {
            v25 = v9 + 170;
            v26 = *(uint32_u *)(v9 + 72);
            v27 = *(uint8_t *)(v9 + 76);
            if (*(uint8_t *)v25 == 1) {
                if ((uint8_t)sub_14116e0b0(v26, v27) == 0) {
                    sub_1411538f0(local_98);
                    v28 = *(uint32_u *)(v9 + 176);
                    if (v28 != 2) {
                        if (v28 == 1) {
                            *(uint32_u *)&local_98[48] = *(uint32_u *)(v9 + 48);
                        }
                    } else {
                        local_a8 = *(uint128_t *)(v9 + 16);
                        local_b8 = *(uint128_t *)v9;
                        sub_1418491b0(local_98, *(uint32_u *)(v9 + 44), *(uint64_u *)(v9 + 200), &local_b8, &local_a8);
                    }
                    *(uint8_t *)v10 = 1;
                    *(uint8_t *)v25 = 0;
                    *(uint32_u *)local_98 = *(uint32_u *)(v9 + 32);
                    *(uint32_u *)&local_98[56] = *(uint32_u *)(v9 + 40);
                    *(uint8_t *)&local_98[53] = 1;
                    *(uint8_t *)&local_98[60] = *(uint8_t *)(v9 + 169);
                    *(uint32_u *)&local_98[64] = *(uint32_u *)(v9 + 52);
                    sub_141849070(v9 + 64, local_98, 1);
                    sub_141153750(local_98);
                }
            } else if ((uint32_t)sub_14067e450(v26, v27) == 0) {
                if (*(int32_u *)&g_148ef7c34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_148ef7c34);
                    if (*(uint32_u *)&g_148ef7c34 == -1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                            v29 = *(uint32_u *)&g_148ef7c30;
                        } else {
                            v29 = 0;
                        }
                        *(uint32_u *)&g_148ef7c30 = v29 | 0x1bc0;
                        sub_1455db934(&g_148ef7c34);
                    }
                }
                v30 = *(uint32_u *)(v9 + 36);
                *(uint8_t *)v1 = *(uint8_t *)v1 | ((v3 - (v3 < v30 ? 0 : v30) < 100) & ((*(uint32_u *)(v9 + 40) & *(uint32_u *)&g_148ef7c30) != 0));
            }
        }
    L_b8:
        v31 = v2->f0xc_32;
        v32 = v5 + 1;
        v33 = v31 > v32 ? v31 : v32;
        v34 = v33 - 1;
        for (;;) {
            if (v34 == (uint32_t)v5) {
                v5 = v33;
                break;
            }
            v35 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v35 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                v5 = v35;
                break;
            }
            v5 = v35;
        }
    } while ((uint32_t)v5 != v4);
    return;
}
