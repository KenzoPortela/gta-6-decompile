#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6720.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"

void sub_145bf6720(void)
{
    sub_145bf6750();
    sub_145bf67b0();
    sub_140e12db0(&g_149e2fb18, 0x6b55ef78, 0.1f); return;
}

void sub_145bf6750(void)
{
    struct s_145bf6750_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_141c9f780(&g_149e2fa10, 0xc1659cf9) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e2fa10;
    v2 = (uint32_t)sub_145546f50(v1, 0xc2cdfcff);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_144f86e10(&g_149e2fa28, v3); return;
}

void sub_145bf67b0(void)
{
    struct s_145bf67b0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30;
    uint64_t v3, v9, v15, v21, v27;
    struct s_145bf67b0_33 *v4;
    struct s_145bf67b0_34 *v7;
    struct s_145bf67b0_35 *v10;
    struct s_145bf67b0_36 *v13;
    struct s_145bf67b0_37 *v16;
    struct s_145bf67b0_38 *v19;
    struct s_145bf67b0_39 *v22;
    struct s_145bf67b0_40 *v25;
    struct s_145bf67b0_41 *v28;

    if ((uint8_t)sub_140ac6470(&g_149e2fa60, 0x3a5e398a) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e2fa60;
    v2 = (uint32_t)sub_1419c1280(v1, 0x93c3c597);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fa78, v3);
    v4 = *(ptr_u *)&g_149e2fa60;
    v5 = (uint32_t)sub_1419c1280(v4, 0xf82cd255);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fa88, v6);
    v7 = *(ptr_u *)&g_149e2fa60;
    v8 = (uint32_t)sub_1419c1280(v7, 0x58429abb);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fa98, v9);
    v10 = *(ptr_u *)&g_149e2fa60;
    v11 = (uint32_t)sub_1419c1280(v10, 0xdbd3f3a6);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2faa8, v12);
    v13 = *(ptr_u *)&g_149e2fa60;
    v14 = (uint32_t)sub_1419c1280(v13, 0x80bef24c);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fab8, v15);
    v16 = *(ptr_u *)&g_149e2fa60;
    v17 = (uint32_t)sub_1419c1280(v16, 0x3668c924);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fac8, v18);
    v19 = *(ptr_u *)&g_149e2fa60;
    v20 = (uint32_t)sub_1419c1280(v19, 0xd3442775);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fad8, v21);
    v22 = *(ptr_u *)&g_149e2fa60;
    v23 = (uint32_t)sub_1419c1280(v22, 0x4765fd31);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fae8, v24);
    v25 = *(ptr_u *)&g_149e2fa60;
    v26 = (uint32_t)sub_1419c1280(v25, 0x7df853f4);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2faf8, v27);
    v28 = *(ptr_u *)&g_149e2fa60;
    v29 = (uint32_t)sub_1419c1280(v28, 0x7b28e75c);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2fb08, v30); return;
}
