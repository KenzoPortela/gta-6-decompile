#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b82480.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1437557d0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/text/text_145af8c90.h"
#include "americas/src/sub_story/game/network/network_145b82be0.h"

int8_t sub_145b82480(void)
{
    sub_145b82490();
    return 1;
}

void sub_145b82490(void)
{
    sub_145b824a0(); return;
}

void sub_145b824a0(void)
{
    uint64_t v1;

    sub_145b827e0();
    sub_145b824f0();
    v1 = sub_145b824c0();
    sub_145b825d0((uint32_t)v1); return;
}

int8_t sub_145b824c0(void)
{
    bool v1;

    v1 = (uint32_t)sub_145b824e0() == 1;
    return v1;
}

int32_t sub_145b824e0(void)
{
    return *(uint32_u *)&g_148fdc7fc;
}

void sub_145b824f0(void)
{
    bool v1;
    uint64_t v2, v5;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v4;
    struct s_1411e2830_0 *v6;
    struct s_1411e2830_0 *v7;
    uint8_t local_20[16];

    v1 = (uint8_t)sub_145af8e80() != 0;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0xb324b5d7 : 0x411300f, 0);
    v2 = *(uint64_u *)&local_20[8];
    v3 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc7d8));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc7d8 = v2;
    if (v3 != NULL) {
        sub_1411e2830(v3);
        v4 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v4 != NULL) {
            sub_1411e2830(v4);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x8777d7ed : 0xd7d5db3d, 0);
    v5 = *(uint64_u *)&local_20[8];
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc7e8));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc7e8 = v5;
    if (v6 != NULL) {
        sub_1411e2830(v6);
        v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v7 != NULL) {
            sub_1411e2830(v7);
        }
    }
    return;
}

void sub_145b825d0(uint32_t a1)
{
    bool v1;
    uint64_t v2, v5;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v4;
    struct s_1411e2830_0 *v6;
    struct s_1411e2830_0 *v7;
    uint8_t local_20[16];

    v1 = (uint8_t)a1 != 0;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x2296906d : 0x5f4441e7, 0);
    v2 = *(uint64_u *)&local_20[8];
    v3 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc808));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc808 = v2;
    if (v3 != NULL) {
        sub_1411e2830(v3);
        v4 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v4 != NULL) {
            sub_1411e2830(v4);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x68b86b0c : 0x4e59d357, 0);
    v5 = *(uint64_u *)&local_20[8];
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc818));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc818 = v5;
    if (v6 != NULL) {
        sub_1411e2830(v6);
        v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v7 != NULL) {
            sub_1411e2830(v7);
        }
    }
    if (*(uint8_t *)&g_148fdc850 == 0) {
        sub_145b826c0();
        *(uint8_t *)&g_148fdc850 = 1;
    }
    return;
}

void sub_145b826c0(void)
{
    uint64_t v1, v4, v7;
    struct s_1411e2830_0 *v2;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v5;
    struct s_1411e2830_0 *v6;
    struct s_1411e2830_0 *v8;
    struct s_1411e2830_0 *v9;
    uint8_t local_18[16];

    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor_2(0x765dba8c, 0);
    v1 = *(uint64_u *)&local_18[8];
    v2 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc828));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc828 = v1;
    if (v2 != NULL) {
        sub_1411e2830(v2);
        v3 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v3 != NULL) {
            sub_1411e2830(v3);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor_2(0xbca5cac3, 0);
    v4 = *(uint64_u *)&local_18[8];
    v5 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc838));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc838 = v4;
    if (v5 != NULL) {
        sub_1411e2830(v5);
        v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v6 != NULL) {
            sub_1411e2830(v6);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor_2(0xaf12fedf, 0);
    v7 = *(uint64_u *)&local_18[8];
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc848));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc848 = v7;
    if (v8 != NULL) {
        sub_1411e2830(v8);
        v9 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v9 != NULL) {
            sub_1411e2830(v9);
        }
    }
    return;
}

void sub_145b827e0(void)
{
    bool v1;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v4;
    struct s_1411e2830_0 *v6;
    struct s_1411e2830_0 *v7;
    struct s_1411e2830_0 *v9;
    struct s_1411e2830_0 *v10;
    struct s_1411e2830_0 *v12;
    struct s_1411e2830_0 *v13;
    struct s_1411e2830_0 *v15;
    struct s_1411e2830_0 *v16;
    struct s_1411e2830_0 *v18;
    struct s_1411e2830_0 *v19;
    struct s_1411e2830_0 *v21;
    struct s_1411e2830_0 *v22;
    struct s_1411e2830_0 *v24;
    struct s_1411e2830_0 *v25;
    struct s_1411e2830_0 *v27;
    struct s_1411e2830_0 *v28;
    uint8_t local_20[16];

    v1 = (uint8_t)sub_145b82bc0() != 0;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x5060ef24 : 0x6a1a3eea, 0);
    v2 = *(uint64_u *)&local_20[8];
    v3 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc748));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc748 = v2;
    if (v3 != NULL) {
        sub_1411e2830(v3);
        v4 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v4 != NULL) {
            sub_1411e2830(v4);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x7737de36 : 0x845e12d7, 0);
    v5 = *(uint64_u *)&local_20[8];
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc758));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc758 = v5;
    if (v6 != NULL) {
        sub_1411e2830(v6);
        v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v7 != NULL) {
            sub_1411e2830(v7);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x280f5f9e : 0x96ba70b8, 0);
    v8 = *(uint64_u *)&local_20[8];
    v9 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc768));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc768 = v8;
    if (v9 != NULL) {
        sub_1411e2830(v9);
        v10 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v10 != NULL) {
            sub_1411e2830(v10);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x1b67e3e8 : 0xc4bb521e, 0);
    v11 = *(uint64_u *)&local_20[8];
    v12 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc778));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc778 = v11;
    if (v12 != NULL) {
        sub_1411e2830(v12);
        v13 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v13 != NULL) {
            sub_1411e2830(v13);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x280f5f9e : 0x96d83706, 0);
    v14 = *(uint64_u *)&local_20[8];
    v15 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc788));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc788 = v14;
    if (v15 != NULL) {
        sub_1411e2830(v15);
        v16 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v16 != NULL) {
            sub_1411e2830(v16);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0x1b67e3e8 : 0x77ea6cc1, 0);
    v17 = *(uint64_u *)&local_20[8];
    v18 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc798));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc798 = v17;
    if (v18 != NULL) {
        sub_1411e2830(v18);
        v19 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v19 != NULL) {
            sub_1411e2830(v19);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0xd81e128 : 0x9cf5eff4, 0);
    v20 = *(uint64_u *)&local_20[8];
    v21 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc7a8));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc7a8 = v20;
    if (v21 != NULL) {
        sub_1411e2830(v21);
        v22 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v22 != NULL) {
            sub_1411e2830(v22);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0xb9deec4d : 0x2a254ade, 0);
    v23 = *(uint64_u *)&local_20[8];
    v24 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc7b8));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc7b8 = v23;
    if (v24 != NULL) {
        sub_1411e2830(v24);
        v25 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v25 != NULL) {
            sub_1411e2830(v25);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_2(v1 ? (uint32_t)0xd3b109b : 0x1bed45ed, 0);
    v26 = *(uint64_u *)&local_20[8];
    v27 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc7c8));
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&g_148fdc7c8 = v26;
    if (v27 != NULL) {
        sub_1411e2830(v27);
        v28 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        if (v28 != NULL) {
            sub_1411e2830(v28);
        }
    }
    return;
}

int8_t sub_145b82bc0(void)
{
    bool v1;

    v1 = (uint32_t)sub_145b82be0() == 1;
    return v1;
}
