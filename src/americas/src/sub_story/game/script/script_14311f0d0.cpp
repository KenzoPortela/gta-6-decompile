#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764fa0.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/script/script_141c9f980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6e10.h"
#include "americas/src/sub_story/game/network/network_1457c57c0.h"

void class_1463cd210::ctor_2(struct s_1400016d0_33 *a2)
{
    this->vt = ((struct class_1463cd210_vtbl *)((void *)&g_1463cd210));
    this->f0x68_32 = 0xffffffff;
    this->f0xa8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 16)));
    this->f0x108_32 = 0xffffffff;
    this->f0x148_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 176)));
    this->f0x1a8_32 = 0xffffffff;
    this->f0x1e8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 336)));
    this->f0x248_32 = 0xffffffff;
    this->f0x288_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 496)));
    this->f0x2e8_32 = 0xffffffff;
    this->f0x328_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 656)));
    this->f0x388_32 = 0xffffffff;
    this->f0x3c8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 816)));
    this->f0x428_32 = 0xffffffff;
    this->f0x468_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 976)));
    this->f0x4c8_32 = 0xffffffff;
    this->f0x508_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1136)));
    this->f0x568_32 = 0xffffffff;
    this->f0x5a8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1296)));
    this->f0x608_32 = 0xffffffff;
    this->f0x648_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1456)));
    this->f0x6a8_32 = 0xffffffff;
    this->f0x6e8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1616)));
    this->f0x748_32 = 0xffffffff;
    this->f0x788_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1776)));
    this->f0x7e8_32 = 0xffffffff;
    this->f0x828_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 1936)));
    this->f0x888_32 = 0xffffffff;
    this->f0x8c8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2096)));
    this->f0x928_32 = 0xffffffff;
    this->f0x968_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2256)));
    this->f0x9c8_32 = 0xffffffff;
    this->f0xa08_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2416)));
    this->f0xa68_32 = 0xffffffff;
    this->f0xaa8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2576)));
    this->f0xb08_32 = 0xffffffff;
    this->f0xb48_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2736)));
    this->f0xba8_32 = 0xffffffff;
    this->f0xbe8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 2896)));
    this->f0xc48_32 = 0xffffffff;
    this->f0xc88_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3056)));
    this->f0xce8_32 = 0xffffffff;
    this->f0xd28_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3216)));
    this->f0xd88_32 = 0xffffffff;
    this->f0xdc8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3376)));
    this->f0xe28_32 = 0xffffffff;
    this->f0xe68_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3536)));
    this->f0xec8_32 = 0xffffffff;
    this->f0xf08_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3696)));
    this->f0xf68_32 = 0xffffffff;
    this->f0xfa8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 3856)));
    this->f0x1008_32 = 0xffffffff;
    this->f0x1048_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4016)));
    this->f0x10a8_32 = 0xffffffff;
    this->f0x10e8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4176)));
    this->f0x1148_32 = 0xffffffff;
    this->f0x1188_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4336)));
    this->f0x11e8_32 = 0xffffffff;
    this->f0x1228_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4496)));
    this->f0x1288_32 = 0xffffffff;
    this->f0x12c8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4656)));
    this->f0x1328_32 = 0xffffffff;
    this->f0x1368_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4816)));
    this->f0x13c8_32 = 0xffffffff;
    this->f0x1408_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 4976)));
    this->f0x1468_32 = 0xffffffff;
    this->f0x14a8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 5136)));
    this->f0x1508_32 = 0xffffffff;
    this->f0x1548_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 5296)));
    this->f0x15a8_32 = 0xffffffff;
    this->f0x15e8_32 = 0;
    sub_1453b9a60(((struct s_1412c9640_32 *)(((char *)((void *)this)) + 5456)));
    this->f0x161c_32 = 0x1000000;
    this->f0x1620_8 = 0;
    this->f0x1680_16 = 0;
    this->f0x1684_64 = 0xffffffffffffffff;
    this->f0x168c_64 = 0;
    this->f0x1670_8 = 0;
    this->f0x1674_64 = 0x2300000000;
    this->f0x167c_32 = 0;
    this->f0x1671_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5728) = 0;
    this->f0x16f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5792) = v256(0, 0, 0, 0);
    this->f0x16f4_64 = 0xffffffffffffffff;
    this->f0x16fc_64 = 0;
    this->f0x16e0_8 = 0;
    this->f0x16e4_64 = 0x2300000000;
    this->f0x16e2_8 = 0;
    this->f0x16ec_32 = 0;
    this->f0x16e1_8 = 0;
    this->f0x16f1_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5840) = 0;
    *(v256_u *)(((char *)((void *)this)) + 5904) = v256(0, 0, 0, 0);
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 5968)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6048)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6128)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6208)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6288)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6368)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6448)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6528)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6608)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6688)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6768)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6848)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 6928)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 7008)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 7088)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 7168)));
    sub_14038c920(((struct class_1463cd390 *)(this)), a2); return;
}

void sub_14311f5c0(struct s_14311f5c0_0 *a1, float a2)
{
    a1->f0x70_32 = as_u32(a2);
    a1->f0x74_32 = as_u32(a2);
    a1->f0x110_32 = as_u32(a2);
    a1->f0x114_32 = as_u32(a2);
    a1->f0x1b0_32 = as_u32(a2);
    a1->f0x1b4_32 = as_u32(a2);
    a1->f0x250_32 = as_u32(a2);
    a1->f0x254_32 = as_u32(a2);
    a1->f0x2f0_32 = as_u32(a2);
    a1->f0x2f4_32 = as_u32(a2);
    a1->f0x390_32 = as_u32(a2);
    a1->f0x394_32 = as_u32(a2);
    a1->f0x430_32 = as_u32(a2);
    a1->f0x434_32 = as_u32(a2);
    a1->f0x4d0_32 = as_u32(a2);
    a1->f0x4d4_32 = as_u32(a2);
    a1->f0x570_32 = as_u32(a2);
    a1->f0x574_32 = as_u32(a2);
    a1->f0x610_32 = as_u32(a2);
    a1->f0x614_32 = as_u32(a2);
    a1->f0x6b0_32 = as_u32(a2);
    a1->f0x6b4_32 = as_u32(a2);
    a1->f0x750_32 = as_u32(a2);
    a1->f0x754_32 = as_u32(a2);
    a1->f0x7f0_32 = as_u32(a2);
    a1->f0x7f4_32 = as_u32(a2);
    a1->f0x890_32 = as_u32(a2);
    a1->f0x894_32 = as_u32(a2);
    a1->f0x930_32 = as_u32(a2);
    a1->f0x934_32 = as_u32(a2);
    a1->f0x9d0_32 = as_u32(a2);
    a1->f0x9d4_32 = as_u32(a2);
    a1->f0xa70_32 = as_u32(a2);
    a1->f0xa74_32 = as_u32(a2);
    a1->f0xb10_32 = as_u32(a2);
    a1->f0xb14_32 = as_u32(a2);
    a1->f0xbb0_32 = as_u32(a2);
    a1->f0xbb4_32 = as_u32(a2);
    a1->f0xc50_32 = as_u32(a2);
    a1->f0xc54_32 = as_u32(a2);
    a1->f0xcf0_32 = as_u32(a2);
    a1->f0xcf4_32 = as_u32(a2);
    a1->f0xd90_32 = as_u32(a2);
    a1->f0xd94_32 = as_u32(a2);
    a1->f0xe30_32 = as_u32(a2);
    a1->f0xe34_32 = as_u32(a2);
    a1->f0xed0_32 = as_u32(a2);
    a1->f0xed4_32 = as_u32(a2);
    a1->f0xf70_32 = as_u32(a2);
    a1->f0xf74_32 = as_u32(a2);
    a1->f0x1010_32 = as_u32(a2);
    a1->f0x1014_32 = as_u32(a2);
    a1->f0x10b0_32 = as_u32(a2);
    a1->f0x10b4_32 = as_u32(a2);
    a1->f0x1150_32 = as_u32(a2);
    a1->f0x1154_32 = as_u32(a2);
    a1->f0x11f0_32 = as_u32(a2);
    a1->f0x11f4_32 = as_u32(a2);
    a1->f0x1290_32 = as_u32(a2);
    a1->f0x1294_32 = as_u32(a2);
    a1->f0x1330_32 = as_u32(a2);
    a1->f0x1334_32 = as_u32(a2);
    a1->f0x13d0_32 = as_u32(a2);
    a1->f0x13d4_32 = as_u32(a2);
    a1->f0x1470_32 = as_u32(a2);
    a1->f0x1474_32 = as_u32(a2);
    a1->f0x1510_32 = as_u32(a2);
    a1->f0x1514_32 = as_u32(a2);
    a1->f0x15b0_32 = as_u32(a2);
    a1->f0x15b4_32 = as_u32(a2);
    return;
}

int8_t sub_14311f7f0(struct s_14311f7f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    if ((((uint16_t)a2 == 0xffff) | (a1->f0x1640_32 != 0)) != 0) {
        return 0;
    }
    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 160 - 160;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 104) == a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 160;
        } else {
            break;
        }
    }
    return v4;
}

float sub_14311f850(struct s_14513baf0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_58[12];
    uint128_t local_48;
    uint8_t local_38[12];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    if ((uint8_t)sub_14513baf0(a1, &local_28, 10.0f, local_58, 0, 0xffffffff, 0xffffffff, 1, 0) == 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)a2;
        sub_1451b06a0(a1, &local_48, local_38, 0, 0, 1, 0xffffffff, 0xffffffff, 1);
        v1 = as_u32((*(float_u *)&local_58[8] - *(float_u *)&local_38[8]) * 0.1f);
    }
    return as_f32(v1);
}

void sub_14311f910(struct s_14311f910_0 *a1, void *a2, float a3, uint128_t a4)
{
    int32_t v1, v2, v3, v4;
    void *v5;
    uint8_t v6, v9;
    uint32_t v7;
    float v8;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_14513baf0(a1, &local_38, a4, local_58, ((uint64_t)(&local_60)), 0xffffffff, 0xffffffff, 1, 0) == 0) {
        return;
    }
    local_48 = *(uint128_t *)a2;
    if ((uint8_t)sub_14513baf0(a1, &local_48, -0.0f, local_58, ((uint64_t)(&local_5c)), 0xffffffff, 0xffffffff, 1, 0) == 0) {
        return;
    }
    v1 = local_5c;
    v2 = a1->f0x15f0_32 - 1;
    v3 = local_60 + 1;
    v4 = v3 >= v2 ? v2 : v3;
    if (v1 <= v4) {
        v5 = ((char *)((void *)a1)) + (int64_t)v1 * 160 + 164;
        v6 = a1->f0x1618_8;
        v7 = v4 - v1 + 1;
        do {
            v8 = *(float_u *)v5;
            *(float_u *)v5 = a3;
            v9 = v6 | (f32_lessgreater(a3, v8) | f32_unordered(a3, v8));
            v5 = ((char *)(v5)) + 160;
            v6 = v9;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1->f0x1618_8 = v9;
    }
    return;
}

void sub_14311fa30(struct s_14311fa30_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v37;
    v256_t v6, v7, v8, v9, v18, v19, v31, v32, v39, v40, v42;
    float v38, v41;

    v1 = a1->f0x1618_8;
    v2 = *(uint128_u *)&a1->f0xa4_32;
    a1->f0xa4_f32 = a2;
    v3 = v_shuffle32x4(v2, (uint128_t)a1->f0x144_32, 0, 4, 2, 3);
    a1->f0x144_f32 = a2;
    v4 = v_shuffle32x4(v3, (uint128_t)a1->f0x1e4_32, 0, 1, 4, 3);
    a1->f0x1e4_f32 = a2;
    v5 = v_shuffle32x4(v4, (uint128_t)a1->f0x284_32, 0, 1, 2, 4);
    a1->f0x284_f32 = a2;
    v6 = zext256_32(a1->f0x324_32);
    a1->f0x324_f32 = a2;
    v7 = zext256_32(a1->f0x3c4_32);
    a1->f0x3c4_f32 = a2;
    v8 = zext256_32(a1->f0x464_32);
    a1->f0x464_f32 = a2;
    v9 = zext256_32(a1->f0x504_32);
    a1->f0x504_f32 = a2;
    v10 = a1->f0x5a4_32;
    a1->f0x5a4_f32 = a2;
    v11 = v_shuffle32x4(v10, (uint128_t)a1->f0x644_32, 0, 4, 2, 3);
    a1->f0x644_f32 = a2;
    v12 = v_shuffle32x4(v11, (uint128_t)a1->f0x6e4_32, 0, 1, 4, 3);
    a1->f0x6e4_f32 = a2;
    v13 = v_shuffle32x4(v12, (uint128_t)a1->f0x784_32, 0, 1, 2, 4);
    a1->f0x784_f32 = a2;
    a1->f0x824_f32 = a2;
    v14 = a1->f0x824_32;
    v15 = v_shuffle32x4(v14, (uint128_t)a1->f0x8c4_32, 0, 4, 2, 3);
    a1->f0x8c4_f32 = a2;
    v16 = v_shuffle32x4(v15, (uint128_t)a1->f0x964_32, 0, 1, 4, 3);
    a1->f0x964_f32 = a2;
    v17 = v_shuffle32x4(v16, (uint128_t)a1->f0xa04_32, 0, 1, 2, 4);
    a1->f0xa04_f32 = a2;
    v18 = zext256_32(as_u32(a2));
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0xaa4_f32 = a2;
    v20 = a1->f0xaa4_32;
    v21 = v_shuffle32x4(v20, (uint128_t)a1->f0xb44_32, 0, 4, 2, 3);
    a1->f0xb44_f32 = a2;
    v22 = v_shuffle32x4(v21, (uint128_t)a1->f0xbe4_32, 0, 1, 4, 3);
    a1->f0xbe4_f32 = a2;
    v23 = v_shuffle32x4(v22, (uint128_t)a1->f0xc84_32, 0, 1, 2, 4);
    a1->f0xc84_f32 = a2;
    a1->f0xd24_f32 = a2;
    v24 = a1->f0xd24_32;
    v25 = v_shuffle32x4(v24, (uint128_t)a1->f0xdc4_32, 0, 4, 2, 3);
    a1->f0xdc4_f32 = a2;
    v26 = v_shuffle32x4(v25, (uint128_t)a1->f0xe64_32, 0, 1, 4, 3);
    a1->f0xe64_f32 = a2;
    v27 = v_shuffle32x4(v26, (uint128_t)a1->f0xf04_32, 0, 1, 2, 4);
    a1->f0xf04_f32 = a2;
    a1->f0xfa4_f32 = a2;
    v28 = a1->f0xfa4_32;
    v29 = v_shuffle32x4(v28, (uint128_t)a1->f0x1044_32, 0, 4, 2, 3);
    a1->f0x1044_f32 = a2;
    v30 = v_shuffle32x4(v29, (uint128_t)a1->f0x10e4_32, 0, 1, 4, 3);
    a1->f0x10e4_f32 = a2;
    v31 = concat256_128(v_truncsats32to16x8(v_fcmp_une32x8(concat256_128(v17, v13), v19)), v_truncsats32to16x8(v_fcmp_une32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v5), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v19)));
    v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
    v33 = v_shuffle32x4(v30, (uint128_t)a1->f0x1184_32, 0, 1, 2, 4);
    a1->f0x1184_f32 = a2;
    a1->f0x1224_f32 = a2;
    v34 = a1->f0x1224_32;
    v35 = v_shuffle32x4(v34, (uint128_t)a1->f0x12c4_32, 0, 4, 2, 3);
    a1->f0x12c4_f32 = a2;
    v36 = v_shuffle32x4(v35, (uint128_t)a1->f0x1364_32, 0, 1, 4, 3);
    a1->f0x1364_f32 = a2;
    v37 = v_shuffle32x4(v36, (uint128_t)a1->f0x1404_32, 0, 1, 2, 4);
    a1->f0x1404_f32 = a2;
    a1->f0x14a4_f32 = a2;
    v38 = a1->f0x14a4_f32;
    v39 = concat256_128(v_truncsats32to16x8(v_fcmp_une32x8(concat256_128(v37, v33), v19)), v_truncsats32to16x8(v_fcmp_une32x8(concat256_128(v27, v23), v19)));
    v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
    v41 = a1->f0x1544_f32;
    a1->f0x1544_f32 = a2;
    v42 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v40, v40, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v32, v32, 0, 2, 1, 3)));
    a1->f0x1618_8 = f32_lessgreater(a2, v41) | f32_unordered(a2, v41) | v1 | ((movemask8x32(v_shuffle64x4(v42, v42, 0, 2, 1, 3)) != 0) | (f32_lessgreater(a2, v38) | f32_unordered(a2, v38)));
    return;
}

struct class_1463cd510 *class_1463cd510::vf1()
{
    struct s_14311fd60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cd510 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cd510 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cd510 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14311fe00(struct class_1463cd510 *a1)
{
    uint32_t v1;
    float v2, v3, v7, v8;
    uint128_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14abbef40 - a1->f0x1cb0_32;
    v2 = (float)(int64_t)(uint64_t)v1;
    if (__builtin_expect(!!(v1 > 249), 0)) {
        if (v1 > 749) {
            if (v1 > 999) {
                a1->f0x1cb9_8 = 0;
                goto L_b8;
            }
            v3 = f32_fma(v2, 0.004f, -3.0000002f);
            v4 = insert128(0x3fc00000, as_u32(f32_fma(-f32_min_x86(1.0f, v3), 1.5f, 1.5f)), 0, 32);
            v5 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v6 = insert128(0x3b83126f, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32);
        } else {
            v7 = f32_fma(v2, 0.002f, -0.5f);
            v4 = insert128(0x40400000, as_u32(f32_fma(f32_min_x86(1.0f, v7), 3.0f, -1.5f)), 0, 32);
            v5 = u128(0xbfc00000bfc00000, 0xbfc00000bfc00000);
            v6 = insert128(0x3b03126f, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32);
        }
        v8 = as_f32((uint32_t)v_select32x4(v6, v5, v4));
    } else {
        v8 = f32_min_x86(1.0f, v2 * 0.004f) * -1.5f;
    }
    a1->f0x1ca8_32 = as_u32(v8);
L_b8:
    if (__builtin_expect(!!(a1->f0x1cb9_8 == 1 && a1->f0x1cb8_8 == 0), 1)) {
        a1->f0x1ca8_32 = (uint128_t)a1->f0x1ca8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

void class_1463cd510::ctor_2(struct class_1463cd510 *a2)
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd510_vtbl *)((void *)&g_1463cd510));
    *(uint128_t *)(((char *)((void *)this)) + 7328) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7338) = 0;
    sub_14038bd30(((struct s_1400016d0_33 *)(this)), ((struct s_1400016d0_33 *)(a2))); return;
}

struct class_1463cd450 *class_1463cd450::vf1()
{
    struct s_14311ff50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cd450 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cd450 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cd450 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1463cd450::vf7(uint64_t a2, struct s_14000e2a0_36 *a3)
{
    return this->vf6(a2, a3, (uint64_t)(0));
}

void class_1463cd450::ctor(struct class_1463cd450 *a2)
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd450_vtbl *)((void *)&g_1463cd450));
    sub_1457c57d0(this, ((struct s_1400016d0_33 *)(a2))); return;
}

struct class_1463cd2d0 *class_1463cd2d0::vf1()
{
    struct s_143120030_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cd2d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cd2d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cd2d0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1463cd2d0::vf6(uint64_t a2, struct s_14000e2a0_36 *a3, uint32_t a4)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14076d330)(this, a2, a3, a4, 1, 1, 0,   &v1);
    return v1;
}

uint64_t class_1463cd2d0::vf13()
{
    uint64_t rdx;

    return this->vt->vf22__purecall(this, rdx, 0);
}

void class_1463cd2d0::ctor_2(struct class_1463cd2d0 *a2)
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd2d0_vtbl *)((void *)&g_1463cd2d0));
    this->f0x1ca0_32 = 0;
    sub_1456b6e20(this, ((struct s_1400016d0_33 *)(a2))); return;
}

struct class_1463cd390 *class_1463cd390::vf1()
{
    struct s_143120140_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cd390 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cd390 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cd390 *)(v10))->ctor_2(((struct s_1400016d0_33 *)(this)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1463cd390::vf6(void *a2, struct s_14000e2a0_36 *a3, uint64_t x1)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_1410e35f0)(this, a2, a3, 0, 1, 0x41200000,   &v1);
    return v1;
}

uint64_t class_1463cd390::vf7(uint64_t a2, struct s_14000e2a0_36 *a3)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_1410e35f0)(this, a2, a3, 0, this->f0x1614_8, 0x41200000,   &v1);
    return v1;
}

void sub_143120230(struct class_1463cd390 *a1, void *a2, struct s_143120230_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v10;
    float v5, v8, v11, v13, v14, v17, v18, v19, v20, v24;
    uint64_t v6, v7, v12, v16;
    void *v9, *v15;
    bool v21;
    uint32_t v22, v25;
    uint128_t v23;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];
    uint8_t local_58[8];

    v1 = a1->f0x15f0_32;
    v2 = a1->f0x15f4_32;
    v3 = 1;
    v4 = v2 > 1 ? v2 : 1;
    if (v4 <= v1) {
        v5 = as_f32(a5);
        if (v5 >= 0.0f) {
            v6 = (uint32_t)(v4 - 1);
            v7 = v6 + 1;
            v8 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)((void *)a1)) + v6 * 160 + 160);
            v9 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v4 * 160;
            v10 = 1;
            v11 = 0.0f;
            v12 = (uint32_t)v4;
            do {
                if (__builtin_expect(!!(100.0f > *(float_u *)(((char *)(v9)) - 12)), 0)) {
                    if (!(a4 > v11)) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        v3 = 0;
                    }
                }
                if (v7 == v12) {
                    v13 = v8;
                } else {
                    v13 = *(float_u *)v9;
                }
                if (v12 >= (uint32_t)v1) break;
                v14 = v13 + v11;
                v9 = ((char *)(v9)) + 160;
                v11 = v14;
                v12 = v12 + 1;
            } while (v5 >= v11);
            v3 = v3 & v10;
        }
    }
    v15 = ((char *)((void *)a1)) + 5824;
    sub_143120450(a1, &local_78, ((struct s_14000bae0_2 *)(v15)));
    sub_143120450(a1, local_58, ((struct s_14000bae0_2 *)(((char *)((void *)a1)) + 7328)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3->f0x9c_32))), local_68);
    v16 = sub_1431204a0(a1);
    v17 = as_f32((uint32_t)((uint128_t)as_u32(f32_fma(*(float_u *)&local_68[4], *(float_u *)&local_58[4], *(float_u *)local_68 * *(float_u *)local_58)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((v3 & 1) == 0) {
        v18 = f32_fma(v17, 0.4f, -0.2f);
        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18) * 1.75f)) * v17;
        v20 = f32_min_x86(3.0f, v19);
        v21 = v19 < 0.0f;
        sub_143120450(a1, &local_88, ((struct s_14000bae0_2 *)(v15)));
        v22 = (uint32_t)~(int32_t)-(int32_t)v21 & as_u32(v20);
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            v22 = v22 ^ 0x80000000;
        }
        v23 = v_fmul32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0), local_88);
    } else {
        v24 = f32_min_x86(1.0f, v17 * 0.5f) * v17;
        v25 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(3.0f, v24));
        if ((uint8_t)v16 == 0) {
            v25 = v25 ^ 0x80000000;
        }
        v23 = v_fmul32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), local_78);
    }
    *(uint128_t *)a2 = v23;
    return;
}

void sub_143120450(struct class_1463cd390 *a1, void *a2, struct s_14000bae0_2 *a3)
{
    uint128_t v1;
    uint128_t local_28;

    sub_14000bae0(((struct s_1400016d0_33 *)(a1)), &local_28, a3);
    v1 = local_28;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    return;
}

int8_t sub_1431204a0(struct class_1463cd390 *a1)
{
    return sub_144dc76f0(((struct s_1400016d0_33 *)(a1)), ((struct s_144dc76f0_1 *)(((char *)((void *)a1)) + 7328)), 0);
}

struct class_1463cd390 *class_1463cd390::ctor_2(struct s_1400016d0_33 *a2)
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor_2(a2);
    this->vt = ((struct class_1463cd390_vtbl *)((void *)&g_1463cd390));
    this->f0x1cd0_16 = 0;
    this->f0x1cd4_64 = 0xffffffffffffffff;
    this->f0x1cdc_64 = 0;
    this->f0x1cc0_8 = 0;
    this->f0x1cc4_64 = 0x2300000000;
    this->f0x1ccc_32 = 0;
    this->f0x1cc1_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7344) = 0;
    this->f0x1d40_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7408) = v256(0, 0, 0, 0);
    this->f0x1d44_64 = 0xffffffffffffffff;
    this->f0x1d4c_64 = 0;
    this->f0x1d30_8 = 0;
    this->f0x1d34_64 = 0x2300000000;
    this->f0x1d32_8 = 0;
    this->f0x1d3c_32 = 0;
    this->f0x1d31_8 = 0;
    this->f0x1d41_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7456) = 0;
    this->f0x1db0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 7520) = v256(0, 0, 0, 0);
    this->f0x1db4_64 = 0xffffffffffffffff;
    this->f0x1dbc_64 = 0;
    this->f0x1da0_8 = 0;
    this->f0x1da4_64 = 0x2300000000;
    this->f0x1dac_32 = 0;
    this->f0x1da1_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7568) = 0;
    *(v256_u *)(((char *)((void *)this)) + 7632) = v256(0, 0, 0, 0);
    sub_140765600(((struct s_140003c30_33 *)(((char *)((void *)this)) + 7664)));
    sub_140765600(((struct s_140003c30_33 *)(((char *)((void *)this)) + 7684)));
    this->f0x1e18_64 = 0;
    return this;
}
