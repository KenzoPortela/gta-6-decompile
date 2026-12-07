#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145905900.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_140f24400.h"
#include "americas/src/sub_story/game/renderer/renderer_141426fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1acf0.h"
#include "americas/src/sub_story/game/physics/physics_141c1ae60.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7d70.h"
#include "americas/src/sub_story/game/stats/stats_1432d16d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_145722da0.h"

uint64_t sub_145905900(void)
{
    struct s_145905900_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_141c1ace0() != 0) {
        sub_1459059d0();
    }
    sub_145905ae0();
    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfd310bf, 1);
    return sub_145905950((uint32_t)v2);
}

struct s_144fd9d80_16 *sub_145905950(uint32_t a1)
{
    struct s_145905950_32 *v1;
    uint64_t v2, v4;
    struct s_145905950_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfd310bf, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 191), 191);
    v3 = (struct s_145905950_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1792);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe0848 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_1459059d0(void)
{
    uint64_t v1, v2, v5, v8;
    uint16_t v3, v4;
    int32_t v6, v10;
    void *v7, *v9, *v11;

    if (__builtin_expect(!!(*(uint32_u *)&g_148fe083c != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_144fefc30(*(uint64_u *)&g_148fe0840 + v1);
            v2 = v2 + 1;
            v1 = v1 + 4;
            if (v2 >= *(uint32_u *)&g_148fe083c) break;
        }
    }
    sub_145722da0(&g_148fe0838);
    v3 = *(uint16_u *)&g_148fe0828;
    if (__builtin_expect(!!(*(uint32_u *)&g_148fe0838 < v3), 0)) {
        sub_140f24400(&g_148fe0838, v3);
        v4 = *(uint16_u *)&g_148fe0828;
    } else {
        v4 = v3;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        sub_145905ad0(); return;
    }
    v5 = *(uint32_u *)&g_148fe083c;
    v6 = *(uint32_u *)&g_148fe0838;
    v7 = *(ptr_u *)&g_148fe0820;
    v8 = 0;
    for (;;) {
        if ((uint32_t)v5 != v6) {
            v9 = *(ptr_u *)&g_148fe0840;
            v10 = *(uint32_u *)(v7 + (v8 << 2));
            *(uint32_u *)&g_148fe083c = v5 + 1;
            v11 = v9 + ((uint64_t)(uint32_t)v5 << 2);
            if (v9 != NULL) {
                *(uint32_u *)v11 = 0xfffffff;
            }
            sub_144fefc40(v11, v10, (v5 & 0xffffffffffff0000) | 33);
            v4 = *(uint16_u *)&g_148fe0828;
            v5 = *(uint32_u *)&g_148fe083c;
            v6 = *(uint32_u *)&g_148fe0838;
            v7 = *(ptr_u *)&g_148fe0820;
        } else {
            v5 = v6;
        }
        v8 = v8 + 1;
        if (v8 >= v4) break;
    }
    sub_145905ad0(); return;
}

void sub_145905ad0(void)
{
    sub_141c1acf0(); return;
}

void sub_145905ae0(void)
{
    struct s_145905ae0_32 *v1;
    void *v2, *v5, *v8, *v11, *v14;
    uint64_t v3, v6, v9, v12, v15;
    struct s_145905ae0_33 *v4;
    struct s_145905ae0_34 *v7;
    struct s_145905ae0_35 *v10;
    struct s_145905ae0_36 *v13;

    if (__builtin_expect(!!(*(uint64_u *)&g_147641160 != 0), 0)) {
        return;
    }
    v1 = (struct s_145905ae0_32 *)sub_144f97130(2896);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v1->f0x0_64 = 12;
        v1->f0x10_64 = (uint64_t)&g_1461fa190;
        v1->f0x100_64 = (uint64_t)&g_1461fa190;
        v1->f0x1f0_64 = (uint64_t)&g_1461fa190;
        v1->f0x2e0_64 = (uint64_t)&g_1461fa190;
        v1->f0x3d0_64 = (uint64_t)&g_1461fa190;
        v1->f0x4c0_64 = (uint64_t)&g_1461fa190;
        v1->f0x5b0_64 = (uint64_t)&g_1461fa190;
        v1->f0x6a0_64 = (uint64_t)&g_1461fa190;
        v1->f0x790_64 = (uint64_t)&g_1461fa190;
        v1->f0x880_64 = (uint64_t)&g_1461fa190;
        v1->f0x970_64 = (uint64_t)&g_1461fa190;
        v1->f0xa60_64 = (uint64_t)&g_1461fa190;
        v2 = (void *)v1 + 16;
    }
    *(ptr_u *)&g_147641160 = v2;
    v3 = *(uint64_u *)&g_1476411b0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1476411b0 = 0;
    *(uint32_u *)&g_1476411b8 = 0;
    sub_145905ec0(&g_1476411b0);
    v4 = (struct s_145905ae0_33 *)sub_144f97130(2896);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v4->f0x0_64 = 12;
        v4->f0x10_64 = (uint64_t)&g_1461fa190;
        v4->f0x100_64 = (uint64_t)&g_1461fa190;
        v4->f0x1f0_64 = (uint64_t)&g_1461fa190;
        v4->f0x2e0_64 = (uint64_t)&g_1461fa190;
        v4->f0x3d0_64 = (uint64_t)&g_1461fa190;
        v4->f0x4c0_64 = (uint64_t)&g_1461fa190;
        v4->f0x5b0_64 = (uint64_t)&g_1461fa190;
        v4->f0x6a0_64 = (uint64_t)&g_1461fa190;
        v4->f0x790_64 = (uint64_t)&g_1461fa190;
        v4->f0x880_64 = (uint64_t)&g_1461fa190;
        v4->f0x970_64 = (uint64_t)&g_1461fa190;
        v4->f0xa60_64 = (uint64_t)&g_1461fa190;
        v5 = (void *)v4 + 16;
    }
    *(ptr_u *)&g_147641170 = v5;
    v6 = *(uint64_u *)&g_1476411c0;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1476411c0 = 0;
    *(uint32_u *)&g_1476411c8 = 0;
    sub_145905ec0(&g_1476411c0);
    v7 = (struct s_145905ae0_34 *)sub_144f97130(2896);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = NULL;
    } else {
        v7->f0x0_64 = 12;
        v7->f0x10_64 = (uint64_t)&g_1461fa190;
        v7->f0x100_64 = (uint64_t)&g_1461fa190;
        v7->f0x1f0_64 = (uint64_t)&g_1461fa190;
        v7->f0x2e0_64 = (uint64_t)&g_1461fa190;
        v7->f0x3d0_64 = (uint64_t)&g_1461fa190;
        v7->f0x4c0_64 = (uint64_t)&g_1461fa190;
        v7->f0x5b0_64 = (uint64_t)&g_1461fa190;
        v7->f0x6a0_64 = (uint64_t)&g_1461fa190;
        v7->f0x790_64 = (uint64_t)&g_1461fa190;
        v7->f0x880_64 = (uint64_t)&g_1461fa190;
        v7->f0x970_64 = (uint64_t)&g_1461fa190;
        v7->f0xa60_64 = (uint64_t)&g_1461fa190;
        v8 = (void *)v7 + 16;
    }
    *(ptr_u *)&g_147641180 = v8;
    v9 = *(uint64_u *)&g_1476411d0;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_1476411d0 = 0;
    *(uint32_u *)&g_1476411d8 = 0;
    sub_145905ec0(&g_1476411d0);
    v10 = (struct s_145905ae0_35 *)sub_144f97130(2896);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = NULL;
    } else {
        v10->f0x0_64 = 12;
        v10->f0x10_64 = (uint64_t)&g_1461fa190;
        v10->f0x100_64 = (uint64_t)&g_1461fa190;
        v10->f0x1f0_64 = (uint64_t)&g_1461fa190;
        v10->f0x2e0_64 = (uint64_t)&g_1461fa190;
        v10->f0x3d0_64 = (uint64_t)&g_1461fa190;
        v10->f0x4c0_64 = (uint64_t)&g_1461fa190;
        v10->f0x5b0_64 = (uint64_t)&g_1461fa190;
        v10->f0x6a0_64 = (uint64_t)&g_1461fa190;
        v10->f0x790_64 = (uint64_t)&g_1461fa190;
        v10->f0x880_64 = (uint64_t)&g_1461fa190;
        v10->f0x970_64 = (uint64_t)&g_1461fa190;
        v10->f0xa60_64 = (uint64_t)&g_1461fa190;
        v11 = (void *)v10 + 16;
    }
    *(ptr_u *)&g_147641190 = v11;
    v12 = *(uint64_u *)&g_1476411e0;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_1476411e0 = 0;
    *(uint32_u *)&g_1476411e8 = 0;
    sub_145905ec0(&g_1476411e0);
    v13 = (struct s_145905ae0_36 *)sub_144f97130(2896);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = NULL;
    } else {
        v13->f0x0_64 = 12;
        v13->f0x10_64 = (uint64_t)&g_1461fa190;
        v13->f0x100_64 = (uint64_t)&g_1461fa190;
        v13->f0x1f0_64 = (uint64_t)&g_1461fa190;
        v13->f0x2e0_64 = (uint64_t)&g_1461fa190;
        v13->f0x3d0_64 = (uint64_t)&g_1461fa190;
        v13->f0x4c0_64 = (uint64_t)&g_1461fa190;
        v13->f0x5b0_64 = (uint64_t)&g_1461fa190;
        v13->f0x6a0_64 = (uint64_t)&g_1461fa190;
        v13->f0x790_64 = (uint64_t)&g_1461fa190;
        v13->f0x880_64 = (uint64_t)&g_1461fa190;
        v13->f0x970_64 = (uint64_t)&g_1461fa190;
        v13->f0xa60_64 = (uint64_t)&g_1461fa190;
        v14 = (void *)v13 + 16;
    }
    *(ptr_u *)&g_1476411a0 = v14;
    v15 = *(uint64_u *)&g_1476411f0;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_1476411f0 = 0;
    *(uint32_u *)&g_1476411f8 = 0;
    sub_145905ec0(&g_1476411f0); return;
}

void sub_145905ec0(struct s_145905ec0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, 96);
    if (v2 != NULL) {
        sub_141c1ae60(v2);
        sub_141c1ae60(v2 + 8);
        sub_141c1ae60(v2 + 16);
        sub_141c1ae60(v2 + 24);
        sub_141c1ae60(v2 + 32);
        sub_141c1ae60(v2 + 40);
        sub_141c1ae60(v2 + 48);
        sub_141c1ae60(v2 + 56);
        sub_141c1ae60(v2 + 64);
        sub_141c1ae60(v2 + 72);
        sub_141c1ae60(v2 + 80);
        sub_141c1ae60(v2 + 88);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 12;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
