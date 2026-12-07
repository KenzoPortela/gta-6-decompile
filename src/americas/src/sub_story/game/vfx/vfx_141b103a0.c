#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b103a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10230.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_1452327c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/scene/scene_145387f50.h"
#include "americas/src/sub_story/game/scene/scene_145388040.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b103a0(struct s_141b103a0_0 *a1, struct s_141b103a0_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v8, v9, v11, v12, v13, v19, v23, v28;
    uint32_t v2, v10, v18, v21, v27, v30;
    struct s_141b103a0_32 *v3, *v6, *v22, *v25;
    bool v4;
    struct s_141b103a0_34 *v5;
    struct s_141b103a0_33 *v7, *v24;
    uint64_t v14, v15, v16, v17, v26;
    struct s_141b103a0_35 *v20;
    struct s_141b103a0_36 *v29;
    uint8_t local_62c8[40];
    uint64_t local_62a0;
    uint128_t local_6298;
    uint128_t local_6288;
    uint8_t local_6278[24];
    uint8_t local_6260[24];
    uint8_t local_6248[25096];

    __chkstk();
    v1 = (a2->f0x18_8 & 0xf0) + 1;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    a2->f0x18_8 = v1;
    v3 = (struct s_141b103a0_32 *)a2->f0x0_64;
    v4 = v3 == NULL;
    if (v4) {
        if (a3 == 0) {
            return;
        }
        v5 = (struct s_141b103a0_34 *)sub_1450fb340(a1->f0x270_32);
    } else {
        v6 = v3;
        do {
            v7 = (struct s_141b103a0_33 *)v6->f0x0_64;
            if (v7->f0x60_64 != 0) {
                v8 = 0;
            } else {
                v8 = (v7->f0xb4_8 & 4) == 0;
            }
            v9 = ((uint8_t)v2 & 0xfe) | (v8 & (uint8_t)v2);
            a2->f0x18_8 = v9;
            v10 = v7->f0x60_64 != 0 ? 2 : (uint32_t)((uint8_t)v2 & 2);
            v11 = (v9 & 0xfd) | (uint8_t)v10;
            a2->f0x18_8 = v11;
            v12 = (v11 & 0xfb) | (uint8_t)(v7->f0xa0_f32 > 0.0f ? 4 : (uint32_t)((uint8_t)v2 & 4));
            a2->f0x18_8 = v12;
            v13 = (v12 & 0xf7) | (uint8_t)(v7->f0x78_32 != 0 ? 8 : (uint32_t)((uint8_t)v2 & 8));
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v13;
            a2->f0x18_8 = v13;
            v6 = (struct s_141b103a0_32 *)v6->f0x8_64;
            rdi = v10;
        } while (v6 != NULL);
        if (a3 == 0) {
            return;
        }
        v5 = (struct s_141b103a0_34 *)sub_1450fb340(a1->f0x270_32);
        if ((uint8_t)v10 != 0) {
            return;
        }
    }
    v14 = 0;
    do {
        v15 = (uint64_t)local_62c8 + v14;
        sub_145387f50(v15 + 128);
        sub_145387f50(v15 + 176);
        sub_145387f50(v15 + 224);
        sub_145387f50(v15 + 272);
        sub_145387f50(v15 + 320);
        sub_145387f50(v15 + 368);
        sub_145387f50(v15 + 416);
        sub_145387f50(v15 + 464);
        sub_145387f50(v15 + 512);
        sub_145387f50(v15 + 560);
        sub_145387f50(v15 + 608);
        sub_145387f50(v15 + 656);
        sub_145387f50(v15 + 704);
        sub_145387f50(v15 + 752);
        sub_145387f50(v15 + 800);
        sub_145387f50(v15 + 848);
        *(uint32_u *)(v15 + 896) = 0;
        v14 = v14 + 784;
    } while (v14 != 0x6200);
    local_62a0 = 0;
    if (v4) {
        v16 = 0;
        a2->f0x18_8 = ((uint8_t)v2 & 0xfa) + 1;
    } else {
        local_6288 = *(uint128_t *)(v3->f0x0_64 + 208);
        sub_145388040(&local_6288, (void *)a1 + 48, local_6248, &local_62a0, 0);
        v16 = local_62a0;
        if (v16 != 0) {
            v17 = (int32_t)((uint32_t)((v16 - (uint64_t)local_6248) >> 4) * 0x1a1f58d1 + 1);
            if (v5 == NULL) {
                v18 = 0x1ffff;
            } else {
                v19 = v5->f0x30_8;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                v21 = (uint32_t)(((uint64_t)v5 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)local_6260 = v18;
            *(uint32_u *)&local_6260[4] = 0;
            *(ptr_u *)&local_6260[8] = a1;
            *(uint64_u *)&local_6260[16] = v17;
            sub_1452327c0(sub_1452327e0(local_6260), 1);
        }
        v22 = (struct s_141b103a0_32 *)a2->f0x0_64;
        if (v22 == NULL) {
            v23 = a2->f0x18_8;
            a2->f0x18_8 = (v23 & 0xfa) + 1;
        } else {
            do {
                v24 = (struct s_141b103a0_33 *)v22->f0x0_64;
                v24->f0xb4_8 = v24->f0xb4_8 | 4;
                sub_141b10230(v24);
                v24->f0xa0_32 = 0;
                v22 = (struct s_141b103a0_32 *)v22->f0x8_64;
            } while (v22 != NULL);
            v25 = (struct s_141b103a0_32 *)a2->f0x0_64;
            a2->f0x18_8 = (a2->f0x18_8 & 0xfa) + 1;
            if (v25 != NULL) {
                local_6298 = *(uint128_t *)(v25->f0x0_64 + 208);
                sub_145388040(&local_6298, (void *)a1 + 304, local_6248, &local_62a0, 0);
                v16 = local_62a0;
            }
        }
    }
    if (v16 == 0) {
        return;
    }
    v26 = (int32_t)((uint32_t)((v16 - (uint64_t)local_6248) >> 4) * 0x1a1f58d1 + 33);
    if (v5 == NULL) {
        v27 = 0x1ffff;
    } else {
        v28 = v5->f0x30_8;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
        v30 = (uint32_t)(((uint64_t)v5 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_6278 = v27;
    *(uint32_u *)&local_6278[4] = 0;
    *(ptr_u *)&local_6278[8] = a1;
    *(uint64_u *)&local_6278[16] = v26;
    sub_1452327c0(sub_1452327e0(local_6278), 1);
    return;
}
