#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3dd0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14663f008 *sub_1445c3dd0(struct s_1445c3dd0_0 *a1)
{
    struct s_1445c3dd0_32 *v1, *v9;
    uint64_t v2, v4, v6, v11;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5b0_0 *v5;
    void *v7, *v13, *v16;
    struct class_14663f008 *v8;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5b0_0 *v15;
    struct s_14503e5c0_0 *v17;
    struct s_14503e5c0_0 *v18;
    struct s_14503e5c0_0 *v19;
    uint8_t local_50[40];

    if ((a1->f0xd0_8 & 2) == 0) {
        v1 = (struct s_1445c3dd0_32 *)a1->f0x38_64;
        sub_1416d6920((void *)v1 + 72, (void *)v1 + 72, v1->f0x50_64 + 1);
        v2 = v1->f0x48_64 + v1->f0x50_64 * 40;
        *(uint32_u *)(v2 - 24) = a1->f0x60_32;
        *(uint128_u *)(v2 - 40) = *(uint128_u *)((void *)a1 + 80);
        v3 = (struct s_14503e5b0_0 *)a1->f0x68_64;
        if (v3 != NULL) {
            sub_14503e5b0(v3);
            v4 = a1->f0x68_64;
        } else {
            v4 = 0;
        }
        *(uint64_u *)(v2 - 16) = v4;
        v5 = (struct s_14503e5b0_0 *)a1->f0x70_64;
        if (v5 != NULL) {
            sub_14503e5b0(v5);
            v6 = a1->f0x70_64;
        } else {
            v6 = 0;
        }
        *(uint64_u *)(v2 - 8) = v6;
        a1->f0x78_32 = v1->f0x50_32;
    }
    v7 = *(ptr_u *)(a1->f0x28_64 + 40);
    v8 = (struct class_14663f008 *)VCALL(v7, 10)(v7, 80, 0);
    v8->f0x8_32 = 1;
    v8->vt = (void *)&g_14663f008;
    *(uint128_u *)((void *)v8 + 16) = 0;
    sub_14538eaf0((void *)v8 + 32);
    v8->f0x40_32 = 0xffffffff;
    v8->f0x44_16 = 0;
    v8->f0x46_8 = 0;
    *(uint128_u *)&local_50[24] = 0;
    v9 = (struct s_1445c3dd0_32 *)a1->f0x38_64;
    VCALL(v9, 5)(v9, a1->f0x78_32, local_50);
    sub_14503e5b0(v8);
    v10 = *(ptr_u *)&local_50[24];
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    *(ptr_u *)&local_50[24] = v8;
    v11 = *(uint64_u *)(a1->f0x38_64 + 72) + (uint64_t)(a1->f0x78_32 - 1) * 40;
    *(uint32_u *)(v11 + 16) = *(uint32_u *)&local_50[16];
    *(uint128_u *)v11 = *(uint128_u *)local_50;
    v12 = *(ptr_u *)&local_50[24];
    if (v12 != NULL) {
        sub_14503e5b0(v12);
    }
    v13 = (void *)(v11 + 24);
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    *(uint64_u *)v13 = *(uint64_u *)&local_50[24];
    v15 = *(ptr_u *)&local_50[32];
    if (v15 != NULL) {
        sub_14503e5b0(v15);
    }
    v16 = (void *)(v11 + 32);
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v18 = *(ptr_u *)&local_50[32];
    *(ptr_u *)v16 = v18;
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    v19 = *(ptr_u *)&local_50[24];
    if (v19 != NULL) {
        sub_14503e5c0(v19);
    }
    sub_14503e5c0(v8);
    return v8;
}
