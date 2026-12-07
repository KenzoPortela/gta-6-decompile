#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413a1160(float a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v30;
    uint32_t v2, v3, v4, v10, v14, v17, v20, v23, v26;
    uint64_t v5, v6, v8, v9, v12, v15, v18, v21, v24, v27, v29;
    struct s_1413a1160_35 *v7, *v11;
    struct s_1413a1160_37 *v13;
    struct s_1413a1160_39 *v16;
    struct s_1413a1160_41 *v19;
    struct s_1413a1160_43 *v22;
    struct s_1413a1160_45 *v25;
    struct s_1413a1160_47 *v28;

    v1 = (void *)a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_149dd6f38;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x12320_64 != v5) {
        v7->f0x12320_64 = v5;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    if (v7->f0x1237d_8 != 4) {
        v7->f0x1237d_8 = 4;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123fd_8 != 4) << 18) | (v7->f0x12520_64 & 0xfffffffffffbffff);
    }
    v8 = v7->f0x12190_32;
    v9 = v8 << 2;
    *(uint32_u *)(g_149ab3b80 + v9) = 1;
    *(uint32_u *)(g_149ab3be0 + v9) = 6;
    v7->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v8 << 3)) = sub_14517a290(v7, 6, 24, g_149ab3bb0 + v9);
    v10 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v6;
    v12 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v13 = *(ptr_u *)v12;
    *(ptr_u *)v12 = (void *)v13 + 24;
    v13->f0x0_32 = as_u32(a1);
    v13->f0x4_32 = a2;
    v13->f0x8_32 = v2;
    v13->f0xc_32 = v10;
    v13->f0x10_32 = 0;
    v13->f0x14_32 = v3;
    v14 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v15 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v16 = *(ptr_u *)v15;
    *(ptr_u *)v15 = (void *)v16 + 24;
    v16->f0x0_32 = as_u32(a1);
    v16->f0x4_32 = as_u32(a4);
    v16->f0x8_32 = v2;
    v16->f0xc_32 = v14;
    v16->f0x10_32 = 0;
    v16->f0x14_32 = v4;
    v17 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v18 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v19 = *(ptr_u *)v18;
    *(ptr_u *)v18 = (void *)v19 + 24;
    v19->f0x0_32 = a3;
    v19->f0x4_32 = a2;
    v19->f0x8_32 = v2;
    v19->f0xc_32 = v17;
    v19->f0x10_32 = 0x3f800000;
    v19->f0x14_32 = v3;
    v20 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v21 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v22 = *(ptr_u *)v21;
    *(ptr_u *)v21 = (void *)v22 + 24;
    v22->f0x0_32 = as_u32(a1);
    v22->f0x4_32 = as_u32(a4);
    v22->f0x8_32 = v2;
    v22->f0xc_32 = v20;
    v22->f0x10_32 = 0;
    v22->f0x14_32 = v4;
    v23 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v24 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v25 = *(ptr_u *)v24;
    *(ptr_u *)v24 = (void *)v25 + 24;
    v25->f0x0_32 = a3;
    v25->f0x4_32 = as_u32(a4);
    v25->f0x8_32 = v2;
    v25->f0xc_32 = v23;
    v25->f0x10_32 = 0x3f800000;
    v25->f0x14_32 = v4;
    v26 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v27 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v28 = *(ptr_u *)v27;
    *(ptr_u *)v27 = (void *)v28 + 24;
    v28->f0x0_32 = a3;
    v28->f0x4_32 = a2;
    v28->f0x8_32 = v2;
    v28->f0xc_32 = v26;
    v28->f0x10_32 = 0x3f800000;
    v28->f0x14_32 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v6;
    }
    v29 = (uint64_t)v11->f0x12190_32 << 2;
    sub_144f54050(v11, *(uint32_u *)(g_149ab3be0 + v29), *(uint32_u *)(g_149ab3b80 + v29), *(uint32_u *)(g_149ab3bb0 + v29));
    if ((*(uint32_u *)v11->f0x12198_64 & 0xc000000) != 0) {
        sub_14517a220(v11); return;
    }
    if ((uint8_t)sub_144e88f60(v11) == 0) {
        sub_14517a220(v11); return;
    }
    v30 = (void *)v11->f0x12198_64;
    while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
        sub_140037a50(v30, 0, 1);
    }
    sub_140056cb0(v11, __noarg, __noarg);
    sub_14517a220(v11); return;
}
