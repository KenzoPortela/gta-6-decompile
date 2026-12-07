#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/stats/stats_1404e1bc0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/task/ai_144f11e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/peds/peds_1450ec380.h"
#include "americas/src/sub_story/game/scene/scene_145387f50.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1407b8090(struct s_1407b81e0_1 *a1, uint32_t a2)
{
    void *v1, *v10;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7, v9, v11, v13, v14;
    bool v8;
    uint16_t v12;

    v1 = *(ptr_u *)&g_14a92ea20;
    v2 = 2048;
    do {
        v3 = *(uint64_u *)(v1 + 1024);
        if (v3 == -1) {
            v3 = *(uint64_u *)(v1 + 1032);
            if (v3 != -1) {
                v4 = 1;
            } else {
                v3 = *(uint64_u *)(v1 + 1040);
                if (v3 != -1) {
                    v4 = 2;
                } else {
                    v3 = *(uint64_u *)(v1 + 1048);
                    if (v3 != -1) {
                        v4 = 3;
                    } else {
                        v3 = *(uint64_u *)(v1 + 1056);
                        if (v3 != -1) {
                            v4 = 4;
                        } else {
                            v3 = *(uint64_u *)(v1 + 1064);
                            if (v3 != -1) {
                                v4 = 5;
                            } else {
                                v3 = *(uint64_u *)(v1 + 1072);
                                if (v3 != -1) {
                                    v4 = 6;
                                } else {
                                    v3 = *(uint64_u *)(v1 + 1080);
                                    if (v3 == -1) break;
                                    v4 = 7;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v4 = 0;
        }
        v5 = ctz64(~v3);
        v6 = (uint64_t)v1 + ((uint64_t)v4 << 3) + 1024;
        v7 = atomic_cas64(v6, v3, v3 | ((uint64_t)1 << (v5 & 0x3f)));
        v8 = v3 == v7;
        if (!v8) goto continue_1407b81d5;
        v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v10 = *(ptr_u *)&g_14a92ea38;
        v11 = v5 + (v4 << 6);
        v12 = *(uint16_u *)(v1 + (v11 << 1));
        if (v10 != NULL) {
            sub_1407b81e0(v10 + v11 * 4256, a1, a2);
            v1 = *(ptr_u *)&g_14a92ea20;
        }
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 1088;
        v14 = atomic_or64(v13, v9);
        return sub_144f11e30((uint16_t)v11, v12);
    continue_1407b81d5:
        v2 = v2 - 1;
    } while (v2 != 0);
    return 0;
}

struct s_1407b81e0_0 *sub_1407b81e0(struct s_1407b81e0_0 *a1, struct s_1407b81e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v20, v32;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v22;
    uint32_t v8, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v31, v35, v37;
    struct s_1407b81e0_1 *v9, *v30;
    struct s_1407b81e0_37 *v10;
    v256_t v17;
    struct s_1407b81e0_38 *v18;
    bool v19;
    uint16_t v21;
    uint32_t v23;
    float v28;
    uint128_t v29;
    struct s_1407b8f80_0 *v33;
    uint8_t v34;
    struct s_1407b81e0_39 *v36;
    struct s_1407b81e0_40 *v38;
    struct s_1407b81e0_41 *v39;
    uint8_t local_98[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a1->f0x0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            sub_140324ef0(*(uint64_u *)v2, a1);
        }
    } else {
        a1->f0x0_64 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0xffff;
    a1->f0x14_64 = 0;
    a1->f0x1c_16 = 0xffff;
    a1->f0x20_64 = 0;
    a1->f0x28_16 = 0xffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_16 = 0xffff;
    a1->f0x38_64 = 0;
    a1->f0x40_16 = 0xffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 0xffff;
    a1->f0x50_64 = 0;
    a1->f0x58_16 = 0xffff;
    a1->f0x5c_64 = 0;
    a1->f0x64_16 = 0xffff;
    a1->f0x68_64 = 0;
    a1->f0x70_16 = 0xffff;
    a1->f0x74_64 = 0;
    a1->f0x7c_16 = 0xffff;
    a1->f0x80_64 = 0;
    a1->f0x88_16 = 0xffff;
    a1->f0x8c_64 = 0;
    a1->f0x94_16 = 0xffff;
    a1->f0x98_64 = 0;
    a1->f0xa0_16 = 0xffff;
    a1->f0xa4_64 = 0;
    a1->f0xac_16 = 0xffff;
    a1->f0xb0_64 = 0;
    a1->f0xb8_16 = 0xffff;
    a1->f0xbc_64 = 0;
    a1->f0xc4_16 = 0xffff;
    a1->f0xc8_64 = 0;
    a1->f0xd0_16 = 0xffff;
    a1->f0xd4_64 = 0;
    a1->f0xdc_16 = 0xffff;
    a1->f0xe0_64 = 0;
    a1->f0xe8_16 = 0xffff;
    a1->f0xec_64 = 0;
    a1->f0xf4_16 = 0xffff;
    a1->f0xf8_64 = 0;
    a1->f0x100_16 = 0xffff;
    a1->f0x104_64 = 0;
    a1->f0x10c_16 = 0xffff;
    a1->f0x110_64 = 0;
    a1->f0x118_16 = 0xffff;
    a1->f0x11c_64 = 0;
    a1->f0x124_16 = 0xffff;
    a1->f0x128_64 = 0;
    a1->f0x130_16 = 0xffff;
    a1->f0x134_64 = 0;
    a1->f0x13c_16 = 0xffff;
    a1->f0x140_64 = 0;
    a1->f0x148_16 = 0xffff;
    a1->f0x14c_64 = 0;
    a1->f0x154_16 = 0xffff;
    a1->f0x158_64 = 0;
    a1->f0x160_16 = 0xffff;
    a1->f0x164_64 = 0;
    a1->f0x16c_16 = 0xffff;
    a1->f0x170_64 = 0;
    a1->f0x178_16 = 0xffff;
    a1->f0x17c_64 = 0;
    a1->f0x184_16 = 0xffff;
    a1->f0x314_32 = 0;
    a1->f0x310_32 = 8;
    a1->f0x3b0_64 = 0;
    a1->f0x3b8_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        a1->f0x3c0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v1;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (a1->f0x3d0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v1;
            }
            sub_140038160(*(uint64_u *)v3, (void *)a1 + 976);
        }
    } else {
        a1->f0x3d0_64 = 0;
    }
    v4 = (void *)a1 + 984;
    sub_1407b9130(v4);
    sub_145387f50((void *)a1 + 1088);
    sub_145387f50((void *)a1 + 1136);
    sub_145387f50((void *)a1 + 1184);
    sub_145387f50((void *)a1 + 1232);
    sub_145387f50((void *)a1 + 1280);
    sub_145387f50((void *)a1 + 1328);
    sub_145387f50((void *)a1 + 1376);
    sub_145387f50((void *)a1 + 1424);
    sub_145387f50((void *)a1 + 1472);
    sub_145387f50((void *)a1 + 1520);
    sub_145387f50((void *)a1 + 1568);
    sub_145387f50((void *)a1 + 1616);
    sub_145387f50((void *)a1 + 1664);
    sub_145387f50((void *)a1 + 1712);
    sub_145387f50((void *)a1 + 1760);
    sub_145387f50((void *)a1 + 1808);
    a1->f0x740_32 = 0;
    sub_145387f50((void *)a1 + 1872);
    sub_145387f50((void *)a1 + 1920);
    sub_145387f50((void *)a1 + 1968);
    sub_145387f50((void *)a1 + 2016);
    sub_145387f50((void *)a1 + 2064);
    sub_145387f50((void *)a1 + 2112);
    sub_145387f50((void *)a1 + 2160);
    sub_145387f50((void *)a1 + 2208);
    sub_145387f50((void *)a1 + 2256);
    sub_145387f50((void *)a1 + 2304);
    sub_145387f50((void *)a1 + 2352);
    sub_145387f50((void *)a1 + 2400);
    sub_145387f50((void *)a1 + 2448);
    sub_145387f50((void *)a1 + 2496);
    sub_145387f50((void *)a1 + 2544);
    sub_145387f50((void *)a1 + 2592);
    v5 = (void *)a1 + 2688;
    a1->f0xa50_32 = 0;
    a1->f0xa70_32 = 0x1ffff;
    sub_1407b9320(v5);
    v6 = (void *)a1 + 3168;
    sub_1407b9320(v6);
    v7 = (void *)a1 + 3648;
    sub_1407b9320(v7);
    a1->f0x1038_64 = 0;
    a1->f0x1058_64 = 0;
    *(v256_u *)((void *)a1 + 4208) = v256(0, 0, 0, 0);
    a1->f0x0_64 = (uint64_t)a2;
    v8 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v9 = (struct s_1407b81e0_1 *)a1->f0x0_64;
    v10 = (struct s_1407b81e0_37 *)v9->f0x28_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x18_32, 1);
        v9 = (struct s_1407b81e0_1 *)a1->f0x0_64;
    }
    *(uint64_u *)((void *)a1 + 400) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 408) = 0;
    *(uint64_u *)((void *)a1 + 416) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 424) = 0;
    *(uint64_u *)((void *)a1 + 432) = 0;
    *(uint64_u *)((void *)a1 + 440) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 448) = 0;
    *(uint64_u *)((void *)a1 + 464) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 472) = 0;
    *(uint64_u *)((void *)a1 + 480) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 488) = 0;
    *(uint64_u *)((void *)a1 + 496) = 0;
    *(uint64_u *)((void *)a1 + 504) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 512) = 0;
    *(uint64_u *)((void *)a1 + 528) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 536) = 0;
    *(uint64_u *)((void *)a1 + 544) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 552) = 0;
    *(uint64_u *)((void *)a1 + 560) = 0;
    *(uint64_u *)((void *)a1 + 568) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 576) = 0;
    *(uint64_u *)((void *)a1 + 592) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 600) = 0;
    *(uint64_u *)((void *)a1 + 608) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 616) = 0;
    *(uint64_u *)((void *)a1 + 624) = 0;
    *(uint64_u *)((void *)a1 + 632) = 0x3f800000;
    *(v256_u *)((void *)a1 + 640) = v256(0, 0, 0, 0);
    v12 = atomic_add32((uint64_t)&g_14a92ea50, 1);
    v13 = a3 != 0 ? a3 : v12;
    v14 = v13 * 0x19660d + 0x4b473eaa;
    v15 = v13 * 0x17385ca9 + 0x6623a359;
    v16 = ((v15 >> 16) ^ v15) * 0x19660d + ((v14 >> 16) ^ v14);
    a1->f0x2a0_32 = (v16 >> 16) ^ v16;
    *(uint128_u *)((void *)a1 + 676) = 0;
    a1->f0x2b4_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 696) = 0;
    *(uint64_u *)((void *)a1 + 720) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 728) = 0x7fc000007fc00000;
    *(v256_u *)((void *)a1 + 736) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 768) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 776) = 0x3f8000003f800000;
    v17 = *(v256_t *)&g_146183dc0;
    a1->f0x314_32 = 0;
    a1->f0x388_8 = 0;
    a1->f0x38a_16 = 1;
    a1->f0x38c_8 = 0;
    a1->f0x1098_8 = 255;
    *(v256_u *)((void *)a1 + 856) = v17;
    a1->f0x378_64 = v9->f0x70_64;
    v18 = (struct s_1407b81e0_38 *)v9->f0x48_64;
    v19 = v18 == NULL;
    if (v19) {
        a1->f0x383_32 = 0xffffffff;
        a1->f0x380_32 = 0xffffffff;
        v20 = 0xffffffff;
    } else {
        v21 = v18->f0x8_16;
        a1->f0x380_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x2fbe6388);
        a1->f0x381_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0xa5f878bf);
        a1->f0x382_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x701c67d2);
        a1->f0x383_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x51fcdfd9);
        a1->f0x384_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x3c369f11);
        a1->f0x385_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x7a5487db);
        a1->f0x386_8 = (uint8_t)sub_144e90430(v18->f0x0_64, v21, 0x671558be);
        v20 = sub_144e90430(v18->f0x0_64, v21, 0xdac9c4a1);
    }
    v22 = (void *)a1 + 4136;
    a1->f0x387_8 = v20;
    sub_1407b8fd0(v4);
    a1->f0x390_64 = 0xbf800000bf800000;
    a1->f0x398_32 = 0xbf800000;
    a1->f0x389_8 = 0;
    *(uint128_t *)((void *)a1 + 928) = 0;
    *(uint128_u *)((void *)a1 + 938) = 0;
    if (!v19) {
        v23 = (uint32_t)sub_144e90430(v18->f0x0_64, v18->f0x8_16, 0xe6551dfc);
        if (v23 > -1) {
            v24 = a1->f0x2a0_32;
            v25 = v24 * 0x19660d + 0xf32a8d1c;
            v26 = v24 * 0x17385ca9 + 0x3bb498dd;
            v27 = ((v26 >> 16) ^ v26) * 0x19660d + ((v25 >> 16) ^ v25);
            v28 = as_f32(((v27 >> 9) ^ (v27 >> 25)) | 0x3f800000) + -1.0f;
            *(uint8_t *)((void *)a1 + (uint32_t)v23 + 944) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28) * 255.0f)));
        }
    }
    *(uint128_u *)((void *)a1 + 956) = 0;
    a1->f0x3cc_32 = 0xffffffff;
    a1->f0x3d0_64 = 0;
    a1->f0x429_16 = 0;
    a1->f0x740_32 = 0;
    a1->f0xa50_32 = 0;
    a1->f0x424_32 = 0;
    a1->f0x3f8_64 = 0;
    a1->f0x400_8 = 0;
    *(uint128_t *)((void *)a1 + 1040) = 0;
    a1->f0x420_8 = 0;
    a1->f0x42c_32 = 0;
    a1->f0x430_8 = 0;
    *(uint128_u *)v22 = 0;
    *(uint128_u *)((void *)a1 + 4168) = 0;
    a1->f0x428_8 = 255;
    a1->f0xc3c_64 = 0;
    a1->f0xc44_32 = 0;
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   0,   &v29);
    *(uint64_u *)((void *)a1 + 2768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 2776) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 2784) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 2792) = 0xff7fffffff7fffff;
    *(uint64_u *)v5 = 0x3f800000;
    *(uint64_u *)(v5 + 8) = 0;
    *(uint64_u *)((void *)a1 + 2704) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 2712) = 0;
    *(uint64_u *)((void *)a1 + 2720) = 0;
    *(uint64_u *)((void *)a1 + 2728) = 0x3f800000;
    *(v256_u *)((void *)a1 + 2736) = v256(0, 0, 0, 0);
    a1->f0xc48_64 = v29;
    a1->f0xc50_64 = 0xffffcb189680;
    a1->f0xaf0_64 = 0;
    a1->f0xb00_64 = 0;
    *(uint64_u *)((void *)a1 + 2824) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2832) = 0xffffffff;
    a1->f0xb20_64 = 0;
    *(uint64_u *)((void *)a1 + 2856) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2864) = 0xffffffff;
    a1->f0xb40_64 = 0;
    *(uint64_u *)((void *)a1 + 2888) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2896) = 0xffffffff;
    a1->f0xb60_64 = 0;
    *(uint64_u *)((void *)a1 + 2920) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2928) = 0xffffffff;
    a1->f0xb80_64 = 0;
    *(uint64_u *)((void *)a1 + 2952) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2960) = 0xffffffff;
    a1->f0xba0_64 = 0;
    *(uint64_u *)((void *)a1 + 2984) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 2992) = 0xffffffff;
    a1->f0xbc0_64 = 0;
    *(uint64_u *)((void *)a1 + 3016) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3024) = 0xffffffff;
    a1->f0xbe0_64 = 0;
    *(uint64_u *)((void *)a1 + 3048) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3056) = 0xffffffff;
    a1->f0xc00_64 = 0;
    *(uint64_u *)((void *)a1 + 3080) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3088) = 0xffffffff;
    a1->f0xc20_64 = 0;
    *(uint64_u *)((void *)a1 + 3112) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3120) = 0xffffffff;
    a1->f0xc58_16 = 0;
    a1->f0xc38_32 = 0;
    a1->f0xc5a_8 = 0;
    a1->f0xe1c_64 = 0;
    a1->f0xe24_32 = 0;
    a1->f0xe36_16 = 0;
    a1->f0xe34_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 3248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3264) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 3272) = 0xff7fffffff7fffff;
    *(uint64_u *)v6 = 0x3f800000;
    *(uint64_u *)(v6 + 8) = 0;
    *(uint64_u *)((void *)a1 + 3184) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 3192) = 0;
    *(uint64_u *)((void *)a1 + 3200) = 0;
    *(uint64_u *)((void *)a1 + 3208) = 0x3f800000;
    *(v256_u *)((void *)a1 + 3216) = v256(0, 0, 0, 0);
    a1->f0xe28_64 = v29;
    a1->f0xe30_32 = 0xcb189680;
    a1->f0xcd0_64 = 0;
    a1->f0xce0_64 = 0;
    *(uint64_u *)((void *)a1 + 3304) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3312) = 0xffffffff;
    a1->f0xd00_64 = 0;
    *(uint64_u *)((void *)a1 + 3336) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3344) = 0xffffffff;
    a1->f0xd20_64 = 0;
    *(uint64_u *)((void *)a1 + 3368) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3376) = 0xffffffff;
    a1->f0xd40_64 = 0;
    *(uint64_u *)((void *)a1 + 3400) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3408) = 0xffffffff;
    a1->f0xd60_64 = 0;
    *(uint64_u *)((void *)a1 + 3432) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3440) = 0xffffffff;
    a1->f0xd80_64 = 0;
    *(uint64_u *)((void *)a1 + 3464) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3472) = 0xffffffff;
    a1->f0xda0_64 = 0;
    *(uint64_u *)((void *)a1 + 3496) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3504) = 0xffffffff;
    a1->f0xdc0_64 = 0;
    *(uint64_u *)((void *)a1 + 3528) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3536) = 0xffffffff;
    a1->f0xde0_64 = 0;
    *(uint64_u *)((void *)a1 + 3560) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3568) = 0xffffffff;
    a1->f0xe00_64 = 0;
    *(uint64_u *)((void *)a1 + 3592) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3600) = 0xffffffff;
    a1->f0xe38_16 = 0;
    a1->f0xe18_32 = 0;
    a1->f0xe3a_8 = 0;
    a1->f0xffc_64 = 0;
    a1->f0x1004_32 = 0;
    a1->f0x1016_16 = 0;
    a1->f0x1014_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 3728) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3744) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 3752) = 0xff7fffffff7fffff;
    *(uint64_u *)v7 = 0x3f800000;
    *(uint64_u *)(v7 + 8) = 0;
    *(uint64_u *)((void *)a1 + 3664) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 3672) = 0;
    *(uint64_u *)((void *)a1 + 3680) = 0;
    *(uint64_u *)((void *)a1 + 3688) = 0x3f800000;
    *(v256_u *)((void *)a1 + 3696) = v256(0, 0, 0, 0);
    a1->f0x1010_32 = 0xcb189680;
    a1->f0x1008_64 = v29;
    a1->f0xeb0_64 = 0;
    a1->f0xec0_64 = 0;
    *(uint64_u *)((void *)a1 + 3784) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3792) = 0xffffffff;
    a1->f0xee0_64 = 0;
    *(uint64_u *)((void *)a1 + 3816) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3824) = 0xffffffff;
    a1->f0xf00_64 = 0;
    *(uint64_u *)((void *)a1 + 3848) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3856) = 0xffffffff;
    a1->f0xf20_64 = 0;
    *(uint64_u *)((void *)a1 + 3880) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3888) = 0xffffffff;
    a1->f0xf40_64 = 0;
    *(uint64_u *)((void *)a1 + 3912) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3920) = 0xffffffff;
    a1->f0xf60_64 = 0;
    *(uint64_u *)((void *)a1 + 3944) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3952) = 0xffffffff;
    a1->f0xf80_64 = 0;
    *(uint64_u *)((void *)a1 + 3976) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 3984) = 0xffffffff;
    a1->f0xfa0_64 = 0;
    *(uint64_u *)((void *)a1 + 4008) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 4016) = 0xffffffff;
    a1->f0xfc0_64 = 0;
    *(uint64_u *)((void *)a1 + 4040) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 4048) = 0xffffffff;
    a1->f0xfe0_64 = 0;
    *(uint64_u *)((void *)a1 + 4072) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 4080) = 0xffffffff;
    a1->f0xff8_32 = 0;
    a1->f0x1018_16 = 0;
    a1->f0x101a_8 = 0;
    a1->f0x42b_8 = 0;
    a1->f0xa60_64 = 0;
    v30 = (struct s_1407b81e0_1 *)a1->f0x0_64;
    if (v30->f0x40_16 == 0) {
        ((void (*)(FD_ANYARGS))sub_1407b9000)(v30, 128);
    } else {
        v31 = 0xac564b05;
        v32 = 0;
        v33 = (void *)a1 + 8;
        v34 = 0;
        do {
            v35 = a1->f0x2a0_32;
            v36 = *(ptr_u *)(v30->f0x38_64 + (v32 << 3));
            v37 = (lshr32(v31, (uint8_t)((uint8_t)(v31 >> 28) + 4)) ^ v31) * 0x108ef2d9;
            sub_1407b8f80(v33, (uint32_t)((v35 >> 2) + (uint64_t)((v35 << 6) + ((v37 >> 22) ^ v37)) + 0xffffffff9e3779b9) ^ v35);
            if (v36->f0xc_32 != 0) goto continue_b21;
            v38 = (struct s_1407b81e0_40 *)v36->f0x50_64;
            if (v38 == NULL) goto continue_b21;
            v39 = (struct s_1407b81e0_41 *)v38->f0x30_64;
            if (__builtin_expect(!!(v39 != NULL), 0)) {
                v34 = v34 | v39->f0x1a8_8;
            }
        continue_b21:
            v30 = (struct s_1407b81e0_1 *)a1->f0x0_64;
            v32 = v32 + 1;
            v31 = v31 + 0x2c9277b5;
            v33 = (void *)v33 + 12;
        } while (v32 < v30->f0x40_16);
        sub_1407b9000(v30);
        if ((v34 & 1) != 0) {
            a1->f0x42b_8 = 1;
        }
    }
    a1->f0x1020_64 = 0;
    a1->f0xa68_64 = 0;
    a1->f0x1090_64 = sub_1407b9250(&g_14a9246f0, *(uint32_u *)(a1->f0x0_64 + 560));
    if ((*(uint64_u *)&g_14a942b90 | *(uint64_u *)&g_14a942b80) != 0) {
        *(v256_u *)local_98 = *(v256_u *)&g_14a942b80;
        ((fn_t)*(uint64_u *)&local_98[24])(local_98, a1);
    }
    sub_1407b9190(a1);
    sub_1450ec380(a1);
    return a1;
}

void sub_1407b8f80(struct s_1407b8f80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    a1->f0x0_32 = 0;
    v1 = a2 * 0x19660d + 0x7ed523a3;
    v2 = a2 * 0x17385ca9 + 0xc4ab459b;
    v3 = ((v2 >> 16) ^ v2) * 0x19660d + ((v1 >> 16) ^ v1);
    a1->f0x4_32 = (v3 >> 16) ^ v3;
    return;
}

void sub_1407b8fd0(struct s_1407b8fd0_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 0x42c80000ffffffff;
    a1->f0x0_64 = 0x3f8000003f800000;
    return;
}

void sub_1407b9000(struct s_1407b9000_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1407b9000_32 *v4;
    struct s_1407b9050_0 *v5;

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
        if (v4->f0xc_32 != 0) goto continue_b5;
        v5 = (struct s_1407b9050_0 *)v4->f0x58_64;
        if (v5 != NULL) {
            sub_1407b9050(v5);
            v3 = a1->f0x40_16;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1407b9050(struct s_1407b9050_0 *a1)
{
    uint32_t v1;

    sub_1453d0400((void *)a1 + 480);
    v1 = a1->f0x180_64;
    if (__builtin_expect(!!((v1 >> 29) & 1), 0)) {
        if (*(uint64_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x1fffffff) << 3)) != 0) {
            sub_1450e1ff0(a1);
        }
    }
    return;
}

void sub_1407b90b0(uint64_t a1, struct s_1407b90b0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint16_u *)&g_146dcb2c7 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(g_146dcb2c9 + (v1 << 1));
        if (*(uint8_t *)(g_146dcb2e2 + v2) != 11) goto continue_b6;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        v5 = *(uint64_u *)(g_146dcb2d6 + v2) + a1;
        if (v3 == 0) {
            ((fn_t)v4)(v5, "<name unavailable in this build>");
        } else {
            ((fn_t)v4)(v3, v5, "<name unavailable in this build>");
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_146dcb2c7);
    return;
}

struct s_1407b9130_0 *sub_1407b9130(struct s_1407b9130_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    sub_1407b8fd0(a1);
    return a1;
}

void sub_1407b9190(struct s_1407b9190_0 *a1)
{
    struct s_1407b9190_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v10;
    struct s_1407b9190_33 *v6;
    struct s_1407b9190_34 *v7;
    uint32_t v8;
    struct s_1407b9190_35 *v9;

    v1 = (struct s_1407b9190_32 *)a1->f0x0_64;
    v2 = v1->f0x40_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    v5 = 0x7f7fffff;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        if (v6->f0xc_32 != 0) goto continue_b5;
        v7 = (struct s_1407b9190_34 *)v6->f0x58_64;
        if (v7 == NULL) goto continue_b5;
        v8 = v7->f0x180_64;
        if (!((v8 >> 24) & 1)) goto continue_b5;
        v9 = *(ptr_u *)(v7->f0x188_64 + ((uint64_t)popcnt32(v8 & 0xffffff) << 3));
        if (v9 != NULL) {
            v10 = sub_1404e1c80(v9->f0x1d4_32);
            v5 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), v10, v5);
        }
    continue_b5:
        v4 = v4 + 1;
    } while (v4 < v2);
    if (3.4028235e38f > as_f32((uint32_t)v5)) {
        a1->f0x41c_32 = v5;
    }
    return;
}

void *sub_1407b9250(struct s_1407b9250_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v12, v18;
    uint32_t v2, v4, v14, v17, v19;
    bool v5;
    struct s_1407b9250_0 *v6;
    uint16_t v7, v16;
    void *v8, *v13;
    struct s_1407b9250_32 *v9, *v11;
    struct s_1407b9250_33 *v15;

    v1 = sub_145037ab0();
    v2 = a1->f0x0_32;
    if (v2 != (uint32_t)v1 + 1) {
        v3 = v2;
        for (;;) {
            if ((int32_t)v3 > 0) goto continue_1407b927c;
            v4 = atomic_cas32((uint64_t)a1, (uint32_t)v3, (uint32_t)(v3 - 1));
            v5 = (uint32_t)v3 == v4;
            if (v5) break;
        continue_1407b927c:
            pause();
            v3 = a1->f0x0_32;
        }
        v6 = a1;
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x48_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (struct s_1407b9250_32 *)a1->f0x40_64;
        v10 = v7;
        v11 = v9;
        do {
            v12 = v10 >> 1;
            v13 = (void *)v11 + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= a2 ? v12 : ~v12 + v10;
            v11 = (struct s_1407b9250_32 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v7 << 4)) {
            v8 = NULL;
        } else if (v11->f0x0_32 != a2) {
            v8 = NULL;
        } else {
            v15 = (struct s_1407b9250_33 *)v11->f0x8_64;
            if (v15 == NULL) {
                v8 = NULL;
            } else {
                v16 = v15->f0x8_16;
                if (v16 == 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)v15->f0x0_64;
                    v17 = a1->f0x134_32;
                    v18 = v16;
                    while (*(uint32_u *)v8 != v17) {
                        if (v18 == 1) {
                            v8 = NULL;
                            break;
                        }
                        v8 = v8 + 12;
                        v18 = v18 - 1;
                    }
                }
            }
        }
    }
    if (v6 != NULL) {
        v19 = atomic_add32((uint64_t)v6, 1);
    }
    return v8;
}

struct s_1407b9320_0 *sub_1407b9320(struct s_1407b9320_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;
    uint128_t v13;

    v1 = (void *)a1 + 80;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    v2 = (void *)a1 + 96;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(v2 + 8) = 0xff7fffffff7fffff;
    sub_144ed2e70((void *)a1 + 120);
    a1->f0x80_64 = 0;
    v3 = (void *)a1 + 136;
    *(uint64_u *)v3 = 0xffffffff00000000;
    *(uint64_u *)(v3 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 152);
    a1->f0xa0_64 = 0;
    v4 = (void *)a1 + 168;
    *(uint64_u *)v4 = 0xffffffff00000000;
    *(uint64_u *)(v4 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 184);
    a1->f0xc0_64 = 0;
    v5 = (void *)a1 + 200;
    *(uint64_u *)v5 = 0xffffffff00000000;
    *(uint64_u *)(v5 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 216);
    a1->f0xe0_64 = 0;
    v6 = (void *)a1 + 232;
    *(uint64_u *)v6 = 0xffffffff00000000;
    *(uint64_u *)(v6 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 248);
    a1->f0x100_64 = 0;
    v7 = (void *)a1 + 264;
    *(uint64_u *)v7 = 0xffffffff00000000;
    *(uint64_u *)(v7 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 280);
    a1->f0x120_64 = 0;
    v8 = (void *)a1 + 296;
    *(uint64_u *)v8 = 0xffffffff00000000;
    *(uint64_u *)(v8 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 312);
    a1->f0x140_64 = 0;
    v9 = (void *)a1 + 328;
    *(uint64_u *)v9 = 0xffffffff00000000;
    *(uint64_u *)(v9 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 344);
    a1->f0x160_64 = 0;
    v10 = (void *)a1 + 360;
    *(uint64_u *)v10 = 0xffffffff00000000;
    *(uint64_u *)(v10 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 376);
    a1->f0x180_64 = 0;
    v11 = (void *)a1 + 392;
    *(uint64_u *)v11 = 0xffffffff00000000;
    *(uint64_u *)(v11 + 8) = 0xffffffff;
    sub_144ed2e70((void *)a1 + 408);
    a1->f0x1a0_64 = 0;
    v12 = (void *)a1 + 424;
    *(uint64_u *)v12 = 0xffffffff00000000;
    *(uint64_u *)(v12 + 8) = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x1bc_64 = 0;
    a1->f0x1c4_32 = 0;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(v2 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   0,   &v13);
    a1->f0x1d0_64 = 0xffffcb189680;
    a1->f0x1c8_64 = v13;
    a1->f0x70_64 = 0;
    a1->f0x80_64 = 0;
    *(uint64_u *)v3 = 0xffffffff00000000;
    *(uint64_u *)(v3 + 8) = 0xffffffff;
    a1->f0xa0_64 = 0;
    *(uint64_u *)v4 = 0xffffffff00000000;
    *(uint64_u *)(v4 + 8) = 0xffffffff;
    a1->f0xc0_64 = 0;
    *(uint64_u *)v5 = 0xffffffff00000000;
    *(uint64_u *)(v5 + 8) = 0xffffffff;
    a1->f0xe0_64 = 0;
    *(uint64_u *)v6 = 0xffffffff00000000;
    *(uint64_u *)(v6 + 8) = 0xffffffff;
    a1->f0x100_64 = 0;
    *(uint64_u *)v7 = 0xffffffff00000000;
    *(uint64_u *)(v7 + 8) = 0xffffffff;
    a1->f0x120_64 = 0;
    *(uint64_u *)v8 = 0xffffffff00000000;
    *(uint64_u *)(v8 + 8) = 0xffffffff;
    a1->f0x140_64 = 0;
    *(uint64_u *)v9 = 0xffffffff00000000;
    *(uint64_u *)(v9 + 8) = 0xffffffff;
    a1->f0x160_64 = 0;
    *(uint64_u *)v10 = 0xffffffff00000000;
    *(uint64_u *)(v10 + 8) = 0xffffffff;
    a1->f0x180_64 = 0;
    *(uint64_u *)v11 = 0xffffffff00000000;
    *(uint64_u *)(v11 + 8) = 0xffffffff;
    a1->f0x1a0_64 = 0;
    *(uint64_u *)v12 = 0xffffffff00000000;
    *(uint64_u *)(v12 + 8) = 0xffffffff;
    a1->f0x1b8_32 = 0;
    a1->f0x1d8_16 = 0;
    a1->f0x1da_8 = 0;
    return a1;
}
