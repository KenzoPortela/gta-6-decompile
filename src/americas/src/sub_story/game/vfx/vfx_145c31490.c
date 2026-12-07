#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c31490.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a2690.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145c31490(void)
{
    sub_145c314b0();
    sub_145271bd0(&g_149e2f1b8, 0x32b21989); return;
}

void sub_145c314b0(void)
{
    struct s_145c314b0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26;
    uint64_t v3, v9, v15, v21, v27;
    struct s_145c314b0_33 *v4;
    struct s_145c314b0_34 *v7;
    struct s_145c314b0_35 *v10;
    struct s_145c314b0_36 *v13;
    struct s_145c314b0_37 *v16;
    struct s_145c314b0_38 *v19;
    struct s_145c314b0_39 *v22;
    struct s_145c314b0_40 *v25;

    if ((uint8_t)sub_140ac6470(&g_149e2f110, 0xdbeb6989) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e2f110;
    v2 = (uint32_t)sub_1419c1280(v1, 0x5cbc8f43);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f128, v3);
    v4 = *(ptr_u *)&g_149e2f110;
    v5 = (uint32_t)sub_1419c1280(v4, 0x15ec2e02);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f138, v6);
    v7 = *(ptr_u *)&g_149e2f110;
    v8 = (uint32_t)sub_1419c1280(v7, 0xa1f1d530);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f148, v9);
    v10 = *(ptr_u *)&g_149e2f110;
    v11 = (uint32_t)sub_1419c1280(v10, 0x72e742dc);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f158, v12);
    v13 = *(ptr_u *)&g_149e2f110;
    v14 = (uint32_t)sub_1419c1280(v13, 0x75c2719e);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f168, v15);
    v16 = *(ptr_u *)&g_149e2f110;
    v17 = (uint32_t)sub_1419c1280(v16, 0x69ea99e5);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f178, v18);
    v19 = *(ptr_u *)&g_149e2f110;
    v20 = (uint32_t)sub_1419c1280(v19, 0x7dfb8c6a);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f188, v21);
    v22 = *(ptr_u *)&g_149e2f110;
    v23 = (uint32_t)sub_1419c1280(v22, 0x7244b011);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f198, v24);
    v25 = *(ptr_u *)&g_149e2f110;
    v26 = (uint32_t)sub_1419c1280(v25, 0x2867dbba);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2f1a8, v27); return;
}
