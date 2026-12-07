#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401da8a0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140d6e110.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/camera/camera_144e23e40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d4a0.h"

void sub_140f2cd20(void)
{
    void *v1;
    uint8_t v2, v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14a02cf00;
    sub_140f2ce00(v1);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)sub_140f2cdf0() != 0), 0)) {
        v3 = (((uint8_t)*(uint16_u *)&g_147c260e2 & 0x78) != 0) & *(uint8_t *)&g_147c260e0;
        if (*(uint8_t *)&g_147c262b0 != 1) {
            v4 = v3;
        } else {
            v4 = v3 | ((*(uint8_t *)&g_147c262b2 & 0x78) != 0);
        }
        v2 = v4 ^ 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 == 3), 1)) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_1407ce3f0();
    }
    if (((v2 | (uint8_t)v5) & 1) != 0) {
        sub_140f2d140(v1, v5);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147c260e0 == 1), 0)) {
        sub_140f2d8c0(v1, 0, *(uint32_u *)&g_1476d558c);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147c262b0 == 1), 0)) {
        sub_140f2d8c0(v1, 1, *(uint32_u *)&g_1476d5590); return;
    }
    return;
}

int8_t sub_140f2cdf0(void)
{
    return (*(uint8_t *)&g_147c262b0 | *(uint8_t *)&g_147c260e0) & 1;
}

int32_t sub_140f2ce00(struct class_1463ddb40 *a1)
{
    void *v1, *v6;
    uint32_t v2, v5, v21;
    uint16_t v3;
    struct s_140f2ce00_32 *v4;
    struct s_140f2ce00_33 *v7;
    uint128_t v8, v9, v10, v15, v16, v17, v18, v19, v26, v27;
    float v11, v12, v13, v14;
    struct s_140f2ce00_34 *v20;
    v256_t v22, v23, v24, v25;
    uint32_t local_80c;
    uint8_t local_808[16];
    uint8_t local_7f8[64];
    uint8_t local_7b8[192];

    memcpy(local_7b8, (void *)a1 + 32, 1840);
    sub_144fa0510(local_7b8, 0.0, 0.0);
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 160 : (uint64_t)&g_14ab45df0);
    v3 = v2 >> 16;
    v4 = (struct s_140f2ce00_32 *)sub_144f57850(v2);
    sub_144d9d8a0(v3, &local_80c);
    if (v4 != NULL && (int8_t)v4->f0x3fc_8 <= -1) {
        v5 = local_80c;
        if (!(v5 > 30)) {
            v6 = (void *)(v4->f0x118_64 + (uint64_t)v5 * 80 + 32);
        } else {
            v6 = (void *)&g_149e52030;
        }
    } else {
        v6 = (void *)&g_149e52030;
    }
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!(v7->f0x30_8 == 2), 0)) {
        v8 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v7 + 16), *(uint128_u *)v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
        v14 = v13 + v13;
    } else {
        v14 = 0.0f;
    }
    ((void (*)(FD_ANYARGS))sub_140f2d100)(  &v15);
    sub_144f8c5c0(local_808);
    v16 = *(uint128_t *)local_808;
    v17 = *(uint32_u *)&local_808[8];
    v18 = *(uint32_u *)&local_808[4];
    v19 = *(uint32_u *)local_808;
    v20 = (struct s_140f2ce00_34 *)sub_14544d820();
    v20->f0x727_8 = v20->f0x727_8 & 0xfe;
    v20->f0x726_8 = 255;
    v20->f0x708_64 = 0x1802192;
    v21 = *(uint32_u *)&g_1476d5594;
    v20->f0x718_32 = v21;
    sub_144fa78a0(local_7b8, local_7f8);
    v22 = *(v256_u *)local_7f8;
    v23 = *(v256_t *)&g_146161340;
    *(v256_u *)((void *)v20 + 1616) = *(v256_u *)&local_7f8[32];
    *(v256_u *)((void *)v20 + 1584) = v22;
    v24 = *(v256_u *)&local_7b8[128];
    *(v256_u *)((void *)v20 + 1680) = *(v256_u *)&local_7b8[160];
    *(v256_u *)((void *)v20 + 1648) = v24;
    v25 = *(v256_u *)&local_7b8[96];
    *(v256_u *)((void *)v20 + 1712) = *(v256_u *)&local_7b8[64];
    *(v256_u *)((void *)v20 + 1744) = v25;
    *(uint128_t *)((void *)v20 + 1552) = v16;
    v20->f0x6f0_64 = (uint64_t)v7;
    v20->f0x720_32 = 0x8436c;
    v20->f0x75c_64 = 0xbf800000bf800000;
    *(v256_u *)((void *)v20 + 1836) = v23;
    *(uint64_u *)((void *)v20 + 1868) = 0xbf800000bf800000;
    *(uint64_u *)((void *)v20 + 1876) = 0x4974240000000000;
    v26 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v15), v14));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)((void *)v20 + 1392) = v_shuffle32x4(v16, v27, 0, 1, 2, 7);
    *(uint128_t *)((void *)v20 + 1408) = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)((void *)v20 + 1424) = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)((void *)v20 + 1440) = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)((void *)v20 + 1456) = v27;
    v20->f0x710_64 = 0;
    return v21;
}

void sub_140f2d100(void)
{
    struct s_140f2d100_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return;
        }
    }
    return;
}

void sub_140f2d140(struct class_1463ddb40 *a1, uint32_t a2)
{
    void *v1, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65;
    struct s_140f2d140_32 *v2;
    uint64_t v3, v67;
    v256_t v4, v5, v6;
    int32_t v7, v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v66, v68, v69, v70, v71,
        v72;
    uint8_t local_ff8[16];
    uint8_t local_fe8[16];
    uint128_t local_fd8;
    uint8_t local_fc8[128];
    uint8_t local_f38[1760];
    uint8_t local_808[192];

    if (100.0f >= *(float_u *)&g_1468fdc5c) {
        if ((uint8_t)sub_140f2d860() == 0) {
            return;
        }
    }
    v1 = (void *)a1 + 32;
    memcpy(local_808, v1, 1840);
    sub_144fa0510(local_808, 0.0, 0.0);
    v2 = (struct s_140f2d140_32 *)sub_14544d820();
    v2->f0x726_8 = 255;
    v2->f0x727_8 = v2->f0x727_8 & 0xfe;
    v2->f0x708_64 = 0;
    v3 = sub_140f2d860();
    v2->f0x708_64 = (uint8_t)v3 | v2->f0x708_64 | 0x180100a;
    v2->f0x718_32 = *(uint32_u *)&g_1476d5588;
    sub_144fa78a0(local_808, local_f38);
    v4 = *(v256_u *)local_f38;
    *(v256_u *)((void *)v2 + 1616) = *(v256_u *)&local_f38[32];
    *(v256_u *)((void *)v2 + 1584) = v4;
    v5 = *(v256_u *)&local_808[128];
    *(v256_u *)((void *)v2 + 1680) = *(v256_u *)&local_808[160];
    *(v256_u *)((void *)v2 + 1648) = v5;
    v6 = *(v256_u *)&local_808[96];
    *(v256_u *)((void *)v2 + 1712) = *(v256_u *)&local_808[64];
    *(v256_u *)((void *)v2 + 1744) = v6;
    sub_144f8c5c0(&local_fd8);
    *(uint128_t *)((void *)v2 + 1552) = local_fd8;
    v2->f0x6f0_64 = *(uint64_u *)&g_149e52030;
    v2->f0x72c_64 = 0xbf800000bf800000;
    v2->f0x754_64 = 0xbf800000bf800000;
    v2->f0x710_64 = 0;
    v2->f0x720_32 = 0x87e7c;
    if ((uint8_t)a2 == 0) {
        v2->f0x72c_64 = 0x4974240000000000;
        v2->f0x754_64 = 0x4974240000000000;
    }
    *(v256_u *)((void *)v2 + 1844) = v256(0x4974240000000000, 0x4974240000000000, 0x4974240000000000, 0x4974240000000000);
    v2->f0x75c_64 = 0x4974240000000000;
    if (__builtin_expect(!!((uint8_t)sub_140f2d860() != 0), 0)) {
        memcpy(local_f38, v1, 1840);
        v7 = *(uint32_u *)&local_f38[1744];
        v8 = *(uint32_u *)&local_f38[1748];
        v9 = *(uint32_u *)&local_f38[1756];
        sub_1451d15d0(local_f38, sub_140f2d8b0(*(uint32_u *)&local_f38[1752]), v9, v7, v8, 0);
        sub_145252bd0(local_fc8, local_f38, 1);
        memcpy(v2, local_fc8, 144);
        v10 = *(uint32_u *)&local_fc8[48];
        v11 = *(uint32_u *)&local_fc8[32];
        v12 = *(uint32_u *)&local_fc8[16];
        v13 = *(uint32_u *)local_fc8;
        v14 = *(uint32_u *)&local_fc8[52];
        v15 = *(uint32_u *)&local_fc8[36];
        v16 = *(uint32_u *)&local_fc8[20];
        v17 = *(uint32_u *)&local_fc8[4];
        v18 = *(uint32_u *)&local_fc8[56];
        v19 = *(uint32_u *)&local_fc8[40];
        v20 = *(uint32_u *)&local_fc8[24];
        v21 = *(uint32_u *)&local_fc8[8];
        v22 = *(uint32_u *)&local_fc8[60];
        v23 = *(uint32_u *)&local_fc8[44];
        v24 = *(uint32_u *)&local_fc8[28];
        v25 = *(uint32_u *)&local_fc8[12];
        v26 = (void *)v2 + 144;
        *(uint128_t *)v26 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v27 = (void *)v2 + 160;
        *(uint128_t *)v27 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v28 = (void *)v2 + 176;
        *(uint128_t *)v28 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 192) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v29 = (void *)v2 + 208;
        *(uint128_t *)v29 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v30 = (void *)v2 + 224;
        *(uint128_t *)v30 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v31 = (void *)v2 + 240;
        *(uint128_t *)v31 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 256) = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v32 = (void *)v2 + 272;
        *(uint128_t *)v32 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v33 = (void *)v2 + 288;
        *(uint128_t *)v33 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v34 = (void *)v2 + 304;
        *(uint128_t *)v34 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 320) = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v35 = (void *)v2 + 336;
        *(uint128_t *)v35 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v36 = (void *)v2 + 352;
        *(uint128_t *)v36 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v37 = (void *)v2 + 368;
        *(uint128_t *)v37 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 384) = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v38 = *(uint32_u *)&local_fc8[112];
        v39 = *(uint32_u *)&local_fc8[96];
        v40 = *(uint32_u *)&local_fc8[80];
        v41 = *(uint32_u *)&local_fc8[64];
        v42 = *(uint32_u *)&local_fc8[116];
        v43 = *(uint32_u *)&local_fc8[100];
        v44 = *(uint32_u *)&local_fc8[84];
        v45 = *(uint32_u *)&local_fc8[68];
        v46 = *(uint32_u *)&local_fc8[120];
        v47 = *(uint32_u *)&local_fc8[104];
        v48 = *(uint32_u *)&local_fc8[88];
        v49 = *(uint32_u *)&local_fc8[72];
        v50 = *(uint32_u *)&local_fc8[124];
        v51 = *(uint32_u *)&local_fc8[108];
        v52 = *(uint32_u *)&local_fc8[92];
        v53 = *(uint32_u *)&local_fc8[76];
        v54 = (void *)v2 + 400;
        *(uint128_t *)v54 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v55 = (void *)v2 + 416;
        *(uint128_t *)v55 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v56 = (void *)v2 + 432;
        *(uint128_t *)v56 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 448) = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v57 = (void *)v2 + 464;
        *(uint128_t *)v57 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v58 = (void *)v2 + 480;
        *(uint128_t *)v58 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v59 = (void *)v2 + 496;
        *(uint128_t *)v59 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 512) = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v60 = (void *)v2 + 528;
        *(uint128_t *)v60 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v61 = (void *)v2 + 544;
        *(uint128_t *)v61 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v62 = (void *)v2 + 560;
        *(uint128_t *)v62 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 576) = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v63 = (void *)v2 + 592;
        *(uint128_t *)v63 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v64 = (void *)v2 + 608;
        *(uint128_t *)v64 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v65 = (void *)v2 + 624;
        *(uint128_t *)v65 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 640) = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        *(uint128_t *)((void *)v2 + 656) = (*(uint128_u *)v26 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 672) = (*(uint128_u *)v27 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 688) = (*(uint128_u *)v28 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 704) = (*(uint128_u *)v29 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 720) = (*(uint128_u *)v30 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 736) = (*(uint128_u *)v31 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 752) = (*(uint128_u *)v32 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 768) = (*(uint128_u *)v33 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 784) = (*(uint128_u *)v34 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 800) = (*(uint128_u *)v35 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 816) = (*(uint128_u *)v36 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 832) = (*(uint128_u *)v37 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 848) = (*(uint128_u *)v54 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 864) = (*(uint128_u *)v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 880) = (*(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 896) = (*(uint128_u *)v57 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 912) = (*(uint128_u *)v58 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 928) = (*(uint128_u *)v59 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 944) = (*(uint128_u *)v60 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 960) = (*(uint128_u *)v61 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 976) = (*(uint128_u *)v62 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 992) = (*(uint128_u *)v63 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 1008) = (*(uint128_u *)v64 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)v2 + 1024) = (*(uint128_u *)v65 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        v66 = *(uint32_u *)&g_1468fdc5c;
        v67 = (uint64_t)local_fe8;
        v68 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    } else {
        v69 = *(uint32_u *)&g_1468fdc5c;
        v67 = (uint64_t)local_ff8;
        v68 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    }
    sub_144f8c5c0(v67);
    v70 = *(uint32_u *)(v67 + 8);
    v71 = *(uint32_u *)(v67 + 4);
    v72 = *(uint32_u *)v67;
    *(uint128_t *)((void *)v2 + 1392) = v_shuffle32x4(v68, *(uint128_u *)v67, 4, 5, 6, 3);
    *(uint128_t *)((void *)v2 + 1408) = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    *(uint128_t *)((void *)v2 + 1424) = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    *(uint128_t *)((void *)v2 + 1440) = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    *(uint128_t *)((void *)v2 + 1456) = v68;
    return;
}

int8_t sub_140f2d860(void)
{
    uint64_t v1;
    struct s_140f2d860_32 *v2;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) == 0), 1)) {
        v1 = *(uint64_u *)&g_14a94d9f0;
        if (v1 != 0) {
            v2 = (struct s_140f2d860_32 *)sub_144e3bfa0(v1);
            if (__builtin_expect(!!(40.0f > v2->f0x6d8_f32), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

float sub_140f2d8b0(float a1)
{
    return a1 * 1.3f;
}

void sub_140f2d8c0(struct class_1463ddb40 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v85, v94;
    struct s_140f2d8c0_32 *v3;
    uint32_t v4, v93;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v86, v87, v88, v89;
    v256_t v25, v26, v27, v28;
    void *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v92;
    struct s_140f2d8c0_33 *v90;
    struct s_140f2d8c0_34 *v91;
    uint8_t v95;
    uint128_t local_928;
    uint8_t local_918[64];
    uint8_t local_8d8[128];
    uint8_t local_848[64];
    uint8_t local_808[1814];

    v1 = (uint64_t)a2 * 464;
    sub_140f2e2a0(g_147c260e0 + v1);
    if (*(uint8_t *)(g_147c261a0 + v1) != 1) {
        return;
    }
    v2 = v1 + (uint64_t)g_147c261a4;
    if (*(uint32_u *)v2 == 2) {
        return;
    }
    v3 = (struct s_140f2d8c0_32 *)sub_14544d820();
    v3->f0x726_8 = 255;
    v3->f0x727_8 = v3->f0x727_8 & 0xfe;
    v3->f0x708_64 = 0;
    v4 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 != 1) {
            v5 = 0x1803198;
        } else {
            memcpy(local_808, (void *)a1 + 32, 1840);
            v6 = *(uint128_t *)(g_147c261c0 + v1);
            v7 = *(uint128_t *)(g_147c260f0 + v1);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
            v13 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(0, v10), v_fmul32x4(v_fmul32x4(v6, u128(0xbf800000, 0x0)), v12), u128(0x80000000, 0x0)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.99f) {
                v15 = 0x3f80000000000000;
            } else {
                v15 = u128(0x3f800000, 0x0);
            }
            *(uint128_t *)&local_918[48] = v7;
            v16 = v_fmul32x4(v12, v6 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v17));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            *(uint128_t *)local_918 = v24;
            *(uint128_t *)&local_918[16] = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
            *(uint128_t *)&local_918[32] = v16;
            sub_144fa0510(local_808, 0.0, 0.0);
            if (__builtin_expect(!!(*(uint8_t *)&local_808[1813] == 0), 0)) {
                *(uint64_u *)local_8d8 = 0x3f800000;
                *(uint64_u *)&local_8d8[8] = 0;
                *(uint64_u *)&local_8d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_8d8[24] = 0;
                *(uint64_u *)&local_8d8[32] = 0;
                *(uint64_u *)&local_8d8[40] = 0x3f800000;
                *(uint128_t *)&local_8d8[48] = 0;
                sub_144e3d5c0(local_808, local_8d8, 0);
            }
            *(uint8_t *)&local_808[1813] = 1;
            sub_144fa32f0(local_808, local_918, 0);
            if (__builtin_expect(!!(*(uint8_t *)(g_147c260e1 + v1) == 1), 0)) {
                v25 = *(v256_u *)(g_147c26230 + v1);
                *(v256_u *)&local_8d8[32] = *(v256_u *)(g_147c26250 + v1);
                *(v256_u *)local_8d8 = v25;
                sub_144fa32f0(local_808, local_8d8, 0);
            }
            sub_140981a50(local_808, *(uint32_u *)(g_147c261d0 + v1));
            sub_145252bd0(local_8d8, local_808, 1);
            v3->f0x708_8 = v3->f0x708_8 | 1;
            v3->f0x724_16 = 2;
            sub_144fa78a0(local_808, local_848);
            v26 = *(v256_u *)local_848;
            *(v256_u *)((void *)v3 + 1616) = *(v256_u *)&local_848[32];
            *(v256_u *)((void *)v3 + 1584) = v26;
            v27 = *(v256_u *)&local_808[128];
            *(v256_u *)((void *)v3 + 1680) = *(v256_u *)&local_808[160];
            *(v256_u *)((void *)v3 + 1648) = v27;
            v28 = *(v256_u *)&local_808[64];
            *(v256_u *)((void *)v3 + 1744) = *(v256_u *)&local_808[96];
            *(v256_u *)((void *)v3 + 1712) = v28;
            *(uint128_t *)((void *)v3 + 1552) = v7;
            memcpy(v3, local_8d8, 144);
            v29 = *(uint32_u *)&local_8d8[48];
            v30 = *(uint32_u *)&local_8d8[32];
            v31 = *(uint32_u *)&local_8d8[16];
            v32 = *(uint32_u *)local_8d8;
            v33 = *(uint32_u *)&local_8d8[52];
            v34 = *(uint32_u *)&local_8d8[36];
            v35 = *(uint32_u *)&local_8d8[20];
            v36 = *(uint32_u *)&local_8d8[4];
            v37 = *(uint32_u *)&local_8d8[56];
            v38 = *(uint32_u *)&local_8d8[40];
            v39 = *(uint32_u *)&local_8d8[24];
            v40 = *(uint32_u *)&local_8d8[8];
            v41 = *(uint32_u *)&local_8d8[60];
            v42 = *(uint32_u *)&local_8d8[44];
            v43 = *(uint32_u *)&local_8d8[28];
            local_928 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v44 = *(uint32_u *)&local_8d8[12];
            v45 = (void *)v3 + 144;
            *(uint128_t *)v45 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v46 = (void *)v3 + 160;
            *(uint128_t *)v46 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v47 = (void *)v3 + 176;
            *(uint128_t *)v47 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 192) = local_928;
            v48 = (void *)v3 + 208;
            *(uint128_t *)v48 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v49 = (void *)v3 + 224;
            *(uint128_t *)v49 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v50 = (void *)v3 + 240;
            *(uint128_t *)v50 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 256) = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v51 = (void *)v3 + 272;
            *(uint128_t *)v51 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v52 = (void *)v3 + 288;
            *(uint128_t *)v52 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v53 = (void *)v3 + 304;
            *(uint128_t *)v53 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 320) = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v54 = (void *)v3 + 336;
            *(uint128_t *)v54 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v55 = (void *)v3 + 352;
            *(uint128_t *)v55 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v56 = (void *)v3 + 368;
            *(uint128_t *)v56 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 384) = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v57 = *(uint32_u *)&local_8d8[112];
            v58 = *(uint32_u *)&local_8d8[96];
            v59 = *(uint32_u *)&local_8d8[80];
            v60 = *(uint32_u *)&local_8d8[64];
            v61 = *(uint32_u *)&local_8d8[116];
            v62 = *(uint32_u *)&local_8d8[100];
            v63 = *(uint32_u *)&local_8d8[84];
            v64 = *(uint32_u *)&local_8d8[68];
            v65 = *(uint32_u *)&local_8d8[120];
            v66 = *(uint32_u *)&local_8d8[104];
            v67 = *(uint32_u *)&local_8d8[88];
            v68 = *(uint32_u *)&local_8d8[72];
            v69 = *(uint32_u *)&local_8d8[124];
            v70 = *(uint32_u *)&local_8d8[108];
            v71 = *(uint32_u *)&local_8d8[92];
            local_928 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v72 = *(uint32_u *)&local_8d8[76];
            v73 = (void *)v3 + 400;
            *(uint128_t *)v73 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v74 = (void *)v3 + 416;
            *(uint128_t *)v74 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v75 = (void *)v3 + 432;
            *(uint128_t *)v75 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 448) = local_928;
            v76 = (void *)v3 + 464;
            *(uint128_t *)v76 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v77 = (void *)v3 + 480;
            *(uint128_t *)v77 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v78 = (void *)v3 + 496;
            *(uint128_t *)v78 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 512) = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v79 = (void *)v3 + 528;
            *(uint128_t *)v79 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v80 = (void *)v3 + 544;
            *(uint128_t *)v80 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v81 = (void *)v3 + 560;
            *(uint128_t *)v81 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 576) = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v82 = (void *)v3 + 592;
            *(uint128_t *)v82 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v83 = (void *)v3 + 608;
            *(uint128_t *)v83 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v84 = (void *)v3 + 624;
            *(uint128_t *)v84 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 640) = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            *(uint128_t *)((void *)v3 + 656) = (*(uint128_u *)v45 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 672) = (*(uint128_u *)v46 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 688) = (*(uint128_u *)v47 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 704) = (*(uint128_u *)v48 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 720) = (*(uint128_u *)v49 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 736) = (*(uint128_u *)v50 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 752) = (*(uint128_u *)v51 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 768) = (*(uint128_u *)v52 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 784) = (*(uint128_u *)v53 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 800) = (*(uint128_u *)v54 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 816) = (*(uint128_u *)v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 832) = (*(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 848) = (*(uint128_u *)v73 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 864) = (*(uint128_u *)v74 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 880) = (*(uint128_u *)v75 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 896) = (*(uint128_u *)v76 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 912) = (*(uint128_u *)v77 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 928) = (*(uint128_u *)v78 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 944) = (*(uint128_u *)v79 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 960) = (*(uint128_u *)v80 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 976) = (*(uint128_u *)v81 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 992) = (*(uint128_u *)v82 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 1008) = (*(uint128_u *)v83 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v3 + 1024) = (*(uint128_u *)v84 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
            v5 = v3->f0x708_64 | 0x1803198;
        }
    } else {
        v85 = v1 + (uint64_t)g_147c260f0;
        v86 = *(uint32_u *)(g_147c260fc + v1);
        v87 = *(uint32_u *)(g_147c260f8 + v1);
        v88 = *(uint32_u *)(g_147c260f4 + v1);
        v89 = *(uint32_u *)v85;
        *(uint128_t *)((void *)v3 + 1552) = *(uint128_t *)v85;
        *(uint128_t *)((void *)v3 + 1392) = *(uint128_t *)v85;
        *(uint128_t *)((void *)v3 + 1408) = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        *(uint128_t *)((void *)v3 + 1424) = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        *(uint128_t *)((void *)v3 + 1440) = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        *(uint128_t *)((void *)v3 + 1456) = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v5 = 0x180319a;
    }
    v90 = *(ptr_u *)&g_149dd7d80;
    v3->f0x708_64 = v5;
    if (((v90 != NULL) & *(uint8_t *)&g_149dd7d4d) == 1) {
        v91 = (struct s_140f2d8c0_34 *)v90->f0xc8_64;
        if (v91 == NULL) {
            v92 = (void *)&g_149e52030;
        } else {
            v93 = *(uint32_u *)&g_149dd7d88;
            if (__builtin_expect(!!(v93 > 30 || (int8_t)v91->f0x3fc_8 > -1), 1)) {
                v92 = (void *)&g_149e52030;
            } else {
                v92 = (void *)(v91->f0x118_64 + (uint64_t)v93 * 80 + 32);
            }
        }
    } else {
        v92 = (void *)&g_149e52030;
    }
    v94 = *(uint64_u *)v92;
    v3->f0x718_32 = a3;
    v3->f0x6f0_64 = v94;
    v3->f0x710_64 = 0;
    v3->f0x720_32 = 0x87f6c;
    *(v256_u *)&v3->f0x72c_64 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    v3->f0x74c_64 = 0xbf800000bf800000;
    v3->f0x754_64 = 0xbf800000bf800000;
    v3->f0x75c_64 = 0xbf800000bf800000;
    v95 = *(uint32_u *)(g_147c26220 + v1);
    if ((v95 & 1) != 0) {
        v3->f0x72c_64 = 0x4974240000000000;
    }
    if ((v95 & 2) != 0) {
        v3->f0x734_64 = 0x4974240000000000;
    }
    if ((v95 & 4) != 0) {
        v3->f0x73c_64 = 0x4974240000000000;
    }
    if ((v95 & 8) != 0) {
        v3->f0x744_64 = 0x4974240000000000;
    }
    if ((v95 & 0x10) != 0) {
        v3->f0x74c_64 = 0x4974240000000000;
    }
    if ((v95 & 0x20) != 0) {
        v3->f0x754_64 = 0x4974240000000000;
    }
    if ((v95 & 0x40) != 0) {
        v3->f0x75c_64 = 0x4974240000000000;
    }
    return;
}

void sub_140f2e2a0(struct s_140f2e2a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0xc0_8 != 1), 1)) {
        return;
    }
    if (a1->f0xf5_8 != 0) {
        return;
    }
    v1 = a1->f0x84_32;
    v2 = 1;
    if (v1 != 0) {
        v3 = (void *)a1->f0x88_64;
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_144e23f00(*(uint32_u *)(v3 + (v4 << 2))) != 0) break;
            v4 = v4 + 1;
            if (__builtin_expect(!!(v1 == v4), 1)) {
                a1->f0xf5_8 = v2;
                return;
            }
        }
        v2 = 0;
    }
    a1->f0xf5_8 = v2;
    return;
}
