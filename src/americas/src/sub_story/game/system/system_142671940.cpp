#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142671940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14038e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ec60.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/system/system_1408c4e60.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/peds/peds_140a04570.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bf30.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30950.h"
#include "americas/src/sub_story/game/task/ai_141042c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141761aa0.h"
#include "americas/src/sub_story/game/peds/peds_142069de0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa00.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_145449ca0.h"
#include "americas/src/sub_story/game/system/system_145565da0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

void sub_142671940(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 0;
    *(uint8_t *)&g_1468fdcd0 = v1;
    return;
}

__regs_t sub_142671960(struct s_142671960_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v8, v9, v13, v14, v16, v17, v18, v23, v24, v26;
    uint64_t v4, v15, v22;
    uint8_t v5, v10, v12, v21;
    struct s_142671960_0 *v6;
    struct s_142671960_33 *v7, *v11;
    struct s_143bdecb0_0 *v19;
    struct s_142671960_35 *v20;
    struct s_142671960_34 *v25;
    struct s_141761aa0_0 *v27;

    v1 = a1->f0xe8_32;
    v3 = v1 & 2;
    v2 = v1 & 0xfffffffd;
    a1->f0xe8_32 = v2;
    v4 = sub_145565da0(a1);
    if (a1->f0x30_8 != 3) {
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = a1->f0x9c_32;
        v9 = *(uint32_u *)(sub_144e59150(v8) + 16) & 2;
        v5 = v9 >> 1;
        v7 = (struct s_142671960_33 *)sub_14501d140(v8);
        if (v7 != NULL) {
            if (__builtin_expect(!!(v7->f0x2d_8 == 1 && ((((v1 & 1) | v9) != 0) | (uint8_t)v4) == 0), 0)) {
                v6 = a1;
                v10 = v7 != NULL;
                v11 = v7;
                goto L_b9;
            }
        }
        v6 = a1;
    }
    if ((((uint8_t)v4 | v5 | (uint8_t)v1) & 1) == 0) {
        v12 = v2;
        v10 = 0;
        v11 = v7;
        v7 = NULL;
    } else {
        v10 = 0;
        v11 = v7;
        v7 = NULL;
    L_b9:
        if (v6 == NULL) {
            v13 = v1 | 2;
            a1->f0xe8_32 = v13;
            v12 = v13;
        } else if (v5 != 0) {
            v14 = v1 | 2;
            a1->f0xe8_32 = v14;
            v12 = v14;
        } else {
            v15 = ((int8_t (*)(FD_ANYARGS))sub_144e3fa00)(v6->f0x9c_32,   &xmm0);
            if ((uint8_t)v15 == 0) {
                v12 = v2;
            } else {
                v16 = v1 | 2;
                a1->f0xe8_32 = v16;
                v12 = v16;
            }
        }
    }
    v17 = v3 >> 1;
    v18 = (v12 >> 1) & 1;
    v19 = (struct s_143bdecb0_0 *)(uint64_t)(v17 - v18);
    if (v17 == v18) {
        return __regs(  (uint64_t)v19,   xmm0);
    }
    if (v3 != 0) {
        if (v6 == NULL) {
            return __regs(  (uint64_t)v19,   xmm0);
        }
        v20 = (struct s_142671960_35 *)sub_144fa1860(v6->f0x9c_32);
        if (v20 != NULL) {
            v21 = atomic_or8((uint64_t)&v20->f0xfec_8, 1);
        }
        ((void (*)(FD_ANYARGS))sub_1404326b0)(*(uint64_u *)&g_14a9b3db0, v6,   &xmm0);
        if (v11 != NULL) {
            ((void (*)(FD_ANYARGS))sub_142069de0)(v11,   &xmm0);
        }
        v19 = (struct s_143bdecb0_0 *)sub_144dd30d0(v6->f0x9c_32);
        if (v19 != NULL) {
            return __tailcall(sub_140a04570(((struct s_1402105c0_33 *)(*(uint64_u *)(((char *)((void *)v19)) + 96)))));
        }
    } else {
        if (v10 != 0) {
            v22 = ((int32_t (*)(FD_ANYARGS))sub_140a1bf30)(v7,   &xmm0);
            v19 = (struct s_143bdecb0_0 *)(uint64_t)(uint8_t)v22;
            v23 = (a1->f0xe8_32 & 0xfffffffd) + ((uint64_t)v19 << 1);
            a1->f0xe8_32 = v23;
            v12 = v23;
        }
        if ((v12 & 2) == 0) {
            return __regs(  (uint64_t)v19,   xmm0);
        }
        if (v6 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1404326b0)(*(uint64_u *)&g_14a9b3db0, v6,   &xmm0);
            v24 = v6->f0x9c_32;
            v25 = (struct s_142671960_34 *)sub_144dd30d0(v24);
            if (v25 == NULL) {
                v26 = v24;
            } else {
                ((void (*)(FD_ANYARGS))sub_140c30950)(v25->f0x60_64,   &xmm0);
                v26 = v6->f0x9c_32;
            }
            v27 = (struct s_141761aa0_0 *)sub_144ef6310(v26);
            if (v27 != NULL) {
                ((void (*)(FD_ANYARGS))sub_141761aa0)(v27,   &xmm0);
            }
        }
        v19 = (struct s_143bdecb0_0 *)sub_1409c93d0(a1->f0x9c_32);
        if (v19 != NULL) {
            return __tailcall(sub_143bdecb0(v19));
        }
    }
    return __regs(  (uint64_t)v19,   xmm0);
}

int8_t sub_142671b70(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 << 4;
    if (__builtin_expect(!!(*(uint32_u *)(g_1476d55d4 + v1) != 0), 0)) {
        return 1;
    }
    return *(uint32_u *)(g_1476d56c4 + v1) != 0;
}

void sub_142671ba0(void)
{
    struct s_142671ba0_32 *v1;
    struct s_142671ba0_33 *v2;
    struct s_142671ba0_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v25;
    struct s_142671ba0_36 *v23;
    uint8_t v24;

    v1 = ((struct s_140005a50_0 *)(*(ptr_u *)&g_149e40e48));
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_142671ba0_34 *)sub_144eda820(v2->f0x9c_32);
        if (v3 != NULL) {
            v5 = (v1->f0x0_32 & 0xffffff7f) | (v3->f0x368_32 & 0x80);
            v4 = v1->f0x4_32;
            v6 = v5 | v4;
            v1->f0x0_32 = v6;
            v1->f0x8_32 = v6;
            v7 = (v5 & 0xfffffeff) | (v3->f0x368_32 & 0x100);
            v8 = v7 | v4;
            v1->f0x0_32 = v8;
            v1->f0x8_32 = v8;
            v9 = (v7 & 0xfffffff7) | (v3->f0x368_32 & 8);
            v10 = v9 | v4;
            v1->f0x0_32 = v10;
            v1->f0x8_32 = v10;
            v11 = (v9 & 0xffffefff) | (v3->f0x368_32 & 0x1000);
            v12 = v11 | v4;
            v1->f0x0_32 = v12;
            v1->f0x8_32 = v12;
            v13 = (v11 & 0xffffdfff) | (v3->f0x368_32 & 0x2000);
            v14 = v13 | v4;
            v1->f0x0_32 = v14;
            v1->f0x8_32 = v14;
            v15 = (v13 & 0xffffbfff) | (v3->f0x368_32 & 0x4000);
            v16 = v15 | v4;
            v1->f0x0_32 = v16;
            v1->f0x8_32 = v16;
            v17 = (v15 & 0xffff7fff) | (v3->f0x368_32 & 0x8000);
            v18 = v17 | v4;
            v1->f0x0_32 = v18;
            v1->f0x8_32 = v18;
            v19 = (v17 & 0xfffeffff) | (v3->f0x368_32 & 0x10000);
            v20 = v19 | v4;
            v1->f0x0_32 = v20;
            v1->f0x8_32 = v20;
            v21 = (v19 & 0xffdfffff) | (v3->f0x368_32 & 0x200000) | v4;
            v1->f0x0_32 = v21;
            v1->f0x8_32 = v21;
            goto L_b4;
        }
    }
    v22 = (v1->f0x0_32 & 0xffffee77) | v1->f0x4_32;
    v1->f0x0_32 = v22;
    v1->f0x8_32 = v22;
L_b4:
    sub_145449ca0();
    v23 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v24 = v23->f0x8_32 != 0;
    }
    v25 = (uint32_t)((v1->f0x0_32 & 0xfffffffd) + ((uint64_t)((*(uint32_u *)&g_14875f828 + *(uint32_u *)&g_14875f824 != 0) | v24) << 1)) | v1->f0x4_32;
    v1->f0x0_32 = v25;
    v1->f0x8_32 = v25;
    sub_141042c10(); return;
}

void sub_142671d70(void)
{
    sub_144da28d0(1);
    sub_1408c4e60();
    *(uint8_t *)&g_147f0a498 = 0;
    sub_14390df70();
    ((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))->sub_14060ec60();
    *(uint8_t *)&g_146c69946 = *(uint8_t *)&g_1468fdcd0;
    return;
}
