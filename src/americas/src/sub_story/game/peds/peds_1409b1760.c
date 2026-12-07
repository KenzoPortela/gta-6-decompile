#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/animation/animation_142b866e0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

void sub_1409b1760(void *a1)
{
    struct s_1409b1760_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_1499ab138;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = (void *)(*(uint64_u *)(v4 + v5 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if (v6 != NULL && *(uint8_t *)(v6 + 48) == 2) {
            sub_1409b17e0(v6, a1);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1409b17e0(struct s_1409b17e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_1409b1970_0 *v2;
    struct s_1409b1860_0 *v4;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = a2;
    v1 = a1->f0x9c_32;
    v2 = (struct s_1409b1970_0 *)sub_140aa52a0(v1, 0xd95d39a4);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1409b1970(v2, a2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1409b1860_0 *)sub_140aa52a0(v3, 0x1324c9da);
    if (v4 != NULL) {
        sub_1409b1860(v4, a2);
    }
    *(ptr_u *)local_28 = a1;
    *(ptr_u *)&local_28[8] = &local_30;
    sub_14506f840(local_28, sub_142b866e0);
    return;
}

void sub_1409b1860(struct s_1409b1860_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v5, v8, v9;
    void *v3, *v6, *v7;
    struct s_1409b1860_33 *v4;
    struct s_1409b1860_34 *v10;
    struct s_1409b1860_35 *v11;
    uint8_t local_68[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1403dd990(local_68, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(ptr_u *)&local_68[32];
    v5 = v2;
    v6 = v3;
    do {
        v7 = *(ptr_u *)v3;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)*(uint64_u *)v7;
        }
        v9 = a1->f0x30_32;
        if (v9 == 0) goto continue_b9;
        v10 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v8 % v9) << 3));
        for (; v10 != NULL; v10 = v10->f0x18_64) {
            if (v8 != v10->f0x0_32) continue;
            v11 = (struct s_1409b1860_35 *)sub_14053f6a0(v4->f0x13c_32, v4->f0x140_64, v10->f0x10_32);
            if (v11 == NULL) break;
            if (sub_140b961e0(v11->f0x17fc_32) != a2) break;
            sub_140dd72d0((void *)v11 + 5632, 0);
            v5 = a1->f0x1c_32;
            v6 = (void *)a1->f0x20_64;
            break;
        }
    continue_b9:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}

void sub_1409b1970(struct s_1409b1970_0 *a1, uint64_t a2)
{
    uint64_t v1, v18;
    uint32_t v2, v5, v8, v9, v12, v15, v16;
    void *v3, *v6, *v7, *v13, *v14;
    struct s_1409b1970_33 *v4;
    struct s_1409b1970_34 *v10;
    struct s_1409b1970_36 *v11;
    struct s_1409b1970_35 *v17;
    uint8_t local_68[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1403dd990(local_68, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(ptr_u *)&local_68[32];
    if (a2 != 0) {
        v5 = v2;
        v6 = v3;
        for (;;) {
            v7 = *(ptr_u *)v3;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)*(uint64_u *)v7;
            }
            v9 = a1->f0x30_32;
            if (v9 == 0) goto continue_b6;
            v10 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v8 % v9) << 3));
            for (; v10 != NULL; v10 = v10->f0x18_64) {
                if (v8 != v10->f0x0_32) continue;
                v11 = (struct s_1409b1970_36 *)sub_14053f6a0(v4->f0x13c_32, v4->f0x140_64, v10->f0x10_32);
                if (v11 == NULL) break;
                if (sub_140b961e0(v11->f0x17fc_32) != a2) break;
                sub_140dd72d0((void *)v11 + 5632, 0);
                v5 = a1->f0x1c_32;
                v6 = (void *)a1->f0x20_64;
                break;
            }
        continue_b6:
            v3 = v3 + 8;
            if ((uint64_t)v3 == (uint64_t)v6 + ((uint64_t)v5 << 3)) {
                return;
            }
        }
    }
    v12 = v2;
    v13 = v3;
    for (;;) {
        v14 = *(ptr_u *)v3;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = *(uint32_u *)*(uint64_u *)v14;
        }
        v16 = a1->f0x30_32;
        if (v16 != 0) {
            v17 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v15 % v16) << 3));
            for (; v17 != NULL; v17 = v17->f0x18_64) {
                if (v15 != v17->f0x0_32) continue;
                v18 = sub_14053f6a0(v4->f0x13c_32, v4->f0x140_64, v17->f0x10_32);
                if (v18 == 0) break;
                sub_140dd72d0(v18 + 5632, 0);
                v12 = a1->f0x1c_32;
                v13 = (void *)a1->f0x20_64;
                break;
            }
        }
        v3 = v3 + 8;
        if ((uint64_t)v3 == (uint64_t)v13 + ((uint64_t)v12 << 3)) break;
    }
    return;
}
