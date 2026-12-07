#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb5d50.h"
#include "americas/src/sub_story/game/stats/stats_141facab0.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faab0.h"
#include "americas/src/sub_story/game/peds/peds_1427fabc0.h"
#include "americas/src/sub_story/game/peds/peds_1427fabe0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0b0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8abe0.h"
#include "americas/src/sub_story/game/audio/audio_145cd1570.h"
#include "americas/src/sub_story/game/system/system_145cd1670.h"

void sub_14286fd60(struct s_14286fd60_0 *a1, struct s_1432a9370_0 *a2)
{
    sub_1432a9370(((struct s_1400016d0_33 *)(a1->f0x118_64)), 0, 0);
    sub_145302dc0(((char *)((void *)a1)) + 280, a2);
    a1->f0x128_32 = (uint32_t)sub_142805eb0();
    a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
    sub_1432a9370(a2, 1, 0); return;
}

int8_t sub_14286fdc0(struct s_14286fdc0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x110_8 & 0xfe) | a2;
    a1->f0x110_8 = v1;
    return v1;
}

void sub_14286fde0(struct s_14286fde0_0 *a1, uint8_t a2)
{
    a1->f0x301_8 = a2;
    if (a2 != 0) {
        sub_1428ebc50(0.7f); return;
    }
    sub_1428ebc50(1.0f); return;
}

void *sub_14286fe10(uint64_t a1)
{
    v256_t v1;
    uint16_t v2;
    uint64_t v3, v5;
    void *v4, *v6, *v8;
    int64_t v7;

    if (__builtin_expect(!!(*(int32_u *)&g_1478b22f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478b22f0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1478b22f0 == -1) {
            v1 = *(v256_t *)&g_1461623c0;
            *(v256_u *)&g_1478b22b0 = v256(0, 0, 0, 0);
            *(v256_u *)&g_1478b22d0 = v1;
            sub_1455db934(&g_1478b22f0);
        }
    }
    v2 = *(uint16_u *)&g_1478b1fb0;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b22b0);
    }
    v4 = *(ptr_u *)&g_1478b1fa8;
    v5 = v2;
    v6 = v4;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = ((char *)(v6)) + v5 * 80;
        if (*(uint32_u *)v8 < (uint32_t)a1) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v8)) + 80;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)((uint64_t)v2 * 5) << 4) && *(uint32_u *)v6 == (uint32_t)a1) {
        v3 = (uint64_t)v6 + 16;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b22b0);
    }
    v3 = 0;
    return (void *)(v3 != 0 ? v3 : (uint64_t)&g_1478b22b0);
}

void sub_14286ff00(uint8_t a1, struct s_14286ff00_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_14286ff00_33 *v2;
    uint32_t v3, v4, v5, v7, v9, v11, v12, v13, v15, v18;
    void *v6, *v8, *v14, *v17;
    struct s_14286ff00_32 *v10;
    uint64_t v16;
    uint32_t local_48;
    uint8_t local_44[4];

    if (__builtin_expect(!!((a1 & 2) == 0), 1)) {
        return;
    }
    v1 = a2->f0x30_8;
    if (v1 == 3) {
        v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
        if (v2 == NULL) {
            sub_1428700a0(a2); return;
        }
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            sub_1428700a0(a2); return;
        }
        v4 = 0;
        v5 = v3;
        do {
            v6 = (void *)v2->f0x0_64;
            v7 = v4 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b22;
            v8 = ((char *)(v6)) + v7 * v2->f0x8_32;
            if ((uint8_t)sub_144e72530(*(uint32_u *)(((char *)(v8)) + 156)) == 0) goto continue_b22;
            local_48 = 0;
            if ((uint8_t)sub_141238070(((uint64_t)(v8)), ((uint64_t)(&local_48)), ((uint64_t)(local_44)))   != 0 && local_48 == a3) {
                sub_1428700a0(((struct s_1400016d0_33 *)(v8)));
                sub_14246d1a0(0x6b6c6cda);
            }
            v5 = v2->f0xc_32;
        continue_b22:
            v9 = v4 + 1;
            v4 = v9;
        } while (v4 < v5);
    } else {
        if (v1 != 2) {
            sub_1428700a0(a2); return;
        }
        v10 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v10->f0xc_32;
        if (v11 == 0) {
            sub_1428700a0(a2); return;
        }
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)v10->f0x0_64;
            v15 = v12 & 0x1ffff;
            if (((v14 == NULL) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2)) & v10->f0x30_32) != 0)) != 0) goto continue_b11;
            v16 = v15 * v10->f0x8_32;
            local_48 = 0;
            v17 = ((char *)(v14)) + v16;
            if ((uint8_t)sub_141238070(((uint64_t)(v17)), ((uint64_t)(&local_48)), ((uint64_t)(local_44)))   != 0 && local_48 == a3) {
                sub_1428700a0(((struct s_1400016d0_33 *)(v17)));
                sub_14246d1a0(0x960d8ecb);
            }
            v13 = v10->f0xc_32;
        continue_b11:
            v18 = v12 + 1;
            v12 = v18;
        } while (v12 < v13);
    }
    sub_1428700a0(a2); return;
}

void sub_1428700a0(struct s_1428700a0_0 *a1)
{
    struct s_142870120_1 *v1;
    struct s_1428700a0_32 *v2;

    v1 = (struct s_142870120_1 *)sub_141be50c0(*(uint32_u *)&g_1478b1ed4);
    if (v1 == NULL) {
        return;
    }
    sub_142870120(a1, v1, 1.0f);
    if (a1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_1428700a0_32 *)sub_144f99da0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    do {
        if ((uint8_t)sub_1432a86e0(((struct s_1400016d0_33 *)(v2))) == 0) {
            sub_142870120(a1, v1, 0.0f);
        }
        v2 = (struct s_1428700a0_32 *)sub_144f99dc0(v2->f0x9c_32);
    } while (v2 != NULL);
    return;
}

void sub_142870120(struct s_142870120_0 *a1, struct s_142870120_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_c8;
    uint8_t local_b8[49];
    uint8_t local_78[49];

    sub_142800100(&local_c8, ((void *)(a1->f0x28_64)));
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = local_c8;
    v4 = v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 16));
    *(uint32_u *)&local_78[32] = 0xbf800000;
    *(uint64_u *)&local_78[40] = 0xbf800000;
    *(uint8_t *)&local_78[48] = 0;
    *(uint128_t *)local_78 = v_fmul32x4(v3, v2);
    *(uint128_t *)&local_78[16] = v4;
    *(uint8_t *)&local_78[36] = 1;
    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), a1, ((struct s_141479730_2 *)(local_78)));
    *(uint128_t *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = v3;
    *(uint32_u *)&local_b8[44] = a2->f0x24_32;
    *(uint32_u *)&local_b8[32] = 0;
    *(uint8_t *)&local_b8[48] = 1;
    *(uint8_t *)&local_b8[36] = 2;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), a1, ((struct s_141479730_2 *)(local_b8)));
    return;
}

float sub_142870200(void)
{
    return *(float_u *)&g_1478b22ac;
}

void sub_142870210(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v10, v14, v15, v16, v17, v18;
    void *v4, *v8, *v9, *v12, *v13;
    uint8_t v6, v7;
    bool v11;

    v1 = *(uint32_u *)&g_1478b2288;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = *(uint64_u *)&g_1478b2280;
    v3 = (uint32_t)a1 & (v1 - 1);
    v4 = (void *)(v2 + (v3 << 3));
    v5 = *(uint64_u *)v4;
    v6 = v5 == 0;
    v7 = v6;
    if (((v5 == a1) | v6) == 0) {
        v8 = (void *)(v2 + ((uint64_t)v1 << 3));
        do {
            v9 = ((char *)(v4)) + 8;
            v4 = (void *)(v9 == v8 ? v2 : (uint64_t)v9);
            v10 = *(uint64_u *)v4;
            v11 = v10 == 0;
            v7 = v11;
        } while (!v11 && v10 != a1);
    }
    if (v7 != 0) {
        return;
    }
    v12 = (void *)(v2 + ((uint64_t)v1 << 3));
    if (v4 == v12) {
        return;
    }
    v13 = ((char *)(v4)) + 8;
    v14 = v1;
    for (;;) {
        v15 = v13 == v12 ? v2 : (uint64_t)v13;
        v16 = *(uint64_u *)v15;
        if (v16 == 0) break;
        v17 = v2 + ((uint64_t)((uint32_t)(v14 - 1) & (uint32_t)v16) << 3);
        v18 = (uint32_t)v14;
        if ((uint64_t)v4 + ((v17 < (uint64_t)v4 ? v18 : 0) << 3) - v17 < v15 + ((v17 < v15 ? v18 : 0) << 3) - v17) {
            *(uint64_u *)v4 = v16;
            v18 = *(uint32_u *)&g_1478b2288;
            v2 = *(uint64_u *)&g_1478b2280;
            v14 = v18;
            v4 = (void *)v15;
        }
        v13 = (void *)(v15 + 8);
        v12 = (void *)(v2 + (v18 << 3));
    }
    *(uint64_u *)v4 = 0;
    *(uint32_u *)&g_1478b228c = *(uint32_u *)&g_1478b228c - 1;
    return;
}

int8_t sub_142870310(struct s_1453472f0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1453472f0(a1) ^ 1;
    return v1;
}

void sub_142870320(uint64_t a1)
{
    uint32_t v1, v2;
    struct s_142870320_32 *v3;

    v1 = *(uint32_u *)&g_146d3189c;
    v2 = *(uint32_u *)&g_1478b22a0;
    if (__builtin_expect(!!((uint32_t)a1 == -1), 1)) {
        if (v2 == 0) {
            return;
        }
        a1 = v2 != 1 ? v1 : 0xffffffff;
        *(uint32_u *)&g_1478b22a0 = v2 - 1;
    } else {
        *(uint32_u *)&g_1478b22a0 = v2 + 1;
    }
    *(uint32_u *)&g_146d3189c = a1;
    if (v1 == (uint32_t)a1) {
        return;
    }
    v3 = (struct s_142870320_32 *)sub_1451d1df0();
    if (v3 == NULL || v3->f0x68_32 != 9) {
        return;
    }
    VCALL(v3, 36)(v3); return;
}

uint64_t sub_142870390(struct s_142870390_0 *a1)
{
    uint32_t v1, v8, v9;
    uint16_t v2, v11, v19;
    void *v3, *v7, *v12, *v14, *v20;
    uint64_t v4, v5, v6, v10, v13, v16, v17, v18;
    uint8_t v15;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint8_t local_f8[126];
    uint8_t local_78[64];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)&g_1478b2260;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1478b2258;
        v4 = v2;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + v6 * 20);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v1 ? v6 : ~v6 + v4;
            v5 = v8 < v1 ? (uint64_t)v7 + 20 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 != (uint64_t)v3 + (uint64_t)v2 * 20 && *(uint32_u *)v5 == v1) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
        }
    }
    v9 = *(uint32_u *)&g_14a943768;
    sub_1432a9370(a1, 1, 1);
    sub_14246d1a0(0xa2200812);
    sub_142803ff0(((struct s_141479730_0 *)(&g_148766950)), 16);
    sub_1432a8860(1, 16);
    sub_140878a00(&local_13c);
    sub_140b2cb00(local_13c, 0, 0, 1.0f, 0);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), a1);
    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_f8)));
    sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(local_138)));
    *(uint32_u *)local_f8 = *(uint32_u *)&g_1478b1edc;
    *(uint8_t *)&local_f8[125] = *(uint8_t *)&local_f8[125] | 0xf0;
    *(uint64_u *)&local_f8[116] = 0x3f4000003fc00000;
    v10 = sub_1400b9980(((struct s_1400b9980_0 *)(local_f8)));
    v11 = *(uint16_u *)&g_1478b2260;
    v12 = *(ptr_u *)&g_1478b2258;
    *(uint8_t *)&g_1478b2250 = 0;
    if (v11 != *(uint16_u *)&g_1478b2268) {
        v13 = v11;
        v14 = v12;
        v15 = 0;
    } else {
        v16 = (uint64_t)v11 << 2;
        v14 = (void *)sub_144d9c140(4, (v16 + 64) * 5);
        v17 = v16 + ((uint64_t)v11 << 4);
        memcpy(v14, v12, v17);
        v18 = v17 + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint64_u *)v18 = 0x1ffff0001ffff;
            *(uint64_u *)(v18 + 8) = 0;
            *(uint16_u *)(v18 + 16) = 0;
        }
        *(uint64_u *)(v18 + 20) = 0x1ffff0001ffff;
        *(uint64_u *)(v18 + 28) = 0;
        *(uint16_u *)(v18 + 36) = 0;
        *(uint64_u *)(v18 + 40) = 0x1ffff0001ffff;
        *(uint64_u *)(v18 + 48) = 0;
        *(uint16_u *)(v18 + 56) = 0;
        *(uint64_u *)(v18 + 60) = 0x1ffff0001ffff;
        *(uint64_u *)(v18 + 68) = 0;
        *(uint16_u *)(v18 + 76) = 0;
        *(uint64_u *)(v18 + 80) = 0x1ffff0001ffff;
        *(uint64_u *)(v18 + 88) = 0;
        *(uint16_u *)(v18 + 96) = 0;
        *(uint64_u *)(v18 + 100) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 116) = 0;
        *(uint64_u *)(v18 + 108) = 0;
        *(uint64_u *)(v18 + 120) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 136) = 0;
        *(uint64_u *)(v18 + 128) = 0;
        *(uint64_u *)(v18 + 140) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 156) = 0;
        *(uint64_u *)(v18 + 148) = 0;
        *(uint64_u *)(v18 + 160) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 176) = 0;
        *(uint64_u *)(v18 + 168) = 0;
        *(uint64_u *)(v18 + 180) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 196) = 0;
        *(uint64_u *)(v18 + 188) = 0;
        *(uint64_u *)(v18 + 200) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 216) = 0;
        *(uint64_u *)(v18 + 208) = 0;
        *(uint64_u *)(v18 + 220) = 0x1ffff0001ffff;
        *(uint64_u *)(v18 + 228) = 0;
        *(uint16_u *)(v18 + 236) = 0;
        *(uint64_u *)(v18 + 240) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 256) = 0;
        *(uint64_u *)(v18 + 248) = 0;
        *(uint64_u *)(v18 + 260) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 276) = 0;
        *(uint64_u *)(v18 + 268) = 0;
        *(uint64_u *)(v18 + 280) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 296) = 0;
        *(uint64_u *)(v18 + 288) = 0;
        *(uint64_u *)(v18 + 300) = 0x1ffff0001ffff;
        *(uint16_u *)(v18 + 316) = 0;
        *(uint64_u *)(v18 + 308) = 0;
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v13 = *(uint16_u *)&g_1478b2260;
        v15 = *(uint8_t *)&g_1478b2250;
        *(uint16_u *)&g_1478b2268 = v11 + 16;
        *(ptr_u *)&g_1478b2258 = v14;
    }
    v19 = v13 + 1;
    *(uint16_u *)&g_1478b2260 = v19;
    v20 = ((char *)(v14)) + (uint64_t)(uint16_t)v13 * 20;
    *(uint32_u *)v20 = v1;
    *(uint32_u *)(((char *)(v20)) + 4) = v1;
    *(uint32_u *)(((char *)(v20)) + 8) = v9;
    *(uint32_u *)(((char *)(v20)) + 12) = v10;
    *(uint16_u *)(((char *)(v20)) + 16) = 0;
    if ((v15 & 1) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    if (v19 != 0) {
        sub_141eb5d50(v14, ((char *)(v14)) + (uint64_t)v19 * 20, v19);
    }
    *(uint8_t *)&g_1478b2250 = 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
}

uint64_t sub_142870700(struct s_142870700_0 *a1, uint8_t a2)
{
    uint16_t v1, v2, v5;
    struct s_142870700_32 *v3, *v6, *v7;
    uint64_t v4, v9, v20, v22, v30, v31, v47, v49, v57, v58;
    uint32_t v8;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v66;
    uint128_t v18, v19, v21, v23, v25, v29, v33, v36, v45, v46, v48, v50, v52, v56, v60, v63;
    v256_t v24, v26, v27, v28, v32, v34, v35, v51, v53, v54, v55, v59, v61, v62, v64, v65;
    struct class_1462b03e0 *v67;
    struct s_142870700_33 *v68;
    uint8_t local_141;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[48];
    uint128_t local_58;

    local_141 = a2;
    local_140 = (uint64_t)a1;
    sub_142803ff0(((struct s_141479730_0 *)(&g_148766950)), 16);
    sub_1432a8860(1, 16);
    sub_140b2cb00(0x1e38902f, 8, 0, 1.0f, 0);
    sub_14246d1a0(0xa2200812);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v1 = *(uint16_u *)&g_1499aac28;
    v2 = *(uint16_u *)&g_1499aac30;
    v3 = ((struct s_142870700_32 *)(*(ptr_u *)&g_1499aac20));
    if (__builtin_expect(!!(((v2 < 32) & (v1 == 0)) != 1), 0)) {
        v4 = v1;
        v5 = v2;
        v6 = v3;
    } else {
        v6 = (struct s_142870700_32 *)sub_144d9c140(16, 1536);
        if (v6 != NULL) {
            v6->f0x0_32 = 0x1ffff;
            v6->f0x30_32 = 0x1ffff;
            v6->f0x60_32 = 0x1ffff;
            v6->f0x90_32 = 0x1ffff;
            v6->f0xc0_32 = 0x1ffff;
            v6->f0xf0_32 = 0x1ffff;
            v6->f0x120_32 = 0x1ffff;
            v6->f0x150_32 = 0x1ffff;
            v6->f0x180_32 = 0x1ffff;
            v6->f0x1b0_32 = 0x1ffff;
            v6->f0x1e0_32 = 0x1ffff;
            v6->f0x210_32 = 0x1ffff;
            v6->f0x240_32 = 0x1ffff;
            v6->f0x270_32 = 0x1ffff;
            v6->f0x2a0_32 = 0x1ffff;
            v6->f0x2d0_32 = 0x1ffff;
            v6->f0x300_32 = 0x1ffff;
            v6->f0x330_32 = 0x1ffff;
            v6->f0x360_32 = 0x1ffff;
            v6->f0x390_32 = 0x1ffff;
            v6->f0x3c0_32 = 0x1ffff;
            v6->f0x3f0_32 = 0x1ffff;
            v6->f0x420_32 = 0x1ffff;
            v6->f0x450_32 = 0x1ffff;
            v6->f0x480_32 = 0x1ffff;
            v6->f0x4b0_32 = 0x1ffff;
            v6->f0x4e0_32 = 0x1ffff;
            v6->f0x510_32 = 0x1ffff;
            v6->f0x540_32 = 0x1ffff;
            v6->f0x570_32 = 0x1ffff;
            v6->f0x5a0_32 = 0x1ffff;
            v6->f0x5d0_32 = 0x1ffff;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v4 = *(uint16_u *)&g_1499aac28;
        *(uint16_u *)&g_1499aac30 = 32;
        *(ptr_u *)&g_1499aac20 = v6;
        v5 = 32;
    }
    *(uint32_u *)local_f8 = a1->f0x9c_32;
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_138, &local_f8[16]);
    *(uint32_u *)&local_f8[32] = *(uint32_u *)&g_14a943768;
    *(uint8_t *)&local_f8[36] = a2;
    *(uint8_t *)&local_f8[37] = 0;
    if ((uint16_t)v4 != v5) {
        v7 = v6;
    } else {
        v8 = (uint64_t)v5 + 16;
        v7 = (struct s_142870700_32 *)sub_144d9c140(16, v8 * 48);
        v9 = (uint64_t)((uint32_t)v5 << 4) * 3;
        memcpy(v7, v6, v9);
        v10 = ((char *)((void *)v7)) + v9;
        v11 = ((char *)(v10)) + 144;
        v12 = ((char *)(v10)) + 96;
        v13 = ((char *)(v10)) + 48;
        v14 = ((char *)(v10)) + 192;
        v15 = ((char *)(v10)) + 240;
        v16 = ((char *)(v10)) + 288;
        v17 = ((char *)(v10)) + 336;
        v18 = v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v13, 0, 2);
        v19 = v_eq64x2(v18, 0);
        v20 = v_truncsats32to16x4(v19);
        v21 = v_eq32x4(v19, v19);
        v22 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v21);
        if (((uint8_t)v22 & 1) != 0) {
            *(uint32_u *)v10 = 0x1ffff;
        }
        v23 = v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2);
        if (((uint8_t)(v22 >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0x1ffff;
        }
        v24 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v11, 0, 2), v18);
        v25 = v_truncsats32to16x8(v_eq64x4(v24, v256(0, 0, 0, 0)));
        v26 = concat256_128(v_truncsats32to16x8(v24), v25);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v21) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        v27 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v23);
        v28 = concat256_128(v_truncsats32to16x8(v27), v25);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v21) >> 16) & 1) != 0) {
            *(uint32_u *)v11 = 0x1ffff;
        }
        v29 = v_eq64x2(v23, 0);
        v30 = v_truncsats32to16x4(v29);
        v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v_eq32x4(v29, v29));
        if (((uint8_t)(v31 >> 32) & 1) != 0) {
            *(uint32_u *)v14 = 0x1ffff;
        }
        if (((uint8_t)(v31 >> 48) & 1) != 0) {
            *(uint32_u *)v15 = 0x1ffff;
        }
        v32 = v_eq64x4(v27, v256(0, 0, 0, 0));
        v33 = v_truncsats32to16x8(v32);
        v34 = concat256_128(v33, v33);
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = v_eq32x4(trunc128_256(v35), trunc128_256(v35));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v35, 128) ^ v36) >> 32) & 1) != 0) {
            *(uint32_u *)v16 = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v36) >> 48) & 1) != 0) {
            *(uint32_u *)v17 = 0x1ffff;
        }
        v37 = ((char *)(v10)) + 480;
        v38 = ((char *)(v10)) + 528;
        v39 = ((char *)(v10)) + 384;
        v40 = ((char *)(v10)) + 432;
        v41 = ((char *)(v10)) + 576;
        v42 = ((char *)(v10)) + 624;
        v43 = ((char *)(v10)) + 672;
        v44 = ((char *)(v10)) + 720;
        v45 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
        v46 = v_eq64x2(v45, 0);
        v47 = v_truncsats32to16x4(v46);
        v48 = v_eq32x4(v46, v46);
        v49 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v48);
        if (((uint8_t)v49 & 1) != 0) {
            *(uint32_u *)v39 = 0x1ffff;
        }
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
        if (((uint8_t)(v49 >> 16) & 1) != 0) {
            *(uint32_u *)v40 = 0x1ffff;
        }
        v51 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v45);
        v52 = v_truncsats32to16x8(v_eq64x4(v51, v256(0, 0, 0, 0)));
        v53 = concat256_128(v_truncsats32to16x8(v51), v52);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v48) & 1) != 0) {
            *(uint32_u *)v37 = 0x1ffff;
        }
        v54 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v50);
        v55 = concat256_128(v_truncsats32to16x8(v54), v52);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v48) >> 16) & 1) != 0) {
            *(uint32_u *)v38 = 0x1ffff;
        }
        v56 = v_eq64x2(v50, 0);
        v57 = v_truncsats32to16x4(v56);
        v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v_eq32x4(v56, v56));
        if (((uint8_t)(v58 >> 32) & 1) != 0) {
            *(uint32_u *)v41 = 0x1ffff;
        }
        if (((uint8_t)(v58 >> 48) & 1) != 0) {
            *(uint32_u *)v42 = 0x1ffff;
        }
        v59 = v_eq64x4(v54, v256(0, 0, 0, 0));
        v60 = v_truncsats32to16x8(v59);
        v61 = concat256_128(v60, v60);
        v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
        v63 = v_eq32x4(trunc128_256(v62), trunc128_256(v62));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v62, 128) ^ v63) >> 32) & 1) != 0) {
            *(uint32_u *)v43 = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v63) >> 48) & 1) != 0) {
            *(uint32_u *)v44 = 0x1ffff;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v4 = *(uint16_u *)&g_1499aac28;
        *(uint16_u *)&g_1499aac30 = v8;
        *(ptr_u *)&g_1499aac20 = v7;
    }
    v64 = *(v256_u *)local_f8;
    v65 = *(v256_u *)&local_f8[16];
    *(uint16_u *)&g_1499aac28 = v4 + 1;
    v66 = ((char *)((void *)v7)) + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4);
    *(v256_u *)(((char *)(v66)) + 16) = v65;
    *(v256_u *)v66 = v64;
    sub_142870df0(a1);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
    local_58 = 0;
    *(uint32_u *)&local_f8[16] = 644;
    *(ptr_u *)local_f8 = (void *)&g_1462f9d00;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_58)), 2);
    v67 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v67->vt->vf1(v67, local_f8, 0);
    if (a1->f0x30_8 == 3) {
        v68 = (struct s_142870700_33 *)sub_144dd7510(a1->f0x9c_32);
        if (v68 != NULL) {
            *(ptr_u *)local_128 = &local_141;
            *(ptr_u *)&local_128[8] = &local_140;
            *(ptr_u *)local_118 = local_128;
            *(ptr_u *)&local_118[8] = (void *)sub_142870e30;
            *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_14385f510(v68->f0x9c_32, ((struct s_140007b80_0 *)(local_118)));
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
}

void sub_142870df0(struct s_142870120_0 *a1)
{
    struct s_142870120_1 *v1;

    v1 = (struct s_142870120_1 *)sub_141be50c0(*(uint32_u *)&g_1478b1f0c);
    if (v1 == NULL) {
        return;
    }
    sub_142870120(a1, v1, 1.0f); return;
}

void sub_142870e30(struct s_142870e30_0 *a1, struct s_142870e30_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v64;
    uint16_t v2;
    uint64_t v4, v7, v18, v20, v28, v29, v45, v47, v55, v56;
    uint32_t v6;
    uint128_t v16, v17, v19, v21, v23, v27, v31, v34, v43, v44, v46, v48, v50, v54, v58, v61;
    v256_t v22, v24, v25, v26, v30, v32, v33, v49, v51, v52, v53, v57, v59, v60, v62, v63;
    struct class_1462b03e0 *v65;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint128_t local_58;

    v1 = *(ptr_u *)a1->f0x8_64;
    if (v1 == a2) {
        return;
    }
    *(uint32_u *)local_f8 = a2->f0x9c_32;
    local_108 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_108, &local_f8[16]);
    *(uint32_u *)&local_f8[32] = *(uint32_u *)&g_14a943768;
    *(uint8_t *)&local_f8[36] = *(uint8_t *)a1->f0x0_64;
    v2 = *(uint16_u *)&g_1499aac28;
    *(uint8_t *)&local_f8[37] = 0;
    v3 = *(ptr_u *)&g_1499aac20;
    if (v2 != *(uint16_u *)&g_1499aac30) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint32_t)v2 + 16;
        v5 = (void *)sub_144d9c140(16, (uint64_t)(v6 << 4) * 3);
        v7 = (uint64_t)((uint32_t)v2 << 4) * 3;
        memcpy(v5, v3, v7);
        v8 = ((char *)(v5)) + v7;
        v9 = ((char *)(v8)) + 144;
        v10 = ((char *)(v8)) + 96;
        v11 = ((char *)(v8)) + 48;
        v12 = ((char *)(v8)) + 192;
        v13 = ((char *)(v8)) + 240;
        v14 = ((char *)(v8)) + 288;
        v15 = ((char *)(v8)) + 336;
        v16 = v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v11, 0, 2);
        v17 = v_eq64x2(v16, 0);
        v18 = v_truncsats32to16x4(v17);
        v19 = v_eq32x4(v17, v17);
        v20 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v19);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint32_u *)v8 = 0x1ffff;
        }
        v21 = v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2);
        if (((uint8_t)(v20 >> 16) & 1) != 0) {
            *(uint32_u *)v11 = 0x1ffff;
        }
        v22 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v9, 0, 2), v16);
        v23 = v_truncsats32to16x8(v_eq64x4(v22, v256(0, 0, 0, 0)));
        v24 = concat256_128(v_truncsats32to16x8(v22), v23);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v19) & 1) != 0) {
            *(uint32_u *)v10 = 0x1ffff;
        }
        v25 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v21);
        v26 = concat256_128(v_truncsats32to16x8(v25), v23);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v19) >> 16) & 1) != 0) {
            *(uint32_u *)v9 = 0x1ffff;
        }
        v27 = v_eq64x2(v21, 0);
        v28 = v_truncsats32to16x4(v27);
        v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v_eq32x4(v27, v27));
        if (((uint8_t)(v29 >> 32) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        if (((uint8_t)(v29 >> 48) & 1) != 0) {
            *(uint32_u *)v13 = 0x1ffff;
        }
        v30 = v_eq64x4(v25, v256(0, 0, 0, 0));
        v31 = v_truncsats32to16x8(v30);
        v32 = concat256_128(v31, v31);
        v33 = v_shuffle64x4(v32, v32, 0, 2, 1, 3);
        v34 = v_eq32x4(trunc128_256(v33), trunc128_256(v33));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v33, 128) ^ v34) >> 32) & 1) != 0) {
            *(uint32_u *)v14 = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v34) >> 48) & 1) != 0) {
            *(uint32_u *)v15 = 0x1ffff;
        }
        v35 = ((char *)(v8)) + 480;
        v36 = ((char *)(v8)) + 528;
        v37 = ((char *)(v8)) + 384;
        v38 = ((char *)(v8)) + 432;
        v39 = ((char *)(v8)) + 576;
        v40 = ((char *)(v8)) + 624;
        v41 = ((char *)(v8)) + 672;
        v42 = ((char *)(v8)) + 720;
        v43 = v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2);
        v44 = v_eq64x2(v43, 0);
        v45 = v_truncsats32to16x4(v44);
        v46 = v_eq32x4(v44, v44);
        v47 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v46);
        if (((uint8_t)v47 & 1) != 0) {
            *(uint32_u *)v37 = 0x1ffff;
        }
        v48 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
        if (((uint8_t)(v47 >> 16) & 1) != 0) {
            *(uint32_u *)v38 = 0x1ffff;
        }
        v49 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2), v43);
        v50 = v_truncsats32to16x8(v_eq64x4(v49, v256(0, 0, 0, 0)));
        v51 = concat256_128(v_truncsats32to16x8(v49), v50);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v46) & 1) != 0) {
            *(uint32_u *)v35 = 0x1ffff;
        }
        v52 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2), v48);
        v53 = concat256_128(v_truncsats32to16x8(v52), v50);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v46) >> 16) & 1) != 0) {
            *(uint32_u *)v36 = 0x1ffff;
        }
        v54 = v_eq64x2(v48, 0);
        v55 = v_truncsats32to16x4(v54);
        v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v_eq32x4(v54, v54));
        if (((uint8_t)(v56 >> 32) & 1) != 0) {
            *(uint32_u *)v39 = 0x1ffff;
        }
        if (((uint8_t)(v56 >> 48) & 1) != 0) {
            *(uint32_u *)v40 = 0x1ffff;
        }
        v57 = v_eq64x4(v52, v256(0, 0, 0, 0));
        v58 = v_truncsats32to16x8(v57);
        v59 = concat256_128(v58, v58);
        v60 = v_shuffle64x4(v59, v59, 0, 2, 1, 3);
        v61 = v_eq32x4(trunc128_256(v60), trunc128_256(v60));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v60, 128) ^ v61) >> 32) & 1) != 0) {
            *(uint32_u *)v41 = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v61) >> 48) & 1) != 0) {
            *(uint32_u *)v42 = 0x1ffff;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v4 = *(uint16_u *)&g_1499aac28;
        *(uint16_u *)&g_1499aac30 = v6;
        *(ptr_u *)&g_1499aac20 = v5;
    }
    v62 = *(v256_u *)local_f8;
    v63 = *(v256_u *)&local_f8[16];
    *(uint16_u *)&g_1499aac28 = v4 + 1;
    v64 = ((char *)(v5)) + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4);
    *(v256_u *)(((char *)(v64)) + 16) = v63;
    *(v256_u *)v64 = v62;
    sub_142870df0(a2);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
    local_58 = 0;
    *(uint32_u *)&local_f8[16] = 644;
    *(ptr_u *)local_f8 = (void *)&g_1462f9d00;
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(&local_58)), 2);
    v65 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v65->vt->vf1(v65, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

struct class_1462f9d00 *class_1462f9d00::vf1()
{
    struct class_1462f9d00 *v1;

    v1 = (struct class_1462f9d00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462f9d00_vtbl *)((void *)&g_1462f9d00));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 644;
    }
    return v1;
}

void sub_142871390(struct s_142871390_0 *a1, struct s_1428057e0_1 *a2)
{
    uint8_t local_48[37];

    if (__builtin_expect(!!((uint8_t)sub_141986730(a1->f0x9c_32, local_48) == 0 || *(uint8_t *)&local_48[36] != 0), 1)) {
        sub_142870700(a1, 0); return;
    }
    sub_1428057e0(a1, a2, 1); return;
}

void *sub_1428713e0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1478b2260;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1478b2258;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 20);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 20 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

int8_t sub_142871450(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14a943768) < 5000;
    return v1;
}

struct class_1462f97e0 *class_1462f97e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1462f97e0::dtor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v4, v5, v11, v13, v17, v18, v19, v20, v22, v23;
    uint32_t v6, v7, v8, v10, v14, v15, v16;
    void *v9, *v12, *v21;

    this->vt = ((struct class_1462f97e0_vtbl *)((void *)&g_1462f97e0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xe8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 232);
    }
    this->f0xe8_64 = 0;
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xb4_32 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v3 = this->f0xa8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v4 = this->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v5 = this->f0x88_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v6 = this->f0x64_32;
    if (v6 != 0) {
        v7 = this->f0x68_32;
        v8 = this->f0x60_32;
        v9 = (void *)this->f0x70_64;
        v10 = v6 + v7;
        if (v10 <= v8) {
            v11 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
            v12 = ((char *)(v9)) + v11;
            v13 = ((uint64_t)v10 << 5) + ((uint64_t)v10 << 7) - v11;
            do {
                VCALL(v12, 0)(v12, 0);
                v12 = ((char *)(v12)) + 160;
                v13 = v13 - 160;
            } while (v13 != 0);
        } else {
            v14 = this->f0x6c_32;
            if (v14 == 0) {
                v15 = v7;
                v16 = v8;
            } else {
                v17 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 7);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((char *)(v9)) + 160;
                    v17 = v17 - 160;
                } while (v17 != 0);
                v15 = this->f0x68_32;
                v16 = this->f0x60_32;
                v9 = (void *)this->f0x70_64;
            }
            if (v15 != v16) {
                v18 = v16;
                v19 = v15;
                v20 = (v19 << 5) + (v19 << 7);
                v21 = ((char *)(v9)) + v20;
                v22 = (v18 << 5) + (v18 << 7) - v20;
                do {
                    VCALL(v21, 0)(v21, 0);
                    v21 = ((char *)(v21)) + 160;
                    v22 = v22 - 160;
                } while (v22 != 0);
            }
        }
        this->f0x64_32 = 0;
    }
    this->f0x68_64 = 0;
    v23 = this->f0x70_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x60_32 = 0;
    this->f0x70_64 = 0;
    this->f0x10_64 = 4;
    return;
}

void class_1462f97e0::sub_142871690(struct s_1413d0020_1 *a2, void *a3, struct s_1400016d0_33 *a4, uint8_t a5)
{
    void *v1, *v2, *v6;
    uint8_t v3, v4;
    struct s_1452dfd90_0 *v5;
    uint32_t v7, v21;
    uint64_t v8, v12, v14;
    float v9, v10, v11, v13, v15, v16, v17, v19, v20;
    uint128_t v18;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 240;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a4 != NULL), 1)) {
        v3 = a5;
        sub_1413d27b0(&local_d8, a2->f0x24_32, a4);
        *(uint128_t *)v1 = local_d8;
        *(uint128_t *)v2 = local_d8;
        sub_145302dc0(((char *)((void *)this)) + 232, a4);
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f8000003f800000;
        v4 = this->f0x164_8 | 1;
        this->f0x164_8 = v4;
        this->f0x164_8 = (v4 & 0xbd) | ((a4->f0x30_8 == 3) << 6);
        sub_145a8abe0(this, a4);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if ((uint8_t)this->sub_145cd1570(a4) != 0) {
                this->sub_145cd1670(((uint64_t)(a2)), a4);
            }
        }
    } else {
        if (this->f0xe8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v5 = (struct s_1452dfd90_0 *)this->f0xe8_64;
            if (v5 != NULL) {
                sub_1452dfd90(v5, ((char *)((void *)this)) + 232);
            }
            this->f0xe8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f8000003f800000;
        this->f0x164_8 = (this->f0x164_8 & 0xbc) + 1;
        sub_145a8abe0(this, 0);
    }
    if (*(int32_u *)&g_1478b23a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23a0);
        if (__builtin_expect(!!(*(uint32_u *)&g_1478b23a0 == -1), 0)) {
            *(uint128_u *)&g_1478b238c = 0;
            *(uint128_t *)&g_1478b2380 = 0;
            sub_1455db934(&g_1478b23a0);
        }
    }
    v6 = ((char *)((void *)this)) + 192;
    sub_145098bb0(((struct s_140e067c0_0 *)(v6)), ((uint64_t)(&g_1478b2380)));
    local_e8 = 0;
    local_f8 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(v6)), &local_f8, &local_e8);
    if (a2->f0x54_32 != 0) {
        v7 = 0;
        do {
            v8 = *(uint64_u *)&g_14ab4e7c0;
            v9 = a2->f0x58_f32;
            v10 = a2->f0x60_f32;
            v11 = v10 - a2->f0x64_f32;
            v12 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            v13 = (a2->f0x5c_f32 - v9) * 1.1920929e-7f;
            v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v14;
            v15 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), v13, v9);
            v16 = (float)(int32_t)((uint32_t)v14 & 0x7fffff);
            v17 = this->f0x138_f32;
            local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = (uint128_t)as_u32(f32_fma(v15, -0.5f, v17));
            local_138 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            sub_141249eb0(((struct s_140e067c0_0 *)(v6)), &local_138, &local_108, 1);
            v19 = this->f0x138_f32 - v15;
            this->f0x138_f32 = v19;
            local_118 = 0;
            local_148 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
            sub_141249eb0(((struct s_140e067c0_0 *)(v6)), &local_148, &local_118, 1);
            v20 = f32_fma(v16, v11 * 1.1920929e-7f, -v10) + this->f0x138_f32;
            this->f0x138_f32 = v20;
            local_128 = 0;
            local_158 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
            sub_141249eb0(((struct s_140e067c0_0 *)(v6)), &local_158, &local_128, 1);
            v21 = v7 + 1;
            v7 = v21;
        } while (v7 < a2->f0x54_32);
    }
    return;
}

void sub_142871ac0(struct s_142871ac0_0 *a1, struct s_1432a9370_0 *a2)
{
    struct s_14286fd60_0 *v1;

    a1->f0x164_8 = a1->f0x164_8 | 4;
    v1 = (struct s_14286fd60_0 *)sub_141d0d350(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    sub_14286fd60(v1, a2); return;
}
