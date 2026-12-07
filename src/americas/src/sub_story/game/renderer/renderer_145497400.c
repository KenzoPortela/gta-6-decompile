#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145497400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_145497400(uint64_t a1)
{
    struct s_145497400_32 *v1;
    uint32_t v2, v3;
    struct s_145497400_33 *v4;
    void *v5;
    uint8_t local_20[16];
    uint8_t local_10[12];

    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint32_u *)&g_1477d8a0c <= v2) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_1477d8a10 + ((uint64_t)v2 << 2));
    if (v3 != -1) {
        v4 = *(ptr_u *)&g_1477d89f8;
        v5 = (void *)v4 + (uint64_t)*(uint8_t *)&g_1477d8a00 * 40;
        if (*(uint32_u *)(*(uint16_u *)(v5 + 24) + (*(uint32_u *)(v5 + 20) * (uint64_t)v3 + *(uint64_u *)(v5 + 8))) == v2 && v3 != v4->f0x4_32) {
            *(ptr_u *)local_10 = (void *)&g_1477d89f0;
            *(uint32_u *)&local_10[8] = v3;
            sub_145497490(&g_1477d89f0, local_20, local_10);
        }
    }
    return;
}

void sub_145497490(struct s_145497490_0 *a1, struct s_145497490_1 *a2, struct s_145497490_2 *a3)
{
    struct s_145497490_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v11, v15, v16, v17, v19, v21, v24, v25, v30;
    void *v4, *v8, *v14, *v18, *v28, *v29, *v33, *v34, *v35;
    uint64_t v10, v12, v13, v20, v22, v23, v26, v27, v31, v32;

    v1 = (struct s_145497490_32 *)a1->f0x8_64;
    v2 = a3->f0x8_32;
    v3 = v1->f0x4_32 - 1;
    if (v3 != v2) {
        v4 = (void *)v1 + (uint64_t)a1->f0x10_8 * 40;
        v5 = *(uint32_u *)(*(uint16_u *)(v4 + 24) + (v3 * (uint64_t)*(uint32_u *)(v4 + 20) + *(uint64_u *)(v4 + 8)));
        v6 = a1->f0x1c_32;
        if (v6 <= v5) {
            v7 = v5 + 1;
            if (v6 < v7) {
                if (a1->f0x18_32 < v7) {
                    v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                    v9 = a1->f0x1c_32;
                    if (v9 != 0) {
                        memcpy(v8, a1->f0x20_64, (uint64_t)v9 << 2);
                    }
                    v10 = a1->f0x20_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x20_64 = (uint64_t)v8;
                    a1->f0x18_32 = v7;
                    v11 = a1->f0x1c_32;
                    v12 = v7;
                } else {
                    v11 = v6;
                    v12 = v7;
                    v8 = (void *)a1->f0x20_64;
                }
                if (v11 != v7) {
                    v13 = v11;
                    memset(v8 + (v13 << 2), ((uint64_t)a2 & 0xffffffffffffff00) | 255, (v12 - v13) << 2);
                }
            }
            a1->f0x1c_32 = v7;
            v1 = (struct s_145497490_32 *)a1->f0x8_64;
        }
        *(uint32_u *)(a1->f0x20_64 + ((uint64_t)v5 << 2)) = v2;
    }
    v14 = (void *)v1 + (uint64_t)a1->f0x10_8 * 40;
    v15 = *(uint32_u *)(*(uint16_u *)(v14 + 24) + (*(uint32_u *)(v14 + 20) * (uint64_t)v2 + *(uint64_u *)(v14 + 8)));
    v16 = a1->f0x1c_32;
    if (v16 <= v15) {
        v17 = v15 + 1;
        if (v16 < v17) {
            if (a1->f0x18_32 < v17) {
                v18 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                v19 = a1->f0x1c_32;
                if (v19 != 0) {
                    memcpy(v18, a1->f0x20_64, (uint64_t)v19 << 2);
                }
                v20 = a1->f0x20_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x20_64 = (uint64_t)v18;
                a1->f0x18_32 = v17;
                v21 = a1->f0x1c_32;
                v22 = v17;
            } else {
                v21 = v16;
                v22 = v17;
                v18 = (void *)a1->f0x20_64;
            }
            if (v21 != v17) {
                v23 = v21;
                memset(v18 + (v23 << 2), ((uint64_t)a2 & 0xffffffffffffff00) | 255, (v22 - v23) << 2);
            }
        }
        a1->f0x1c_32 = v17;
        v1 = (struct s_145497490_32 *)a1->f0x8_64;
    }
    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)v15 << 2)) = 0xffffffff;
    v24 = a3->f0x8_32;
    v25 = a1->f0x4_32;
    if (v25 != 0) {
        v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
        v27 = 0;
        do {
            v28 = (void *)v1 + v27;
            v29 = v28 + 4;
            v30 = *(uint32_u *)(v28 + 20);
            v31 = v30 * (uint64_t)v24;
            v32 = (*(uint32_u *)v29 - 1) * (uint64_t)v30;
            if (v31 == v32) goto continue_b9;
            v33 = *(ptr_u *)(v28 + 8);
            v34 = v33 + v32;
            v35 = v33 + v31;
            if (v30 != 4) {
                memcpy(v35, v34, v30);
            } else {
                *(uint32_u *)v35 = *(uint32_u *)v34;
            }
        continue_b9:
            *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
            v27 = v27 + 40;
        } while (v26 != v27);
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = v24;
    return;
}
