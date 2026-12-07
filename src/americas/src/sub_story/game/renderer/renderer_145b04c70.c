#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04c70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"

void sub_145b04c70(void)
{
    sub_145b04ca0();
    sub_145b04ea0();
    sub_145b050a0();
    sub_145b052a0();
    sub_145b054a0(); return;
}

void sub_145b04ca0(void)
{
    struct s_145b04ca0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    uint64_t v3, v9, v15, v21;
    struct s_145b04ca0_33 *v4;
    struct s_145b04ca0_34 *v7;
    struct s_145b04ca0_35 *v10;
    struct s_145b04ca0_36 *v13;
    struct s_145b04ca0_37 *v16;
    struct s_145b04ca0_38 *v19;
    struct s_145b04ca0_39 *v22;

    if ((uint8_t)sub_140ac6470(&g_149e26138, 0xdf8147c4) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e26138;
    v2 = (uint32_t)sub_1419c1280(v1, 0xf79848ec);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26150, v3);
    v4 = *(ptr_u *)&g_149e26138;
    v5 = (uint32_t)sub_1419c1280(v4, 0xca2b50fa);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26160, v6);
    v7 = *(ptr_u *)&g_149e26138;
    v8 = (uint32_t)sub_1419c1280(v7, 0x3ea5f4e0);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26170, v9);
    v10 = *(ptr_u *)&g_149e26138;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc62b2b0);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26180, v12);
    v13 = *(ptr_u *)&g_149e26138;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa46bc3e8);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26190, v15);
    v16 = *(ptr_u *)&g_149e26138;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3b7be913);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e261a0, v18);
    v19 = *(ptr_u *)&g_149e26138;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd7de329b);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e261b0, v21);
    v22 = *(ptr_u *)&g_149e26138;
    v23 = (uint32_t)sub_1419c1280(v22, 0xf26b51e8);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e261c0, v24); return;
}

void sub_145b04ea0(void)
{
    struct s_145b04ea0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    uint64_t v3, v9, v15, v21;
    struct s_145b04ea0_33 *v4;
    struct s_145b04ea0_34 *v7;
    struct s_145b04ea0_35 *v10;
    struct s_145b04ea0_36 *v13;
    struct s_145b04ea0_37 *v16;
    struct s_145b04ea0_38 *v19;
    struct s_145b04ea0_39 *v22;

    if ((uint8_t)sub_140ac6470(&g_149e261d0, 0xf1bc7b7b) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e261d0;
    v2 = (uint32_t)sub_1419c1280(v1, 0xf79848ec);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e261e8, v3);
    v4 = *(ptr_u *)&g_149e261d0;
    v5 = (uint32_t)sub_1419c1280(v4, 0xca2b50fa);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e261f8, v6);
    v7 = *(ptr_u *)&g_149e261d0;
    v8 = (uint32_t)sub_1419c1280(v7, 0x3ea5f4e0);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26208, v9);
    v10 = *(ptr_u *)&g_149e261d0;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc62b2b0);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26218, v12);
    v13 = *(ptr_u *)&g_149e261d0;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa46bc3e8);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26228, v15);
    v16 = *(ptr_u *)&g_149e261d0;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3b7be913);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26238, v18);
    v19 = *(ptr_u *)&g_149e261d0;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd7de329b);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26248, v21);
    v22 = *(ptr_u *)&g_149e261d0;
    v23 = (uint32_t)sub_1419c1280(v22, 0xf26b51e8);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26258, v24); return;
}

void sub_145b050a0(void)
{
    struct s_145b050a0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    uint64_t v3, v9, v15, v21;
    struct s_145b050a0_33 *v4;
    struct s_145b050a0_34 *v7;
    struct s_145b050a0_35 *v10;
    struct s_145b050a0_36 *v13;
    struct s_145b050a0_37 *v16;
    struct s_145b050a0_38 *v19;
    struct s_145b050a0_39 *v22;

    if ((uint8_t)sub_140ac6470(&g_149e26268, 0xbdc2f89e) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e26268;
    v2 = (uint32_t)sub_1419c1280(v1, 0xf79848ec);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26280, v3);
    v4 = *(ptr_u *)&g_149e26268;
    v5 = (uint32_t)sub_1419c1280(v4, 0xca2b50fa);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26290, v6);
    v7 = *(ptr_u *)&g_149e26268;
    v8 = (uint32_t)sub_1419c1280(v7, 0x3ea5f4e0);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262a0, v9);
    v10 = *(ptr_u *)&g_149e26268;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc62b2b0);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262b0, v12);
    v13 = *(ptr_u *)&g_149e26268;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa46bc3e8);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262c0, v15);
    v16 = *(ptr_u *)&g_149e26268;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3b7be913);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262d0, v18);
    v19 = *(ptr_u *)&g_149e26268;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd7de329b);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262e0, v21);
    v22 = *(ptr_u *)&g_149e26268;
    v23 = (uint32_t)sub_1419c1280(v22, 0xf26b51e8);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e262f0, v24); return;
}

void sub_145b052a0(void)
{
    struct s_145b052a0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    uint64_t v3, v9, v15, v21;
    struct s_145b052a0_33 *v4;
    struct s_145b052a0_34 *v7;
    struct s_145b052a0_35 *v10;
    struct s_145b052a0_36 *v13;
    struct s_145b052a0_37 *v16;
    struct s_145b052a0_38 *v19;
    struct s_145b052a0_39 *v22;

    if ((uint8_t)sub_140ac6470(&g_149e26300, 0x76b4bb97) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e26300;
    v2 = (uint32_t)sub_1419c1280(v1, 0xf79848ec);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26318, v3);
    v4 = *(ptr_u *)&g_149e26300;
    v5 = (uint32_t)sub_1419c1280(v4, 0xca2b50fa);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26328, v6);
    v7 = *(ptr_u *)&g_149e26300;
    v8 = (uint32_t)sub_1419c1280(v7, 0x3ea5f4e0);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26338, v9);
    v10 = *(ptr_u *)&g_149e26300;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc62b2b0);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26348, v12);
    v13 = *(ptr_u *)&g_149e26300;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa46bc3e8);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26358, v15);
    v16 = *(ptr_u *)&g_149e26300;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3b7be913);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26368, v18);
    v19 = *(ptr_u *)&g_149e26300;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd7de329b);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26378, v21);
    v22 = *(ptr_u *)&g_149e26300;
    v23 = (uint32_t)sub_1419c1280(v22, 0xf26b51e8);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26388, v24); return;
}

void sub_145b054a0(void)
{
    struct s_145b054a0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24;
    uint64_t v3, v9, v15, v21;
    struct s_145b054a0_33 *v4;
    struct s_145b054a0_34 *v7;
    struct s_145b054a0_35 *v10;
    struct s_145b054a0_36 *v13;
    struct s_145b054a0_37 *v16;
    struct s_145b054a0_38 *v19;
    struct s_145b054a0_39 *v22;

    if ((uint8_t)sub_140ac6470(&g_149e26398, 0x4afcabf1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e26398;
    v2 = (uint32_t)sub_1419c1280(v1, 0xf79848ec);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e263b0, v3);
    v4 = *(ptr_u *)&g_149e26398;
    v5 = (uint32_t)sub_1419c1280(v4, 0xca2b50fa);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e263c0, v6);
    v7 = *(ptr_u *)&g_149e26398;
    v8 = (uint32_t)sub_1419c1280(v7, 0x3ea5f4e0);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e263d0, v9);
    v10 = *(ptr_u *)&g_149e26398;
    v11 = (uint32_t)sub_1419c1280(v10, 0xc62b2b0);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e263e0, v12);
    v13 = *(ptr_u *)&g_149e26398;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa46bc3e8);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e263f0, v15);
    v16 = *(ptr_u *)&g_149e26398;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3b7be913);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26400, v18);
    v19 = *(ptr_u *)&g_149e26398;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd7de329b);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26410, v21);
    v22 = *(ptr_u *)&g_149e26398;
    v23 = (uint32_t)sub_1419c1280(v22, 0xf26b51e8);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e26420, v24); return;
}
