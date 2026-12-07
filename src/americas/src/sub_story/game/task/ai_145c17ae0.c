#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c17ae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8200.h"

void sub_145c17ae0(void)
{
    sub_145c17de0();
    sub_145271bd0(&g_1475a0088, 0x9b7f7ee7);
    sub_140ac6470(&g_14759fdb8, 0x565595eb);
    sub_145c17d40();
    sub_145c17fa0();
    sub_145c17ec0();
    sub_140e12db0(&g_1499fc760, 0x3df66e08, 15.0f);
    sub_140e12db0(&g_1499fc770, 0xee3b562f, 50.0f);
    sub_140e12db0(&g_1499fc780, 0x60cb2da8, 15.0f);
    sub_140e12db0(&g_1499fc800, 0x8da57c56, 50.0f);
    sub_140e12db0(&g_1499fc810, 0x54ff4fbf, 50.0f);
    sub_140e12db0(&g_1499fc790, 0xb7b4cdf3, 30.0f);
    sub_140e12db0(&g_1499fc7a0, 0x13fd2237, 250.0f);
    sub_140e12db0(&g_1499fc7b0, 0x253f7166, 3500.0f);
    sub_140e12db0(&g_1499fc7c0, 0xd8e9d2b8, 2000.0f);
    sub_140e12db0(&g_1499fc7d0, 0x935ff2ce, 1500.0f);
    sub_140e12db0(&g_1499fc7e0, 0x5d144b32, 1000.0f);
    sub_140e12db0(&g_1499fc7f0, 0x9ac5c87b, 256.0f);
    sub_140e12db0(&g_1499fc820, 0xd6d35612, 3.5f);
    sub_140e12db0(&g_1499fc830, 0xf0dc0183, 40.0f);
    sub_140e12db0(&g_1499fc84c, 0x72980974, 30.0f);
    sub_140e12db0(&g_1499fc85c, 0x28f7d6a2, 50.0f);
    sub_141b83610(&g_1499fc870, 0x3f1cfe91);
    *(uint64_u *)&g_1499fc888 = sub_144e7e0f0(sub_144ddb100(0), 0x878f9dc2, 268);
    *(uint64_u *)&g_1499fc890 = sub_144e7e0f0(sub_144ddb100(0), 0xf2fee9b4, 268);
    *(uint64_u *)&g_1499fc898 = sub_144e7e0f0(sub_144ddb100(0), 0x60d863aa, 268);
    return;
}

void sub_145c17d40(void)
{
    struct s_145c17d40_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145c17d40_33 *v4;

    if ((uint8_t)sub_141c9f780(&g_14759fdd0, 0x73212b13) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14759fdd0;
    v2 = (uint32_t)sub_145546f50(v1, 0x38e93e7d);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_144f86e10(&g_14759fde8, v3);
    v4 = *(ptr_u *)&g_14759fdd0;
    v5 = (uint32_t)sub_145546f50(v4, 0xf9f3c262);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_144f86e10(&g_14759fe20, v6); return;
}

void sub_145c17de0(void)
{
    struct s_145c17de0_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v9;
    struct s_145c17de0_33 *v4;
    struct s_145c17de0_34 *v7;

    if ((uint8_t)sub_140ac6470(&g_1475a0040, 0x8871c10e) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1475a0040;
    v2 = (uint32_t)sub_1419c1280(v1, 0x73a3593);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_1475a0058, v3);
    v4 = *(ptr_u *)&g_1475a0040;
    v5 = (uint32_t)sub_1419c1280(v4, 0x869cf19d);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_1475a0068, v6);
    v7 = *(ptr_u *)&g_1475a0040;
    v8 = (uint32_t)sub_1419c1280(v7, 0xa1ffe8ad);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_1475a0078, v9); return;
}

void sub_145c17ec0(void)
{
    struct s_145c17ec0_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v9;
    struct s_145c17ec0_33 *v4;
    struct s_145c17ec0_34 *v7;

    if ((uint8_t)sub_141c9f780(&g_14759ff40, 0x8dbe9e6e) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14759ff40;
    v2 = (uint32_t)sub_145546f50(v1, 0x49235673);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_144f86e10(&g_14759ff58, v3);
    v4 = *(ptr_u *)&g_14759ff40;
    v5 = (uint32_t)sub_145546f50(v4, 0x6d59d5df);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_144f86e10(&g_14759ff90, v6);
    v7 = *(ptr_u *)&g_14759ff40;
    v8 = (uint32_t)sub_145546f50(v7, 0xffdcfd2a);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_144f86e10(&g_14759ffc8, v9); return;
}

void sub_145c17fa0(void)
{
    struct s_145c17fa0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32, v35, v36, v38;
    uint64_t v3, v9, v15, v21, v27, v33, v39;
    struct s_145c17fa0_33 *v4;
    struct s_145c17fa0_34 *v7;
    struct s_145c17fa0_35 *v10;
    struct s_145c17fa0_36 *v13;
    struct s_145c17fa0_37 *v16;
    struct s_145c17fa0_38 *v19;
    struct s_145c17fa0_39 *v22;
    struct s_145c17fa0_40 *v25;
    struct s_145c17fa0_41 *v28;
    struct s_145c17fa0_42 *v31;
    struct s_145c17fa0_43 *v34;
    struct s_145c17fa0_44 *v37;

    if ((uint8_t)sub_140ac6470(&g_14759fe58, 0x3c8ca2bd) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14759fe58;
    v2 = (uint32_t)sub_1419c1280(v1, 0x26652342);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fe70, v3);
    v4 = *(ptr_u *)&g_14759fe58;
    v5 = (uint32_t)sub_1419c1280(v4, 0xd3de6eb2);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fe80, v6);
    v7 = *(ptr_u *)&g_14759fe58;
    v8 = (uint32_t)sub_1419c1280(v7, 0x374e9300);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fe90, v9);
    v10 = *(ptr_u *)&g_14759fe58;
    v11 = (uint32_t)sub_1419c1280(v10, 0xa555bea6);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fea0, v12);
    v13 = *(ptr_u *)&g_14759fe58;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa1bac1cf);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_14759feb0, v15);
    v16 = *(ptr_u *)&g_14759fe58;
    v17 = (uint32_t)sub_1419c1280(v16, 0x2452073d);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fec0, v18);
    v19 = *(ptr_u *)&g_14759fe58;
    v20 = (uint32_t)sub_1419c1280(v19, 0x966a8e08);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fed0, v21);
    v22 = *(ptr_u *)&g_14759fe58;
    v23 = (uint32_t)sub_1419c1280(v22, 0xe5a54697);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fee0, v24);
    v25 = *(ptr_u *)&g_14759fe58;
    v26 = (uint32_t)sub_1419c1280(v25, 0x3d88c264);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_14759fef0, v27);
    v28 = *(ptr_u *)&g_14759fe58;
    v29 = (uint32_t)sub_1419c1280(v28, 0xf30cbca8);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_14759ff00, v30);
    v31 = *(ptr_u *)&g_14759fe58;
    v32 = (uint32_t)sub_1419c1280(v31, 0xedfcee43);
    if ((int32_t)v32 < 0 || v31 == NULL || v31->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)((void *)v31 + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab60f0(&g_14759ff10, v33);
    v34 = *(ptr_u *)&g_14759fe58;
    v35 = (uint32_t)sub_1419c1280(v34, 0xfed187e4);
    if ((int32_t)v35 < 0 || v34 == NULL || v34->f0x8_32 <= v35) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)((void *)v34 + ((uint64_t)v35 << 3) + 16);
    }
    sub_141ab60f0(&g_14759ff20, v36);
    v37 = *(ptr_u *)&g_14759fe58;
    v38 = (uint32_t)sub_1419c1280(v37, 0x8b2253b9);
    if ((int32_t)v38 < 0 || v37 == NULL || v37->f0x8_32 <= v38) {
        v39 = 0xffffffff;
    } else {
        v39 = *(uint32_u *)((void *)v37 + ((uint64_t)v38 << 3) + 16);
    }
    sub_141ab60f0(&g_14759ff30, v39); return;
}
