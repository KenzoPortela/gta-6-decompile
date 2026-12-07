#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_1400953d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_140174bc0.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_14039a010.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a070.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e8de0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/control/control_140be1390.h"
#include "americas/src/sub_story/game/control/control_140be13b0.h"
#include "americas/src/sub_story/game/control/control_140be13d0.h"
#include "americas/src/sub_story/game/control/control_140be1400.h"
#include "americas/src/sub_story/game/control/control_140be1430.h"
#include "americas/src/sub_story/game/control/control_140be1480.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/audio/audio_1411a18b0.h"
#include "americas/src/sub_story/game/audio/audio_1415608b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/streaming/streaming_141789370.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7200.h"
#include "americas/src/sub_story/game/network/network_1419bcb90.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17100.h"
#include "americas/src/sub_story/game/system/system_141c7e630.h"
#include "americas/src/sub_story/game/system/system_141c7ead0.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/network/network_141de8c20.h"
#include "americas/src/sub_story/game/audio/audio_1420cbb00.h"
#include "americas/src/sub_story/game/audio/audio_1420cbb60.h"
#include "americas/src/sub_story/game/network/network_14214d660.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/scene/scene_144349640.h"
#include "americas/src/sub_story/game/scene/scene_1443496f0.h"
#include "americas/src/sub_story/game/scene/scene_144350ed0.h"
#include "americas/src/sub_story/game/scene/scene_144350ef0.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/system/system_144380410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/system/system_144f9e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/audio/audio_145265ec0.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"
#include "americas/src/sub_story/game/text/text_14547ce00.h"

void sub_14016d020(struct class_146721410 *a1)
{
    if ((a1->f0x482_8 & 1) != 0) {
        sub_140171240(a1); return;
    }
    sub_14016d140(((struct s_14016d0c0_32 *)(a1->f0x310_64))); return;
}

void sub_14016d040(struct s_14016d040_0 *a1, struct s_14547ce00_0 *a2)
{
    struct s_14016d040_32 *v1;

    v1 = (struct s_14016d040_32 *)sub_144db7870(((void *)(a1->f0x8_64)));
    sub_14547ce00(a2, ((struct class_146699e40 *)(*(uint64_u *)(v1->f0x80_64 + 64))), *(uint64_u *)a1->f0x18_64, ((char *)((void *)a1)) + 32); return;
}

int32_t sub_14016d080(struct class_146721a30 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!((a2 & 2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x154_32;
        v3 = sub_144da4370(v2);
        if ((uint8_t)v3 == 0) {
            return sub_145090400(v2);
        }
        v1 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_14016d0c0(struct class_146721410 *a1)
{
    uint128_t v1, v3, v4, v5;
    struct s_14016d0c0_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v2 = (struct s_14016d0c0_32 *)a1->f0x310_64;
    v2->f0x294_32 = v1;
    local_48 = *(uint128_t *)(a1->f0x410_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    sub_144f2b0e0(&local_38);
    v3 = v_fsub32x4(local_38, local_28);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v2->f0x298_32 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return;
}

void sub_14016d140(struct s_14016d140_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    a1->f0x14_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    a1->f0x54_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 108) = 0;
    a1->f0x7c_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
    a1->f0x94_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xa8_32 = 0x3f800000;
    a1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 172) = 0;
    a1->f0xc0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 196) = 0;
    a1->f0xd4_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0xe8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 236) = 0;
    a1->f0xfc_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 260) = 0;
    a1->f0x114_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    a1->f0x128_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 300) = 0;
    a1->f0x13c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 544) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 552) = 0x7fc000007fc00000;
    *(v256_u *)(((char *)((void *)a1)) + 560) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    a1->f0x2b4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 651) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    return;
}

void sub_14016d2d0(struct class_146721410 *a1)
{
    struct class_146721a30 *v1;
    struct s_14016d2d0_32 *v2, *v3;
    uint64_t v4, v7, v8, v9, v24, v27, v28;
    uint32_t v5, v6, v25, v26;
    void *v10, *v13, *v16, *v17, *v29, *v31;
    float v11, v14, v30, v32;
    uint32_t v12, v15;
    uint8_t v18, v19, v20, v21;
    struct s_14016d2d0_33 *v22, *v23;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((v1->f0xac_8 & 1) == 0) {
        v2 = (struct s_14016d2d0_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
        v3 = ((struct s_14016d2d0_32 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!(v3 != v2), 0)) {
            v4 = v2->f0x48_64;
            if (v4 == 0) {
                v5 = v2->f0x88_32;
                v6 = 0;
                for (;;) {
                    if (v6 < v5) {
                        v2 = (struct s_14016d2d0_32 *)v2->f0x80_64;
                        if (v2 != NULL) {
                            v4 = v2->f0x48_64;
                            v6 = v6 + 1;
                            if (v4 != 0) break;
                            continue;
                        }
                    }
                    v7 = v3->f0x48_64;
                    v4 = v7 != 0 ? v7 : (uint64_t)&g_14abbef80;
                    break;
                }
            }
        } else {
            v8 = v2->f0x48_64;
            v4 = v8 != 0 ? v8 : (uint64_t)&g_14abbef80;
        }
        a1->f0x47a_8 = v1->f0xbc_8;
        a1->f0x47b_8 = v1->f0xbd_8;
        a1->f0x47c_8 = v1->f0xbe_8;
        a1->f0x47d_8 = v1->f0xbf_8;
        a1->f0x47e_8 = v1->f0xc0_8;
        a1->f0x480_8 = v1->f0xc3_8;
        v9 = (uint32_t)v1->f0xc2_8 << 2;
        v10 = (void *)(v4 + ((uint32_t)v1->f0xc1_8 << 2));
        v11 = *(float_u *)(((char *)(v10)) + 720);
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v11), 0, 32), 0x447a0000);
        a1->f0x3e0_32 = v12;
        v13 = (void *)(v4 + v9);
        v14 = *(float_u *)(((char *)(v13)) + 720);
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v14), 0, 32), 0x447a0000);
        a1->f0x3e4_32 = v15;
        v16 = ((char *)(v10)) + 804;
        a1->f0x3d0_32 = *(uint32_u *)v16;
        v17 = ((char *)(v13)) + 804;
        a1->f0x3d4_32 = *(uint32_u *)v17;
        a1->f0x3e8_32 = v12;
        a1->f0x3ec_32 = v15;
        a1->f0x3d8_32 = *(uint32_u *)v16;
        a1->f0x3dc_32 = *(uint32_u *)v17;
        a1->f0x474_32 = v1->f0xc4_32;
        a1->f0x478_16 = v1->f0xc8_16;
        a1->f0x300_8 = v1->f0xca_8;
        a1->f0x301_8 = v1->f0xcb_8;
        v1 = (struct class_146721a30 *)a1->f0x408_64;
    }
    if ((uint8_t)sub_145090400(v1->f0x154_32) == 0 || (v1->f0x108_8 & 1) != 0) {
        return;
    }
    v18 = v1->f0x114_8;
    v19 = v1->f0x115_8;
    v20 = v1->f0x116_8;
    v21 = v1->f0x117_8;
    v22 = (struct s_14016d2d0_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
    v23 = ((struct s_14016d2d0_33 *)(*(ptr_u *)&g_14abbef18));
    if (v23 != v22) {
        v24 = v22->f0x48_64;
        if (v24 == 0) {
            v25 = v22->f0x88_32;
            v26 = 0;
            for (;;) {
                if (v26 < v25) {
                    v22 = (struct s_14016d2d0_33 *)v22->f0x80_64;
                    if (v22 != NULL) {
                        v24 = v22->f0x48_64;
                        v26 = v26 + 1;
                        if (v24 != 0) break;
                        continue;
                    }
                }
                v27 = v23->f0x48_64;
                v24 = v27 != 0 ? v27 : (uint64_t)&g_14abbef80;
                break;
            }
        }
    } else {
        v28 = v22->f0x48_64;
        v24 = v28 != 0 ? v28 : (uint64_t)&g_14abbef80;
    }
    a1->f0x47d_8 = v18;
    a1->f0x47f_8 = v19;
    v29 = (void *)(v24 + ((uint32_t)v20 << 2));
    v30 = *(float_u *)(((char *)(v29)) + 720);
    a1->f0x3e8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v30), 0, 32), 0x447a0000);
    v31 = (void *)(v24 + ((uint32_t)v21 << 2));
    v32 = *(float_u *)(((char *)(v31)) + 720);
    a1->f0x3ec_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v32), 0, 32), 0x447a0000);
    a1->f0x3d8_32 = *(uint32_u *)(((char *)(v29)) + 804);
    a1->f0x3dc_32 = *(uint32_u *)(((char *)(v31)) + 804);
    return;
}

void sub_14016d600(struct class_146721410 *a1, struct s_14016dcf0_0 *a2, struct s_14016dfc0_2 *a3, struct s_144f82240_0 *a4)
{
    struct s_14016d600_36 *v1;
    uint32_t v2, v5, v8, v9, v11, v31, v34, v37, v38, v39;
    void *v3, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v32, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58;
    struct s_14016d600_37 *v4;
    struct s_14016d600_38 *v6;
    struct s_14016d600_39 *v7;
    uint64_t v12, v13, v40, v41, v59, v60;
    struct s_14016d600_32 *v30;
    struct s_14016d600_33 *v33;
    struct s_14016d600_34 *v35;
    struct s_14016d600_35 *v36;
    uint8_t local_78[40];
    uint64_t local_38;

    if ((uint8_t)sub_145029a10(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x330_64))) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145281cb0(a1->f0x482_8) == 0), 0)) {
        sub_14016dd90(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd358)), ((struct s_14016dfc0_0 *)(local_78)), a3, a3);
        sub_14016dcf0(a2, &local_38, ((struct s_14016e410_3 *)(local_78)));
        sub_140acbf50(((char *)((void *)a1)) + 816, &local_38);
        v1 = (struct s_14016d600_36 *)local_38;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v2 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
        }
        v3 = *(ptr_u *)&local_78[32];
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
        v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        v6 = ((struct s_14016d600_38 *)(*(ptr_u *)&local_78[16]));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_14016d600_39 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_78[8];
        v11 = *(uint32_u *)local_78;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
            v13 = 0;
            for (;;) {
                v14 = ((char *)(v10)) + v13;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v14)) + 1;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v14)) + 2;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v14)) + 3;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v14)) + 4;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v14)) + 5;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v14)) + 6;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v14)) + 7;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v14)) + 8;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v14)) + 9;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v14)) + 10;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v14)) + 11;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v14)) + 12;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v14)) + 13;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v14)) + 14;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v14)) + 15;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                    *(uint8_t *)v29 = 128;
                }
                v13 = v13 + 80;
                if (v12 == v13) break;
            }
            v10 = *(ptr_u *)&local_78[8];
        }
    } else {
        sub_14016dd90(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd368)), ((struct s_14016dfc0_0 *)(local_78)), a3, a3);
        sub_14016dcf0(a2, &local_38, ((struct s_14016e410_3 *)(local_78)));
        sub_140acbf50(((char *)((void *)a1)) + 816, &local_38);
        v30 = (struct s_14016d600_32 *)local_38;
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            v31 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
        }
        v32 = *(ptr_u *)&local_78[32];
        if (__builtin_expect(!!(v32 != NULL), 0)) {
            VCALL(v32, 0)(v32, 1);
        }
        v33 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
            if (v34 == 1) {
                VCALL(v33, 0)(v33, 1);
            }
        }
        v35 = ((struct s_14016d600_34 *)(*(ptr_u *)&local_78[16]));
        if (v35 != NULL) {
            v36 = (struct s_14016d600_35 *)v35->f0x18_64;
            v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v37 == 1), 0)) {
                VCALL(v35, 0)(v35, 1);
            }
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v36, 0)(v36, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_78[8];
        v39 = *(uint32_u *)local_78;
        if (v39 != 0) {
            v40 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 6);
            v41 = 0;
            do {
                v42 = ((char *)(v10)) + v41;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v42)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v42)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v42)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v42)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v42)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v42)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v42)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v42)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v42)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v42)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v42)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v42)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v42)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v42)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v42)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v41 = v41 + 80;
            } while (v40 != v41);
            v10 = *(ptr_u *)&local_78[8];
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x330_64))) != 0) {
        sub_14016e2f0(((char *)((void *)a1)) + 816, 0x825fd49b);
        sub_14016dc20(((char *)((void *)a1)) + 816, 0x1330d64c);
        *(uint128_t *)local_78 = 0;
        sub_144ff9810(a4, 0x2deefadd825fd49b, local_78, 2);
        sub_144f82240(a4, 0x2deefadd1330d64c, 0.0, 2);
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            v58 = (void *)(((uint64_t)(a1->f0x38c_32 - 1) << 3) + a1->f0x390_64);
            v59 = sub_140279610(v58);
            sub_140acbc00(((char *)((void *)a1)) + 816, (uint32_t)v59);
            v60 = sub_140279660(v58);
            sub_140acbc40(((char *)((void *)a1)) + 816, (uint32_t)v60);
        }
    }
    return;
}

void sub_14016dc20(void *a1, uint32_t a2)
{
    struct s_14016dc20_32 *v1;
    uint8_t local_39[33];

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) != 0) {
        v1 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
        *(ptr_u *)&local_39[1] = local_39;
        *(ptr_u *)&local_39[9] = (void *)sub_1437cff80;
        *(ptr_u *)&local_39[17] = (void *)sub_140004380;
        *(ptr_u *)&local_39[25] = (void *)sub_140004380;
        sub_14437fbb0(v1, ((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(v1->f0x190_64))))), a2);
    }
    return;
}

void sub_14016dc90(struct s_14016dc90_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((uint64_t)(sub_14016dcd0(((void *)(a1->f0x8_64)))));
    sub_14016ddf0(((struct s_14016e410_0 *)(v1)), a2, ((struct s_14016e410_2 *)(a1)), a3, v2);
    return;
}

void *sub_14016dcd0(void *a1)
{
    return *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32);
}

void sub_14016dcf0(struct s_14016dcf0_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((uint64_t)(sub_14016dcd0(((void *)(a1->f0x8_64)))));
    sub_14016df30(((struct s_14016e410_0 *)(v1)), a2, ((struct s_14016e410_2 *)(a1)), a3, v2);
    return;
}

void sub_14016dd30(struct s_14016dd30_0 *a1, struct s_14016dfc0_0 *a2, struct s_14016dfc0_2 *a3, void *a4)
{
    if (a1->f0x1d_8 == 1 && a1->f0x1c_8 != 2) {
        sub_140171970(a1, a3, ((uint64_t)(a4)));
    }
    sub_14016dd80(a2, a1, a3); return;
}

void sub_14016dd80(struct s_14016dfc0_0 *a1, struct s_14016dfc0_3 *a2, struct s_14016dfc0_2 *a3)
{
    sub_14016dfc0(a1, 1, a3, a2); return;
}

void sub_14016dd90(struct s_14016dd90_0 *a1, struct s_14016dfc0_0 *a2, struct s_14016dfc0_2 *a3, void *a4)
{
    if (a1->f0x1d_8 == 1 && a1->f0x1c_8 != 2) {
        sub_140171970(a1, a3, ((uint64_t)(a4)));
    }
    sub_14016dde0(a2, a1, a3); return;
}

void sub_14016dde0(struct s_14016dfc0_0 *a1, struct s_14016dfc0_3 *a2, struct s_14016dfc0_2 *a3)
{
    sub_14016dfc0(a1, 0, a3, a2); return;
}

void sub_14016ddf0(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    struct s_14016ddf0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14016e410(a1, &local_18, a3, a4, a5);
    sub_14016de40(a2, &local_18);
    v1 = (struct s_14016ddf0_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}

void *sub_14016de40(void *a1, void *a2)
{
    sub_1407cc710(a1);
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a2))) != 0) {
        if ((uint32_t)sub_14016dec0(a2) == 1) {
            sub_14016de80(a1, a2);
        }
    }
    return a1;
}

void *sub_14016de80(void *a1, void *a2)
{
    struct s_14016de80_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return a1;
}

int32_t sub_14016dec0(void *a1)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return 6;
    }
    return sub_14016df00(*(uint64_u *)(*(uint64_u *)a1 + 400));
}

int32_t sub_14016df00(uint64_t a1)
{
    struct s_144da64b0_0 *v1;

    v1 = (struct s_144da64b0_0 *)sub_145028480(((void *)(a1)));
    if (v1 == NULL) {
        return 6;
    }
    return sub_144f4e500(v1);
}

void sub_14016df30(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    struct s_14016df30_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14016e410(a1, &local_18, a3, a4, a5);
    sub_14016df80(a2, &local_18);
    v1 = (struct s_14016df30_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}

void *sub_14016df80(void *a1, void *a2)
{
    sub_1407cc710(a1);
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a2))) != 0) {
        if ((uint32_t)sub_14016dec0(a2) == 0) {
            sub_14016de80(a1, a2);
        }
    }
    return a1;
}

struct s_14016dfc0_0 *sub_14016dfc0(struct s_14016dfc0_0 *a1, uint32_t a2, struct s_14016dfc0_2 *a3, struct s_14016dfc0_3 *a4)
{
    struct s_14016dfc0_32 *v1, *v6;
    struct s_14016dfc0_2 *v2;
    uint32_t v3, v5, v8, v9, v10, v11;
    struct s_14016dfc0_33 *v4, *v7;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = a2;
    v1 = (struct s_14016dfc0_32 *)a4->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v4 = (struct s_14016dfc0_33 *)v1->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v6 = (struct s_14016dfc0_32 *)a1->f0x10_64;
        if (v6 != NULL) {
            v7 = (struct s_14016dfc0_33 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        a1->f0x10_64 = (uint64_t)v1;
        v2 = (struct s_14016dfc0_2 *)a1->f0x18_64;
    }
    if (__builtin_expect(!!(v2 != a3), 0)) {
        if (a3 != NULL) {
            v10 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
            v2 = (struct s_14016dfc0_2 *)a1->f0x18_64;
        }
        if (v2 != NULL) {
            v11 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x18_64 = (uint64_t)a3;
    }
    sub_14016e0d0(((struct s_140003fc0_0 *)(a1)), ((struct s_1400095e0_32 *)(a4)));
    a1->f0x2c_32 = a4->f0x18_32;
    a1->f0x30_8 = a4->f0x1c_8 == 2;
    return a1;
}

struct s_14016e0d0_0 *sub_14016e0d0(struct s_14016e0d0_0 *a1, struct s_1403e1ac0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_1403e1ac0(a1, a2);
    return a1;
}

void sub_14016e200(void *a1, uint32_t a2)
{
    struct s_14016e200_32 *v1;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) != 0) {
        v1 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
        sub_14437efe0(v1, ((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(v1->f0x190_64))))), 0x22130266, 0x96aa5c3f, a2, 0);
    }
    return;
}

void sub_14016e250(struct s_14016e250_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((uint64_t)(sub_14016dcd0(((void *)(a1->f0x8_64)))));
    sub_14016e380(((struct s_14016e410_0 *)(v1)), a2, ((struct s_14016e410_2 *)(a1)), a3, v2);
    return;
}

void sub_14016e290(struct s_14016e290_0 *a1, struct s_14016dfc0_0 *a2, struct s_14016dfc0_2 *a3, void *a4)
{
    if (a1->f0x1d_8 == 1 && a1->f0x1c_8 != 2) {
        sub_140171970(a1, a3, ((uint64_t)(a4)));
    }
    sub_14016e2e0(a2, a1, a3); return;
}

void sub_14016e2e0(struct s_14016dfc0_0 *a1, struct s_14016dfc0_3 *a2, struct s_14016dfc0_2 *a3)
{
    sub_14016dfc0(a1, 3, a3, a2); return;
}

void sub_14016e2f0(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    struct s_14016e2f0_32 *v2;
    struct s_144da64b0_0 *v3;
    uint32_t local_28;
    uint8_t local_20;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    v1 = sub_145242f60(((struct s_1400525e0_35 *)(sub_145028480(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))));
    v2 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v3 = (struct s_144da64b0_0 *)sub_1452a14f0(((void *)(v2->f0x190_64)));
    if ((uint32_t)v1 == 0) {
        local_28 = a2;
        local_20 = 1;
        v4 = 0xf9305c2d;
        v5 = 0x1124fa0e;
    } else {
        local_28 = a2;
        local_20 = 2;
        v4 = 0xf5d26b83;
        v5 = 0xd6e01025;
    }
    sub_14437efe0(v2, v3, v4, v5, local_28, local_20);
    return;
}

void sub_14016e380(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    struct s_14016e380_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14016e410(a1, &local_18, a3, a4, a5);
    sub_14016e3d0(a2, &local_18);
    v1 = (struct s_14016e380_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}

void *sub_14016e3d0(void *a1, void *a2)
{
    sub_1407cc710(a1);
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a2))) != 0) {
        if ((uint32_t)sub_14016dec0(a2) == 3) {
            sub_14016de80(a1, a2);
        }
    }
    return a1;
}

void sub_14016e410(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v10, v13, v14, v17, v20, v21;
    struct s_14016e410_32 *v2;
    void *v3, *v12, *v15, *v16;
    struct s_14016e410_35 *v5;
    uint32_t v6, v7, v8, v9, v11, v19, v23;
    struct s_14016e410_34 *v18;
    struct s_14016e410_33 *v22;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    if (v1 == 0) {
        sub_1407cc710(a2); return;
    }
    if ((a4->f0x10_64 | a4->f0x20_64) == 0) {
        sub_1407cc710(a2); return;
    }
    sub_14016e910(&local_40, a4, v1);
    v2 = (struct s_14016e410_32 *)local_40;
    if (v2 == NULL) {
        sub_1407cc710(a2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145265ec0(a3->f0x70_8) != 0), 0)) {
        v3 = ((char *)((void *)v2)) + 56;
        if ((uint8_t)sub_144f21430(((struct s_1400525e0_35 *)(v3))) == 0) {
            if ((uint32_t)sub_144f215a0(((struct s_1400525e0_35 *)(v3))) != 3) goto L_14016e5ec;
            sub_140092b80(((struct s_1400525e0_35 *)(v3)), local_4c);
            v4 = (uint64_t)local_4c;
        } else {
            sub_140092fd0(((struct s_1400525e0_35 *)(v3)), local_4c);
            v4 = (uint64_t)local_4c;
        }
        if (*(uint32_u *)v4 == 0xde7ecd51) goto L_14016e477;
    L_14016e5ec:
        sub_1407cc710(a2);
        v5 = (struct s_14016e410_35 *)v2->f0x18_64;
        v6 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1); return;
            }
        }
        return;
    }
L_14016e477:
    local_48 = (uint64_t)v2;
    sub_14016e6f0(a2, ((struct s_140001140_32 *)(a3)), &local_48);
    sub_14016e650(a2, ((struct s_1400189b0_35 *)(a4->f0x18_64)));
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v8 = a1->f0x24_32;
    if (__builtin_expect(!!(v8 == a1->f0x20_32), 0)) {
        v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = sub_144d9c140(8, (uint64_t)v9 << 3);
        v11 = a1->f0x24_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x28_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = (void *)(v10 + v14);
                if (v15 != NULL) {
                    v16 = ((char *)(v12)) + v14;
                    *(uint64_u *)v15 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = 0;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
            v17 = 0;
            do {
                v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + v17)));
                if (v18 == NULL) goto continue_b17;
                v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            continue_b17:
                v17 = v17 + 8;
            } while (v13 != v17);
        }
        v20 = a1->f0x28_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x28_64 = v10;
        a1->f0x20_32 = v9;
        v21 = a1->f0x24_32;
    } else {
        v21 = v8;
        v10 = a1->f0x28_64;
    }
    a1->f0x24_32 = v21 + 1;
    if (v10 != 0) {
        v22 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
        *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v21 << 3)) = v22;
        if (v22 != NULL) {
            v23 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_14016e650(void *a1, struct s_14016e690_1 *a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_14016e690(((struct s_14016e690_0 *)(*(uint64_u *)a1)), a2); return;
}

void sub_14016e690(struct s_14016e690_0 *a1, struct s_14016e690_1 *a2)
{
    struct s_14016e690_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14016e690_1 *)a1->f0x198_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_14016e690_1 *)a1->f0x198_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x198_64 = (uint64_t)a2;
    return;
}

void *sub_14016e6f0(void *a1, struct s_14016e7d0_1 *a2, void *a3)
{
    struct class_1465e6050 *v1;
    struct s_14016e6f0_32 *v2;
    uint32_t v3, v6, v7;
    struct s_14016e6f0_33 *v4;
    struct s_14016e6f0_34 *v5;
    uint64_t local_30;
    uint64_t local_28;

    *(uint64_u *)a1 = 0;
    v1 = (struct class_1465e6050 *)sub_144f97130(432);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140433170(&local_30);
        *(uint64_u *)a1 = local_30;
    } else {
        local_28 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
        ((struct class_1465e6050 *)(v1))->ctor(a2, &local_28);
        sub_1400f2130(&local_30, v1);
        v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
        *(uint64_u *)a1 = local_30;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v4 = ((struct s_14016e6f0_33 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return a1;
    }
    v5 = (struct s_14016e6f0_34 *)v4->f0x18_64;
    v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v4, 0)(v4, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    return a1;
}

struct class_1465e6050 *class_1465e6050::ctor(struct s_140001140_32 *a2, void *a3)
{
    struct class_1465e6050 *self = this;
    void *v1;
    struct s_14016e7d0_33 *v2;
    struct s_14016e7d0_35 *v3, *v5;
    uint32_t v4, v6, v9, v10;
    struct s_14016e7d0_36 *v7;
    struct s_14016e7d0_37 *v8;
    uint8_t local_30[16];

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->vt = ((struct class_1465e6050_vtbl *)((void *)&g_1465e6050));
    self->f0x20_64 = (uint64_t)&self->f0x28_32;
    self->f0x18_64 = 4;
    self->f0x28_32 = 0;
    self->f0x80_32 = 0;
    self->f0xd8_32 = 0;
    self->f0x130_32 = 0;
    self->f0x188_64 = 0;
    self->f0x190_64 = *(uint64_u *)a3;
    *(uint64_u *)a3 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 408) = 0;
    self->f0x1a8_8 = 0;
    v1 = (void *)a2->f0x8_64;
    v2 = (struct s_14016e7d0_33 *)sub_1401ef860(((struct s_1401ef860_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32))), ((void *)(&g_1467214f0)));
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)(v2->f0x8_64 + 24)));
    if (self->f0x188_64 != (uint64_t)v3) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v5 = (struct s_14016e7d0_35 *)self->f0x188_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        self->f0x188_64 = (uint64_t)v3;
    }
    sub_140008c80(((struct s_1400525e0_35 *)(self->f0x190_64 + 56)), ((struct s_140008c80_1 *)(local_30)));
    self->f0x1a0_64 = *(uint64_u *)&local_30[8];
    v7 = ((struct s_14016e7d0_36 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return self;
    }
    v8 = (struct s_14016e7d0_37 *)v7->f0x18_64;
    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    if (v9 == 1) {
        VCALL(v7, 0)(v7, 1);
    }
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    return self;
}

uint64_t sub_14016e910(void *a1, struct s_14016e910_1 *a2, uint64_t a3)
{
    uint64_t v1, v19, v20, v23, v24, v26, v27, v28, v29, v30;
    struct s_14016e910_32 *v2;
    void *v3, *v9, *v10, *v13, *v15;
    uint32_t v4, v6, v11, v12, v14, v16, v17, v18, v21, v25, v31, v34, v35;
    struct s_14016e910_33 *v5, *v8, *v33;
    struct class_1465eaa20 *v7;
    struct s_14016e910_34 *v22;
    bool v32;
    uint8_t local_a1[5];
    uint8_t local_9c[20];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[20];
    uint8_t local_60[32];

    v1 = a2->f0x10_64;
    v2 = (struct s_14016e910_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0648)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct s_14016e910_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
        }
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2->f0x0_64 = (uint64_t)&g_14669ee68;
        ((struct class_146209118 *)((struct class_146209118 *)&v2->f0x20_64))->ctor_14();
        v3 = ((char *)((void *)v2)) + 56;
        v2->f0x20_64 = (uint64_t)&g_14669ee78;
        v2->f0x30_64 = 0;
        ((struct class_1465a3018 *)((struct class_1465a3018 *)v3))->ctor_3();
        v2->f0x68_64 = (uint64_t)&v2->f0x20_64;
        v2->f0x30_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)&g_1465e8fb0;
        sub_14039a070(((struct class_1465a28c8 *)(v3)));
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v5 = (struct s_14016e910_33 *)v2->f0x18_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        }
        v7 = (struct class_1465eaa20 *)a2->f0x20_64;
        v7->vt->vf1__purecall(v7, v3);
    } else {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct s_14016e910_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
            if (v2 == NULL) {
                v8 = (struct s_14016e910_33 *)v2;
                v2 = NULL;
                goto L_b3;
            }
        }
        v9 = (void *)(a2->f0x10_64 + 56);
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2->f0x0_64 = (uint64_t)&g_14669ee68;
        ((struct class_146209118 *)((struct class_146209118 *)&v2->f0x20_64))->ctor_14();
        v10 = ((char *)((void *)v2)) + 56;
        v2->f0x20_64 = (uint64_t)&g_14669ee78;
        v2->f0x30_64 = 0;
        ((struct class_1465a3018 *)((struct class_1465a3018 *)v10))->ctor(((struct s_140055dd0_32 *)(v9)));
        v2->f0x68_64 = (uint64_t)&v2->f0x20_64;
        v2->f0x30_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)&g_1465e8fb0;
        sub_14039a070(((struct class_1465a28c8 *)(v10)));
        v11 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v8 = (struct s_14016e910_33 *)v2->f0x18_64;
        if (v8 != NULL) {
            v12 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        }
    L_b3:
        if (a2->f0x30_8 == 1) {
            *(ptr_u *)a1 = v2;
            return (uint64_t)v8;
        }
    }
    v13 = ((char *)((void *)v2)) + 56;
    sub_145077d30(((struct s_1400525e0_35 *)(v13)), &local_7c);
    sub_145077d60(((struct s_1400525e0_35 *)(v13)), &local_80);
    v8 = (struct s_14016e910_33 *)sub_145077d90(&local_84, local_7c, local_80);
    if (local_84 == -1) {
        *(uint64_u *)a1 = 0;
    } else {
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_60))->ctor(((void *)(a2->f0x18_64)), ((void *)(a3)));
        v8 = (struct s_14016e910_33 *)sub_14039a2e0(local_a1, ((struct s_1400525e0_35 *)(v13)), ((struct class_1465e85b0 *)(local_60)));
        if (*(uint8_t *)local_a1 == 0) {
            *(uint64_u *)a1 = 0;
        } else {
            sub_140acbfc0(((struct s_1400525e0_35 *)(v13)), a2->f0x2c_32);
            sub_140008c80(((struct s_1400525e0_35 *)(v13)), ((struct s_140008c80_1 *)(local_78)));
            v14 = a2->f0x0_32;
            v15 = (void *)a2->f0x8_64;
            *(ptr_u *)&local_9c[4] = a1;
            v16 = v14 << 4;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
                    v18 = v17 + 1;
                    if (v16 == v18) {
                        v17 = v16;
                        break;
                    }
                    v17 = v18;
                }
            }
            v19 = (uint64_t)v16 * 5;
            v20 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2);
            if (v20 != v19) {
                v21 = *(uint32_u *)&local_78[16];
                v22 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_78[8]));
                v23 = v19 + 16;
                *(uint64_u *)&local_9c[12] = *(uint64_u *)local_78;
                *(uint32_u *)&local_a1[1] = v21;
                v24 = v20 + 16;
                do {
                    v25 = *(uint32_u *)(((char *)(v15)) + v24);
                    *(uint32_u *)local_9c = v25;
                    if (v22 == NULL) {
                        v22 = (struct s_14016e910_34 *)(sub_140174bc0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_9c[12])), *(uint32_u *)&local_a1[1]) + 16);
                        sub_140174bd0(v22, local_9c);
                    } else {
                        v26 = v22->f0x8_64;
                        v27 = v26 != 1 ? v26 + (uint64_t)v22 + 8 : 0;
                        v28 = (uint64_t)v22->f0x4_32 & 0x7fffffff;
                        if (v28 == 0) {
                            sub_140174bd0(v22, local_9c);
                        } else {
                            v29 = v28 << 2;
                            v30 = 0;
                            while (*(uint32_u *)(v27 + v30) != v25) {
                                v30 = v30 + 4;
                                if (v29 == v30) {
                                    sub_140174bd0(v22, local_9c);
                                    break;
                                }
                            }
                        }
                    }
                    if (v17 == v16) {
                        v31 = v16;
                        goto continue_b35;
                    }
                    v31 = v17 + 1;
                    for (;;) {
                        v32 = v31 == v16;
                        if (v31 >= v16) {
                            if (v32) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) goto continue_b35;
                        v31 = v31 + 1;
                    }
                    v31 = v16;
                continue_b35:
                    v24 = (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2) + 16;
                    v17 = v31;
                } while (v24 != v23);
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_9c[4]));
            v8->f0x0_64 = (uint64_t)v2;
            v2 = NULL;
        }
    }
    if (v2 == NULL) {
        return (uint64_t)v8;
    }
    v33 = (struct s_14016e910_33 *)v2->f0x18_64;
    v34 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v34 == 1), 0)) {
        v8 = (struct s_14016e910_33 *)VCALL(v2, 0)(v2, 1);
    }
    if (v33 == NULL) {
        return (uint64_t)v8;
    }
    v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
    if (v35 != 1) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14016e910_33 *)VCALL(v33, 0)(v33, 1);
    return (uint64_t)v8;
}

void sub_14016ed10(struct s_14016ed10_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v7, v10, v11, v14;
    void *v3, *v6, *v8, *v9;
    struct s_14016ed10_32 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_14016ef30(v8, v9);
                }
                v8 = ((char *)(v8)) + 8;
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v11)));
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b8:
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_14016ef30(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3), a2); return;
}

void sub_14016ee20(struct s_14016ee20_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v7, v10, v11, v14;
    void *v3, *v6, *v8, *v9;
    struct s_14016ee20_32 *v12;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_48 = (uint64_t)a2;
            v7 = (uint64_t)v5 << 3;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_14016ef30(v8, v9);
                }
                v8 = ((char *)(v8)) + 8;
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v11)));
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b8:
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_14016ef30(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3), a2); return;
}

void *sub_14016ef30(void *a1, void *a2)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    return a1;
}

void sub_14016ef50(struct s_14016ef50_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v7, v10, v11, v14;
    void *v3, *v6, *v8, *v9;
    struct s_14016ef50_32 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_14016ef30(v8, v9);
                }
                v8 = ((char *)(v8)) + 8;
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) + v11)));
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b8:
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_14016ef30(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3), a2); return;
}

void sub_14016f060(struct class_146721410 *a1, struct s_14016f060_1 *a2)
{
    struct class_146721a30 *v1, *v97;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v75, v76, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v98, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v116, v117,
        v118, v119, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v149, v150, v152, v153, v154, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v166, v167, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179;
    struct s_14016f060_32 *v7, *v13, *v51, *v61, *v93, *v103, *v113, *v148;
    void *v14, *v27, *v30, *v35, *v60, *v64, *v74, *v77, *v79, *v94, *v120, *v147, *v151, *v155, *v165,
        *v168;
    uint16_t v47, v96;
    struct s_144ec0a70_0 *v95;
    uint32_t v99;
    v256_t v114, v115, v136, v137;
    uint64_t v135;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((uint8_t)sub_144da4370(v1->f0x154_32) == 0) {
        sub_144eaac60(((struct s_1405668f0_0 *)(a2)), &local_158, a1->f0x444_16);
        v2 = local_158;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((v_fcmp_une32x4(v2, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144eaac60(((struct s_1405668f0_0 *)(a2)), &local_158, a1->f0x444_16);
            v2 = local_158;
        }
    }
    v3 = v_fadd32x4(v2, v2);
    v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = (struct s_14016f060_32 *)a1->f0x310_64;
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v6, v3, v_fmul32x4(v8, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v5, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v7 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)v7)) + 16) = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)v7)) + 32) = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)v7)) + 48) = 0;
    v13 = (struct s_14016f060_32 *)a1->f0x310_64;
    v14 = (void *)a2->f0x10_64;
    v15 = *(uint128_t *)v13;
    v16 = *(uint128_t *)v14;
    v17 = *(uint128_t *)(((char *)(v14)) + 16);
    v18 = *(uint128_t *)(((char *)(v14)) + 32);
    v19 = *(uint128_t *)(((char *)(v14)) + 48);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = ((char *)((void *)v13)) + 16;
    v28 = v_fmul32x4(v26, *(uint128_u *)v27);
    v29 = v_fmul32x4(v26, v15);
    v30 = ((char *)((void *)v13)) + 32;
    v31 = v_fmul32x4(v26, *(uint128_u *)v30);
    v32 = (uint32_t)v29;
    v33 = (uint32_t)v28;
    v34 = (uint32_t)v31;
    v35 = ((char *)((void *)v13)) + 48;
    v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v17, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v35);
    *(uint128_t *)v13 = v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16)));
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v18, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v19)));
    v39 = v_shuffle32x4(v38, v19, 0, 1, 2, 7);
    v40 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24);
    *(uint128_t *)v27 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v16))), v40, 0, 1, 2, 4);
    *(uint128_t *)v30 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v16))), v40, 0, 1, 2, 6);
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v39));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v35 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
    if (__builtin_expect(!!((int8_t)a1->f0x302_8 <= -1), 1)) {
        v47 = a1->f0x446_16;
        if (v47 != 0xffff && (*(uint8_t *)(a1->f0x408_64 + 332) & 0x10) == 0) {
            sub_144eaada0(((struct s_1405668f0_0 *)(a2)), local_148, v47);
            v48 = *(uint128_t *)local_148;
            v49 = *(uint32_u *)&local_148[12];
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = (struct s_14016f060_32 *)a1->f0x310_64;
            v52 = v_fadd32x4(v48, v48);
            v53 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v57 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v50));
            v58 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v53, v52));
            v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)(((char *)((void *)v51)) + 128) = v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)((void *)v51)) + 144) = v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)((void *)v51)) + 160) = v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(((char *)((void *)v51)) + 176) = 0;
            v60 = (void *)a2->f0x10_64;
            v61 = (struct s_14016f060_32 *)a1->f0x310_64;
            v62 = *(uint128_t *)(((char *)(v60)) + 16);
            v63 = *(uint128_t *)(((char *)(v60)) + 32);
            v64 = ((char *)((void *)v61)) + 128;
            v65 = *(uint128_t *)v64;
            v66 = *(uint128_t *)v60;
            v67 = *(uint128_t *)(((char *)(v60)) + 48);
            v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
            v73 = rcpps(v72);
            v74 = ((char *)((void *)v61)) + 176;
            v75 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v62, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v74);
            v76 = v_select32x4(v_fcmp_oeq32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
            v77 = ((char *)((void *)v61)) + 144;
            v78 = v_fmul32x4(v76, *(uint128_u *)v77);
            v79 = ((char *)((void *)v61)) + 160;
            v80 = v_fmul32x4(v76, *(uint128_u *)v79);
            v81 = v_fmul32x4(v65, v76);
            v82 = (uint32_t)v81;
            v83 = (uint32_t)v78;
            v84 = (uint32_t)v80;
            v85 = (uint32_t)v75;
            v86 = v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmuladd32x4(v66, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v67)));
            *(uint128_t *)v64 = v_fmuladd32x4(v63, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v66)));
            v87 = v_shuffle32x4(v86, v67, 0, 1, 2, 7);
            v88 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v72);
            v89 = v_fround_rtz32x4(v_fmul32x4(v42, v87));
            *(uint128_t *)v77 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v66))), v88, 0, 1, 2, 4);
            *(uint128_t *)v79 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v66))), v88, 0, 1, 2, 6);
            v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            v91 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v89, u128(0xc2000000c2000000, 0xc2000000c2000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v67), 0, 1, 2, 7);
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v74 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91);
            *(uint8_t *)(a1->f0x310_64 + 681) = 1;
            goto L_b8;
        }
    }
    v93 = (struct s_14016f060_32 *)a1->f0x310_64;
    *(uint64_u *)(((char *)((void *)v93)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v93)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)v93)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v93)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)v93)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)v93)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v93)) + 176) = 0;
    *(uint8_t *)(a1->f0x310_64 + 681) = 0;
L_b8:
    v94 = ((char *)((void *)a1)) + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 176) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 192) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto L_b12;
        }
    }
    v95 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x410_64);
    v96 = a1->f0x43c_16;
    if (__builtin_expect(!!(v95 == NULL), 0)) {
        sub_1453fe500(((struct s_1405668f0_0 *)(a2)), v96, v94);
    } else {
        sub_144ec0a70(v95, v96, v94);
        sub_144e3c9c0(((struct s_1405668f0_0 *)(a2)), local_148, a1->f0x43c_16, __noarg);
        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)local_148;
    }
L_b12:
    v97 = (struct class_146721a30 *)a1->f0x408_64;
    v98 = *(uint128_t *)(((char *)((void *)v97)) + 224);
    v99 = v97->f0x154_32;
    if (__builtin_expect(!!((uint8_t)sub_145090400(v99) == 0 || (uint8_t)movemask32x4(v_fcmp_une32x4(v98, u128(0x3f80000000000000, 0x0))) == 0), 1)) {
        if (__builtin_expect(!!((v97->f0x14c_8 & 0x10) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144da4370(v99) == 0), 0)) {
                sub_144eaac60(((struct s_1405668f0_0 *)(a2)), local_168, a1->f0x444_16);
                v100 = *(uint128_t *)local_168;
                v101 = *(uint32_u *)&local_168[12];
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = (struct s_14016f060_32 *)a1->f0x310_64;
                v104 = v_fadd32x4(v100, v100);
                v105 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v106 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v107 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                v108 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                v109 = v_fmuladd32x4(v106, v104, v_fmul32x4(v107, v102));
                v110 = v_fmuladd32x4(v_fneg32x4(v102), v108, v_fmul32x4(v105, v104));
                v111 = v_fmuladd32x4(v_fneg32x4(v108), v106, v_fneg32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)(((char *)((void *)v103)) + 64) = v_shuffle32x4(v110, v_shuffle32x4(v111, v109, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)((void *)v103)) + 80) = v_shuffle32x4(v109, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3);
                v112 = v_shuffle32x4(v111, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3);
                goto L_b23;
            }
            v113 = (struct s_14016f060_32 *)a1->f0x310_64;
            v114 = *(v256_u *)v113;
            v115 = *(v256_u *)(((char *)((void *)v113)) + 32);
            v116 = trunc128_256(v115);
            v117 = extract128_256(v115, 128);
            v118 = trunc128_256(v114);
            v119 = extract128_256(v114, 128);
        } else {
            v120 = (void *)a2->f0x10_64;
            v121 = *(uint128_t *)(((char *)(v120)) + 16);
            v122 = *(uint128_t *)(((char *)(v120)) + 32);
            v123 = *(uint128_t *)(((char *)(v120)) + 48);
            v124 = *(uint128_t *)v120;
            v125 = v_fadd32x4(v_shuffle32x4(v121, v_shuffle32x4(v122, v121, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = v_fmul32x4(v125, *(uint128_u *)(((char *)((void *)a1)) + 192));
            v127 = v_fmul32x4(v125, *(uint128_u *)(((char *)((void *)a1)) + 176));
            v128 = v_fmul32x4(v125, *(uint128_u *)(((char *)((void *)a1)) + 160));
            v129 = v_fmul32x4(v125, *(uint128_u *)v94);
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v131 = (uint32_t)v129;
            v132 = (uint32_t)v126;
            v133 = (uint32_t)v128;
            *(uint128_t *)local_148 = v_fmuladd32x4(v122, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
            v134 = (uint32_t)v127;
            *(uint128_t *)&local_148[16] = v_fmuladd32x4(v122, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
            *(uint128_t *)&local_148[32] = v_fmuladd32x4(v122, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v122, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v121, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v124, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v123))));
            v135 = sub_145281cb0(a1->f0x482_8);
            sub_14016fc20(local_108, local_148, (uint8_t)v135);
            v136 = *(v256_u *)local_108;
            v137 = *(v256_u *)&local_108[32];
            v116 = trunc128_256(v137);
            v117 = extract128_256(v137, 128);
            v113 = (struct s_14016f060_32 *)a1->f0x310_64;
            v118 = trunc128_256(v136);
            v119 = extract128_256(v136, 128);
        }
        *(v256_u *)(((char *)((void *)v113)) + 96) = concat256_128(v117, v116);
        *(v256_u *)(((char *)((void *)v113)) + 64) = concat256_128(v119, v118);
        return;
    }
    v138 = v_fadd32x4(v98, v98);
    v139 = v_shuffle32x4(v98, v98, 3, 3, 7, 7);
    v140 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
    v141 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
    v103 = (struct s_14016f060_32 *)a1->f0x310_64;
    v142 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
    v143 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
    v144 = v_fmuladd32x4(v141, v138, v_fmul32x4(v142, v139));
    v145 = v_fmuladd32x4(v_fneg32x4(v139), v143, v_fmul32x4(v140, v138));
    v146 = v_fmuladd32x4(v_fneg32x4(v143), v141, v_fneg32x4(v_fmuladd32x4(v140, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)(((char *)((void *)v103)) + 64) = v_shuffle32x4(v145, v_shuffle32x4(v146, v144, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)v103)) + 80) = v_shuffle32x4(v144, v_shuffle32x4(v145, v146, 0, 5, 2, 3), 4, 5, 2, 3);
    v112 = v_shuffle32x4(v146, v_shuffle32x4(v144, v145, 0, 5, 2, 3), 4, 5, 2, 3);
L_b23:
    *(uint128_t *)(((char *)((void *)v103)) + 96) = v112;
    *(uint128_t *)(((char *)((void *)v103)) + 112) = 0;
    v147 = (void *)a2->f0x10_64;
    v148 = (struct s_14016f060_32 *)a1->f0x310_64;
    v149 = *(uint128_t *)(((char *)(v147)) + 16);
    v150 = *(uint128_t *)(((char *)(v147)) + 32);
    v151 = ((char *)((void *)v148)) + 64;
    v152 = *(uint128_t *)v151;
    v153 = *(uint128_t *)v147;
    v154 = *(uint128_t *)(((char *)(v147)) + 48);
    v155 = ((char *)((void *)v148)) + 112;
    v156 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v149, v_shuffle32x4(v150, v149, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v155);
    v157 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = rsqrtps(v159);
    v161 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v159);
    v162 = rcpps(v161);
    v163 = (uint32_t)v156;
    v164 = v_select32x4(v_fcmp_oeq32x4(v161 ^ u128(0x8000000080000000, 0x8000000080000000), v161), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v162, u128(0xbf800000bf800000, 0xbf800000bf800000))), v162, v162));
    v165 = ((char *)((void *)v148)) + 96;
    v166 = v_fmul32x4(v164, *(uint128_u *)v165);
    v167 = v_fmul32x4(v152, v164);
    v168 = ((char *)((void *)v148)) + 80;
    v169 = v_fmul32x4(v164, *(uint128_u *)v168);
    v170 = (uint32_t)v167;
    v171 = (uint32_t)v169;
    *(uint128_t *)v151 = v_fmuladd32x4(v150, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v153)));
    v172 = (uint32_t)v166;
    v173 = v_fmuladd32x4(v150, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmuladd32x4(v153, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v154)));
    v174 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v161);
    *(uint128_t *)v168 = v_shuffle32x4(v_fmuladd32x4(v150, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v153))), v174, 0, 1, 2, 4);
    v175 = v_shuffle32x4(v173, v154, 0, 1, 2, 7);
    *(uint128_t *)v165 = v_shuffle32x4(v_fmuladd32x4(v150, v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v153))), v174, 0, 1, 2, 6);
    v176 = v_fround_rtz32x4(v_fmul32x4(v42, v175));
    v177 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v176));
    v178 = v_shuffle32x4(v_shuffle32x4(v173, v_fmuladd32x4(v176, u128(0xc2000000c2000000, 0xc2000000c2000000), v175), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v154), 0, 1, 2, 7);
    v179 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v178, v178, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v155 = v_fmuladd32x4(v_shuffle64x2(v179, v179, 1, 3), 0x4200000042000000, v178);
    return;
}

void sub_14016fc20(void *a1, void *a2, uint8_t a3)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a3 == 0;
    if (a3 != 0) {
        v2 = u128(0x3f80000000000000, 0x3f800000);
    } else {
        v2 = 0xbf80000000000000;
    }
    if (v1) {
        v3 = u128(0x3f80000000000000, 0x3f800000);
    } else {
        v3 = 0x3f80000000000000;
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    v6 = *(uint128_t *)(((char *)(a2)) + 32);
    v7 = (uint32_t)v3;
    v8 = (uint32_t)v2;
    v9 = v_fmuladd32x4(0, v4, *(uint128_u *)(((char *)(a2)) + 48));
    *(uint128_t *)a1 = v_fmuladd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(v5, 0, v_fmul32x4(v4, 0)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v6, v_shuffle32x4(0, v3, 0, 1, 6, 3), v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v6, v_shuffle32x4(0, v2, 0, 1, 6, 3), v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v6, 0, v_fmuladd32x4(0, v5, v9));
    return;
}

int32_t sub_14016fd00(struct class_146721410 *a1, void *a2)
{
    uint64_t r12;
    uint64_t v1, v2, v15, v16, v42, v45, v46, v47, v48, v50, v51, v55, v56, v57, v61, v62, v66, v67, v68,
        v69, v70, v74, v75, v76, v79, v80, v83, v84, v85, v86, v87, v91, v92, v93, v96, v97, v100, v101,
        v102, v103, v108, v114, v116, v117, v118, v157, v166, v172, v179, v186, v191;
    uint8_t v3, v4, v5, v14, v18, v21, v38, v39, v44, v49, v128, v129, v130, v140, v143, v144, v146, v147,
        v148, v151, v152, v153, v156, v159, v164, v178;
    struct s_14016fd00_32 *v6, *v8, *v10, *v12, *v13;
    bool v7, v9, v11, v107, v121, v136, v139;
    uint32_t v17, v131, v135, v138, v163, v165, v188;
    float v19, v22, v24, v26, v27, v28, v29, v30, v31, v35, v106, v109, v110, v111, v112, v123, v125,
        v132, v133, v137, v141, v145, v149, v150, v154, v155, v160, v161, v162;
    struct class_146721410 *v20;
    uint128_t v23, v25, v32, v33, v34, v58, v63, v104, v105, v113, v115, v120, v122, v134, v142;
    struct s_14016fd00_33 *v36, *v54, *v60, *v65, *v73, *v78, *v82, *v90, *v95, *v99;
    struct class_146721410 *v37;
    void *v40, *v41, *v43, *v119, *v185;
    uint32_t v52, v53, v59, v64, v71, v72, v77, v81, v88, v89, v94, v98;
    struct s_14016fd00_43 *v124;
    struct class_146721410 *v126;
    struct s_14016fd00_44 *v127;
    struct class_146721410 *v158;
    struct class_146721410 *v167;
    struct class_146721410 *v168;
    struct s_14016fd00_45 *v169;
    struct class_146721410 *v170;
    struct s_14016fd00_46 *v171;
    struct class_146721410 *v173;
    struct class_146721410 *v174;
    struct s_14016fd00_47 *v175;
    struct class_146721410 *v176;
    struct s_14016fd00_48 *v177;
    struct class_146721410 *v180;
    struct class_146721410 *v181;
    struct s_14016fd00_49 *v182;
    struct class_146721410 *v183;
    struct s_14016fd00_50 *v184;
    struct class_146721410 *v187;
    struct s_14016fd00_52 *v189;
    struct class_146721a30 *v190;
    uint8_t local_141;
    uint64_t local_140;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_11c[52];

    v1 = sub_1405e8de0(a1, a2);
    v2 = sub_1405d1010(a1, a2);
    a1->f0x47a_16 = 257;
    a1->f0x47c_8 = 1;
    local_140 = (uint64_t)a1;
    v3 = a1->f0x302_8;
    if (((((uint8_t)v2 & (uint8_t)v1) ^ 1) | ((v3 & 1) == 0)) != 0) {
        v4 = v3;
    } else {
        sub_1417b7200(a1);
        a1 = (struct class_146721410 *)local_140;
        v5 = a1->f0x302_8 & 0xfe;
        a1->f0x302_8 = v5;
        v4 = v5;
    }
    if ((~a1->f0x483_8 & 6) == 0) {
        a1->f0x302_8 = v4 | 1;
    }
    v6 = (struct s_14016fd00_32 *)a1->f0x310_64;
    v6->f0x2a0_8 = 0;
    v7 = (a1->f0x469_8 | a1->f0x468_8) != 0;
    v6->f0x2a1_8 = (uint8_t)sub_144da4370(*(uint32_u *)(a1->f0x408_64 + 340)) & v7;
    v6->f0x29c_8 = (uint8_t)(a1->f0x47a_8 - 1) < 2;
    v8 = (struct s_14016fd00_32 *)a1->f0x310_64;
    v8->f0x2a0_8 = v8->f0x2a0_8 | (v8->f0x29c_8 != 0);
    v9 = (a1->f0x46b_8 | a1->f0x46a_8) != 0;
    v8->f0x2a2_8 = (uint8_t)sub_144da4370(*(uint32_u *)(a1->f0x408_64 + 340)) & v9;
    v8->f0x29d_8 = (uint8_t)(a1->f0x47b_8 - 1) < 2;
    v10 = (struct s_14016fd00_32 *)a1->f0x310_64;
    v10->f0x2a0_8 = v10->f0x2a0_8 | (v10->f0x29d_8 != 0);
    v11 = (a1->f0x46d_8 | a1->f0x46c_8) != 0;
    v10->f0x2a3_8 = (uint8_t)sub_144da4370(*(uint32_u *)(a1->f0x408_64 + 340)) & v11;
    v10->f0x29e_8 = (uint8_t)(a1->f0x47c_8 - 1) < 2;
    v12 = (struct s_14016fd00_32 *)a1->f0x310_64;
    v12->f0x2a0_8 = v12->f0x2a0_8 | (v12->f0x29e_8 != 0);
    v12->f0x2a4_8 = a1->f0x47d_8 != 3;
    v12->f0x29f_8 = (uint8_t)(a1->f0x47d_8 - 1) < 2;
    v13 = (struct s_14016fd00_32 *)a1->f0x310_64;
    v14 = (v13->f0x29f_8 != 0) | v13->f0x2a0_8;
    v13->f0x2a0_8 = v14;
    v15 = a1->f0x408_64;
    v16 = sub_140005970(*(uint16_u *)(v15 + 328));
    if ((uint8_t)v16 == 0) {
        v17 = 0;
    } else {
        v17 = (v16 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v15 + 88) & 1) == 0);
    }
    v18 = *(uint8_t *)(v15 + 204);
    v19 = v13->f0x294_f32;
    v13->f0x2aa_8 = 0;
    local_134 = v17;
    v20 = (struct class_146721410 *)local_140;
    v21 = v13->f0x29c_8;
    local_141 = v18;
    v22 = f32_fma(v19, *(float_u *)(((char *)(a2)) + ((uint64_t)(v21 != 0) << 2) + 768), v20->f0x2c0_f32);
    v23 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
    v20->f0x2c0_32 = v23;
    v24 = f32_fma(v19, *(float_u *)(((char *)(a2)) + ((uint64_t)(v13->f0x29d_8 != 0) << 2) + 776), v20->f0x2c4_f32);
    v25 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
    v20->f0x2c4_32 = v25;
    v26 = f32_fma(v19, *(float_u *)(((char *)(a2)) + ((uint64_t)(v13->f0x29e_8 != 0) << 2) + 784), v20->f0x2c8_f32);
    v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
    v20->f0x2c8_f32 = v27;
    v28 = f32_fma(v19, *(float_u *)(((char *)(a2)) + ((uint64_t)(v13->f0x29f_8 != 0) << 2) + 792), v20->f0x2cc_f32);
    v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
    v20->f0x2cc_f32 = v29;
    v13->f0x2a0_8 = v14 | (((1.0f > v29) | ((1.0f > v27) | (uint8_t)((uint32_t)v_fcmp_olt32x4(v23, 0x3f800000) | (uint32_t)v_fcmp_olt32x4(v25, 0x3f800000)))) & 1);
    if ((v18 & 1) != 0) {
        v30 = 1000.0f;
    } else {
        v31 = *(float_u *)(((char *)(a2)) + 748);
        v30 = (v31 + v31) * v20->f0x3e0_f32;
    }
    v32 = v20->f0x2d0_64;
    *(ptr_u *)&local_11c[28] = a2;
    v33 = (uint128_t)as_u32(v30 * v19);
    v34 = v_fadd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    v20->f0x2d0_64 = (uint64_t)v_fcmp_uge32x4(v34, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
    v35 = v19 * *(float_u *)(((char *)(a2)) + 848);
    v36 = (struct s_14016fd00_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(v20->f0x410_64 + 156)))));
    v37 = (struct class_146721410 *)local_140;
    v38 = local_134;
    v39 = local_141;
    v40 = ((char *)((void *)v37)) + 560;
    v41 = ((char *)((void *)v37)) + 368;
    local_130 = *(uint64_u *)&g_14abbef18;
    *(ptr_u *)&local_11c[4] = ((char *)((void *)v37)) + 464;
    *(ptr_u *)&local_11c[44] = ((char *)((void *)v37)) + 656;
    *(ptr_u *)&local_11c[36] = v40;
    v42 = 0;
    do {
        v43 = ((char *)((void *)v37)) + (v42 << 1);
        v44 = *(uint8_t *)(((char *)(v43)) + 1128);
        v45 = *(uint64_u *)&local_11c[44];
        local_128 = *(uint8_t *)(((char *)(v43)) + 1129);
        v46 = v42 << 2;
        *(uint64_u *)&local_11c[20] = v44;
        v47 = (uint32_t)v44 << 5;
        *(uint64_u *)&local_11c[12] = v45 + v46;
        v48 = 0;
        v49 = 1;
        for (;;) {
            if ((uint32_t)v42 == 1) {
                if (__builtin_expect(!!(local_130 == (uint64_t)v36), 0)) {
                    v50 = v36->f0x30_64;
                    v51 = v50 == 0 ? (uint64_t)&g_14abbe230 : v50;
                } else {
                    v51 = v36->f0x30_64;
                    if (__builtin_expect(!!(v51 == 0), 1)) {
                        v52 = v36->f0x88_32;
                        v53 = 0;
                        v54 = v36;
                        do {
                            if (__builtin_expect(!!(v53 < v52), 1)) {
                                v54 = (struct s_14016fd00_33 *)v54->f0x80_64;
                                if (v54 != NULL) goto continue_1401702a5;
                            }
                            v55 = *(uint64_u *)(local_130 + 48);
                            v56 = v55 == 0 ? (uint64_t)&g_14abbe230 : v55;
                            break;
                        continue_1401702a5:
                            v56 = v54->f0x30_64;
                            v53 = v53 + 1;
                        } while (v56 == 0);
                        v57 = v48 << 4;
                        v58 = *(uint32_u *)(v57 + (((uint32_t)local_128 << 5) + v56) + 8);
                        v59 = 0;
                        v60 = v36;
                        do {
                            if (v59 < v52) {
                                v60 = (struct s_14016fd00_33 *)v60->f0x80_64;
                                if (v60 != NULL) goto continue_1401702e5;
                            }
                            v61 = *(uint64_u *)(local_130 + 48);
                            v62 = v61 == 0 ? (uint64_t)&g_14abbe230 : v61;
                            break;
                        continue_1401702e5:
                            v62 = v60->f0x30_64;
                            v59 = v59 + 1;
                        } while (v62 == 0);
                        v63 = *(uint32_u *)(v57 + (((uint32_t)*(uint64_u *)&local_11c[20] << 5) + v62) + 4);
                        v64 = 0;
                        v65 = v36;
                        for (;;) {
                            if (v64 >= v52) break;
                            v65 = (struct s_14016fd00_33 *)v65->f0x80_64;
                            if (v65 == NULL) break;
                            v51 = v65->f0x30_64;
                            v64 = v64 + 1;
                            if (v51 != 0) {
                                v38 = local_134;
                                v37 = (struct class_146721410 *)local_140;
                                v39 = local_141;
                                goto L_b66;
                            }
                        }
                        v66 = *(uint64_u *)(local_130 + 48);
                        v51 = v66 == 0 ? (uint64_t)&g_14abbe230 : v66;
                        v38 = local_134;
                        v37 = (struct class_146721410 *)local_140;
                        v39 = local_141;
                        goto L_b66;
                    }
                }
                v67 = v48 << 4;
                v68 = ((uint32_t)*(uint64_u *)&local_11c[20] << 5) + v51;
                v58 = *(uint32_u *)(v67 + (((uint32_t)local_128 << 5) + v51) + 8);
                v63 = *(uint32_u *)(v67 + v68 + 4);
            } else {
                if ((uint32_t)v42 != 0) {
                    if (__builtin_expect(!!(local_130 != (uint64_t)v36), 0)) {
                        v51 = v36->f0x28_64;
                        if (v51 != 0) {
                            v69 = v48 << 4;
                            v70 = v47 + v51;
                            v58 = *(uint32_u *)(v69 + (((uint32_t)local_128 << 5) + v51) + 8);
                            v63 = *(uint32_u *)(v69 + v70 + 4);
                            goto L_b66;
                        }
                        v71 = v36->f0x88_32;
                        v72 = 0;
                        v73 = v36;
                        do {
                            if (v72 < v71) {
                                v73 = (struct s_14016fd00_33 *)v73->f0x80_64;
                                if (v73 != NULL) goto continue_14017036a;
                            }
                            v74 = *(uint64_u *)(local_130 + 40);
                            v75 = v74 == 0 ? (uint64_t)&g_14abbe230 : v74;
                            break;
                        continue_14017036a:
                            v75 = v73->f0x28_64;
                            v72 = v72 + 1;
                        } while (v75 == 0);
                        v76 = v48 << 4;
                        v58 = *(uint32_u *)(v76 + (((uint32_t)local_128 << 5) + v75) + 8);
                        v77 = 0;
                        v78 = v36;
                        do {
                            if (v77 < v71) {
                                v78 = (struct s_14016fd00_33 *)v78->f0x80_64;
                                if (v78 != NULL) goto continue_1401703aa;
                            }
                            v79 = *(uint64_u *)(local_130 + 40);
                            v80 = v79 == 0 ? (uint64_t)&g_14abbe230 : v79;
                            break;
                        continue_1401703aa:
                            v80 = v78->f0x28_64;
                            v77 = v77 + 1;
                        } while (v80 == 0);
                        v63 = *(uint32_u *)(v76 + (v47 + v80) + 4);
                        v81 = 0;
                        v82 = v36;
                        for (;;) {
                            if (v81 >= v71) break;
                            v82 = (struct s_14016fd00_33 *)v82->f0x80_64;
                            if (v82 == NULL) break;
                            v51 = v82->f0x28_64;
                            if (v51 != 0) {
                                v38 = local_134;
                                v37 = (struct class_146721410 *)local_140;
                                v39 = local_141;
                                goto L_b66;
                            }
                            v81 = v81 + 1;
                        }
                        v83 = *(uint64_u *)(local_130 + 40);
                        v51 = v83 == 0 ? (uint64_t)&g_14abbe230 : v83;
                        v38 = local_134;
                        v37 = (struct class_146721410 *)local_140;
                        v39 = local_141;
                        goto L_b66;
                    }
                    v84 = v36->f0x28_64;
                    v51 = v84 == 0 ? (uint64_t)&g_14abbe230 : v84;
                } else {
                    if (local_130 == (uint64_t)v36) {
                        v85 = v36->f0x20_64;
                        v51 = v85 == 0 ? (uint64_t)&g_14abbe230 : v85;
                        v86 = v48 << 4;
                        v87 = v47 + v51;
                        v58 = *(uint32_u *)(v86 + (((uint32_t)local_128 << 5) + v51) + 8);
                        v63 = *(uint32_u *)(v86 + v87 + 4);
                        goto L_b66;
                    }
                    v51 = v36->f0x20_64;
                    if (v51 == 0) {
                        v88 = v36->f0x88_32;
                        v89 = 0;
                        v90 = v36;
                        do {
                            if (v89 < v88) {
                                v90 = (struct s_14016fd00_33 *)v90->f0x80_64;
                                if (v90 != NULL) goto continue_1401701e7;
                            }
                            v91 = *(uint64_u *)(local_130 + 32);
                            v92 = v91 == 0 ? (uint64_t)&g_14abbe230 : v91;
                            break;
                        continue_1401701e7:
                            v92 = v90->f0x20_64;
                            v89 = v89 + 1;
                        } while (v92 == 0);
                        v93 = v48 << 4;
                        v58 = *(uint32_u *)(v93 + (((uint32_t)local_128 << 5) + v92) + 8);
                        v94 = 0;
                        v95 = v36;
                        do {
                            if (v94 < v88) {
                                v95 = (struct s_14016fd00_33 *)v95->f0x80_64;
                                if (v95 != NULL) goto continue_140170227;
                            }
                            v96 = *(uint64_u *)(local_130 + 32);
                            v97 = v96 == 0 ? (uint64_t)&g_14abbe230 : v96;
                            break;
                        continue_140170227:
                            v97 = v95->f0x20_64;
                            v94 = v94 + 1;
                        } while (v97 == 0);
                        v63 = *(uint32_u *)(v93 + (v47 + v97) + 4);
                        v98 = 0;
                        v99 = v36;
                        for (;;) {
                            if (v98 >= v88) break;
                            v99 = (struct s_14016fd00_33 *)v99->f0x80_64;
                            if (v99 == NULL) break;
                            v51 = v99->f0x20_64;
                            v98 = v98 + 1;
                            if (v51 != 0) {
                                v38 = local_134;
                                v37 = (struct class_146721410 *)local_140;
                                v39 = local_141;
                                goto L_b66;
                            }
                        }
                        v100 = *(uint64_u *)(local_130 + 32);
                        v51 = v100 == 0 ? (uint64_t)&g_14abbe230 : v100;
                        v38 = local_134;
                        v37 = (struct class_146721410 *)local_140;
                        v39 = local_141;
                        goto L_b66;
                    }
                }
                v101 = v48 << 4;
                v102 = v47 + v51;
                v58 = *(uint32_u *)(v101 + (((uint32_t)local_128 << 5) + v51) + 8);
                v63 = *(uint32_u *)(v101 + v102 + 4);
            }
        L_b66:
            v103 = v48 << 4;
            v104 = *(uint32_u *)(v103 + (v51 + v47));
            v105 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v104, v63, 0, 4, 2, 3), v58, 0, 1, 4, 3), v104, 0, 1, 2, 4);
            if (v38 == 0 || *(uint8_t *)(v37->f0x310_64 + v42 + 673) != 1) {
                v106 = *(float_u *)(((char *)((void *)v37)) + v46 + 688);
                v107 = f32_unordered(v106, 0.0f);
                if (f32_lessgreater(v106, 0.0f) || v107) goto continue_b75;
            } else if ((v39 & 1) == 0) {
                v15 = v42 << 5;
                v108 = v103 + ((uint64_t)v40 + v15);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v105, *(uint128_u *)v108)) & 7) != 0) {
                    *(uint128_t *)v108 = v105;
                    *(uint128_t *)(v103 + (*(uint64_u *)&local_11c[4] + v15)) = *(uint128_t *)(((char *)(v41)) + v15 + v103);
                    v109 = 0.0f;
                } else {
                    v109 = *(float_u *)(*(uint64_u *)&local_11c[12] + v103);
                    if (!(1.0f > v109)) goto continue_b75;
                }
                v110 = v35 + v109;
                v111 = as_f32((uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(1.0f, v110)));
                *(float_u *)(*(uint64_u *)&local_11c[12] + v103) = v111;
                if (!(v111 > 0.0f)) {
                    v112 = 0.5f;
                } else if (!(1.0f > v111)) {
                    v112 = -0.5f;
                } else {
                    v112 = 0.5f * as_f32((uint32_t)as_u128(cosf(3.1415927f * v111)));
                    v39 = local_141;
                    v38 = local_134;
                    v37 = (struct class_146721410 *)local_140;
                    v40 = *(ptr_u *)&local_11c[36];
                }
                v113 = (uint128_t)as_u32(0.5f - v112);
                v114 = v15 + (uint64_t)v41;
                v115 = *(uint128_t *)(*(uint64_u *)&local_11c[4] + v15 + v103);
                *(uint128_t *)(v103 + v114) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v108, v115), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v115);
                v15 = v114;
                goto continue_b75;
            }
            v116 = v42 << 5;
            *(uint128_t *)(((char *)(v41)) + v116 + v103) = v105;
            v117 = v116 + *(uint64_u *)&local_11c[4];
            v118 = v103 + ((uint64_t)v40 + v116);
            *(uint128_t *)v118 = v105;
            v119 = *(ptr_u *)&local_11c[12];
            *(uint128_t *)(v103 + v117) = *(uint128_t *)v118;
            *(uint32_u *)(((char *)(v119)) + v103) = 0;
        continue_b75:
            if ((v49 & 1) != 0) {
                v48 = 1;
                v49 = 0;
            } else {
                break;
            }
        }
        v42 = v42 + 1;
        r12 = 0;
    } while (v42 != 3);
    if ((*(uint32_u *)(v37->f0x408_64 + 332) & 0x200) != 0) {
        v120 = 0xc47a0000;
    } else {
        v120 = (uint128_t)v37->f0x3e4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v121 = (v39 & 1) != 0;
    if (v121) {
        v122 = 0x447a0000;
        v120 = 0xc47a0000;
    } else {
        v122 = v37->f0x3e0_32;
    }
    if (v121) {
        v123 = 1000.0f;
    } else {
        v123 = v37->f0x3e8_f32;
    }
    v124 = ((struct s_14016fd00_43 *)(*(ptr_u *)&local_11c[28]));
    if (v121) {
        v125 = -1000.0f;
    } else {
        v125 = as_f32(v37->f0x3ec_32 ^ 0x80000000);
    }
    sub_14214d660(v37, local_11c);
    v126 = (struct class_146721410 *)local_140;
    v127 = (struct s_14016fd00_44 *)v126->f0x310_64;
    if (*(uint8_t *)local_11c == 0) {
        v128 = 0;
    } else {
        v128 = v127->f0x2a1_8;
    }
    v129 = local_134;
    v127->f0x2a5_8 = v128;
    v130 = v128 ^ 1;
    v131 = v129 != 0 ? (uint32_t)v130 : 1;
    if ((v129 & v128) != 0) {
        v132 = as_f32((uint32_t)v122);
    } else {
        v132 = as_f32((uint32_t)v120);
    }
    v133 = f32_fma(v132 * v19, v124->f0x2ec_f32, v126->f0x2b0_f32);
    v134 = ~(uint128_t)(uint32_t)-(int32_t)(v133 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v133)), 0, 32);
    v126->f0x2b0_32 = v134;
    if (*(uint8_t *)&local_11c[1] != 1) {
        v135 = 0;
    } else {
        v135 = (__clobbered_r8 & 0xffffffffffffff00) | v127->f0x2a2_8;
    }
    v127->f0x2a6_8 = v135;
    v136 = v129 == 0;
    if (v136) {
        v137 = as_f32((uint32_t)v120);
        v138 = v131;
    } else {
        v139 = (uint8_t)v131 != 0;
        v140 = (uint8_t)v135 ^ 1;
        if ((uint8_t)v135 != 0) {
            v137 = as_f32((uint32_t)v122);
        } else {
            v137 = as_f32((uint32_t)v120);
        }
        v138 = ((uint64_t)v131 & 0xffffffffffffff00) | (v139 & v140);
    }
    v141 = f32_fma(v137 * v19, v124->f0x2f0_f32, v126->f0x2b4_f32);
    v142 = ~(uint128_t)(uint32_t)-(int32_t)(v141 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v141)), 0, 32);
    v126->f0x2b4_32 = v142;
    if (*(uint8_t *)&local_11c[2] != 1) {
        v143 = 0;
    } else {
        v143 = v127->f0x2a3_8;
    }
    v144 = (uint32_t)v_fcmp_oeq32x4(v134, 0) & (uint32_t)v_fcmp_oeq32x4(v142, 0);
    v127->f0x2a7_8 = v143;
    if (v136) {
        v145 = as_f32((uint32_t)v120);
        v146 = v138;
    } else {
        v147 = (uint8_t)v138 != 0;
        v148 = ~v143;
        if (v143 != 0) {
            v145 = as_f32((uint32_t)v122);
        } else {
            v145 = as_f32((uint32_t)v120);
        }
        v146 = v148 & v147;
    }
    v149 = f32_fma(v145 * v19, v124->f0x2f4_f32, v126->f0x2b8_f32);
    v150 = as_f32((uint32_t)~(int32_t)-(int32_t)(v149 < 0.0f) & as_u32(f32_min_x86(1.0f, v149)));
    v126->f0x2b8_f32 = v150;
    v151 = !f32_lessgreater(v150, 0.0f) & !f32_unordered(v150, 0.0f);
    if (*(uint8_t *)&local_11c[3] != 1) {
        v152 = 0;
    } else {
        v152 = v127->f0x2a4_8;
    }
    v153 = v144 & v151;
    v127->f0x2a8_8 = v152;
    if (v136 || v152 == 0) {
        v123 = v125;
    }
    v154 = f32_fma(v123 * v19, v124->f0x2f8_f32, v126->f0x2bc_f32);
    v155 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v154 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v154)), 0, 32)));
    v126->f0x2bc_f32 = v155;
    v156 = v153 & (!f32_lessgreater(v155, 0.0f) & !f32_unordered(v155, 0.0f));
    v157 = ((int32_t (*)(FD_ANYARGS))sub_14546d4f0)(v126, __noarg);
    v158 = (struct class_146721410 *)local_140;
    v159 = local_134;
    if ((uint8_t)v157 != 0) {
        if (f32_max_x86(f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)v134)), as_f32((uint32_t)v142)), v150) > 0.0f) {
            v160 = v158->f0x2e4_f32;
            if (v160 != -1.0f) {
                if ((v146 & 1) == 0) {
                    v120 = v122;
                }
                v161 = f32_max_x86(as_f32((uint32_t)(v120 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v120));
                if (v161 != 1000.0f) {
                    v162 = 1.0f - as_f32((uint32_t)as_u128(powf(2.7182817f, v19 * -4.0f * v161)));
                    v163 = (uint32_t)~(int32_t)-(int32_t)(v162 < 0.0f) & as_u32(f32_min_x86(1.0f, v162));
                    v158 = (struct class_146721410 *)local_140;
                    v159 = local_134;
                } else {
                    v163 = 0x3f800000;
                }
            } else {
                v163 = 0x3f800000;
            }
            v158->f0x2e0_32 = v163;
        }
    }
    v164 = v159 & v128;
    v165 = v164 == 0 ? 0 : (uint32_t)(v158->f0x2fc_8 == 4);
    v166 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144ee2e80)(v158->f0x10_64, v158->f0x18_64, 0, __noarg)));
    v167 = (struct class_146721410 *)local_140;
    v127->f0x260_64 = v166;
    v168 = (struct class_146721410 *)local_140;
    v169 = (struct s_14016fd00_45 *)v167->f0x310_64;
    v170 = (struct class_146721410 *)local_140;
    v171 = (struct s_14016fd00_46 *)v169->f0x260_64;
    v171->f0x58_f32 = v19;
    v171->f0x68_32 = v165;
    v171->f0x60_f32 = v30;
    v171->f0x64_f32 = v30;
    v172 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(v168->f0x10_64)), ((void *)(v170->f0x18_64)), 2)));
    v173 = (struct class_146721410 *)local_140;
    v169->f0x270_64 = v172;
    v174 = (struct class_146721410 *)local_140;
    v175 = (struct s_14016fd00_47 *)v173->f0x310_64;
    v176 = (struct class_146721410 *)local_140;
    v177 = (struct s_14016fd00_48 *)v175->f0x270_64;
    v177->f0x58_f32 = v19;
    v177->f0x68_32 = v165;
    v177->f0x60_f32 = v30;
    v177->f0x64_f32 = v30;
    v178 = (*(uint8_t *)(local_140 + 765) == 4) & v164;
    v179 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(v174->f0x10_64)), ((void *)(v176->f0x18_64)), 1)));
    v180 = (struct class_146721410 *)local_140;
    v175->f0x268_64 = v179;
    v181 = (struct class_146721410 *)local_140;
    v182 = (struct s_14016fd00_49 *)v180->f0x310_64;
    v183 = (struct class_146721410 *)local_140;
    v184 = (struct s_14016fd00_50 *)v182->f0x268_64;
    v184->f0x58_f32 = v19;
    v184->f0x68_32 = v178;
    v184->f0x60_f32 = v30;
    v184->f0x64_f32 = v30;
    v185 = (void *)v183->f0x18_64;
    v186 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(v181->f0x10_64)), v185, 3)));
    v187 = (struct class_146721410 *)local_140;
    v182->f0x278_64 = v186;
    v188 = ((uint64_t)v182 & 0xffffffffffffff00) | 1;
    v189 = ((struct s_14016fd00_52 *)(*(ptr_u *)(v187->f0x310_64 + 632)));
    v189->f0x58_f32 = v19;
    v189->f0x68_32 = v178;
    v189->f0x60_f32 = v30;
    v189->f0x64_f32 = v30;
    if (v156 != 0) {
        v190 = (struct class_146721a30 *)v187->f0x408_64;
        if ((v190->f0x58_8 & 1) == 0) {
            if ((uint8_t)sub_140005970(v190->f0x148_16) != 0) {
                return v188;
            }
            v187 = (struct class_146721410 *)local_140;
        }
        v187->vt->vf14(v187, v185, 3);
        v191 = v187->f0x408_64 + 88;
        *(uint8_t *)v191 = *(uint8_t *)v191 | 2;
        v188 = 0;
    }
    return v188;
}

void sub_140170bf0(struct class_146721410 *a1, struct s_14016dc90_0 *a2, struct s_14016dfc0_2 *a3)
{
    void *v1, *v4, *v7, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v38;
    uint64_t v2, v16, v17, v35, v37, v39, v40;
    uint8_t v3;
    struct s_140170bf0_32 *v5;
    uint32_t v6, v9, v12, v13, v15, v36, v41;
    struct s_140170bf0_33 *v8;
    struct s_140170bf0_34 *v10;
    struct s_140170bf0_35 *v11;
    uint8_t local_90[24];
    uint8_t local_78[40];

    v1 = ((char *)((void *)a1)) + 792;
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = ((char *)(v1)) + (v2 << 3);
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v4))) != 0) goto continue_b2;
        sub_14016dd30(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd2f0)) + (v2 << 5))), ((struct s_14016dfc0_0 *)(local_78)), a3, a3);
        *(ptr_u *)&local_90[16] = a2;
        sub_14016dc90(a2, local_90, ((struct s_14016e410_3 *)(local_78)));
        *(ptr_u *)&local_90[8] = v4;
        sub_140acbf50(v4, local_90);
        v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_90));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v7 = *(ptr_u *)&local_78[32];
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            VCALL(v7, 0)(v7, 1);
        }
        v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
        a2 = ((struct s_140001140_32 *)(*(ptr_u *)&local_90[16]));
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                VCALL(v8, 0)(v8, 1);
            }
        }
        v10 = ((struct s_140170bf0_34 *)(*(ptr_u *)&local_78[16]));
        if (v10 != NULL) {
            v11 = (struct s_140170bf0_35 *)v10->f0x18_64;
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v12 == 1), 0)) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
        }
        v14 = *(ptr_u *)&local_78[8];
        v15 = *(uint32_u *)local_78;
        if (v15 != 0) {
            v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
            v17 = 0;
            do {
                v18 = ((char *)(v14)) + v17;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v18)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v18)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v18)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v18)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v18)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v18)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v18)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v18)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v18)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v18)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v18)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v18)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v18)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v18)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v18)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v17 = v17 + 80;
            } while (v16 != v17);
            v14 = *(ptr_u *)&local_78[8];
        }
        *(uint32_u *)&local_78[4] = 0;
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)*(uint64_u *)&local_90[8]))) == 0) goto continue_b2;
        if (__builtin_expect(!!((uint8_t)sub_14546d4f0(a1) == 0), 0)) {
            v34 = *(ptr_u *)&local_90[8];
            sub_140acbc00(v34, 0x5bdfa752);
            ((__regs_t (*)(FD_ANYARGS))sub_1401735a0)(0, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v35);
            sub_140acbc40(v34, (uint32_t)v35);
            *(uint32_u *)local_78 = 0x4ba50c4a;
            *(uint32_u *)local_90 = 0xb2dc7bd0;
            v36 = (uint32_t)(sub_1401b4170(0x5bdfa752, 0xe07f9912) - 1);
            sub_1408f6480(local_78, local_90, v36);
            sub_140171030(v34, *(uint32_u *)local_78);
            v37 = *(uint32_u *)local_90;
        } else {
            v38 = (void *)(((uint64_t)(a1->f0x36c_32 - 1) << 3) + a1->f0x370_64);
            *(uint32_u *)local_78 = 0x4ba50c4a;
            *(uint32_u *)local_90 = 0xb2dc7bd0;
            v39 = sub_140279660(v38);
            v40 = sub_140279610(v38);
            v41 = (uint32_t)(sub_145077dc0((uint32_t)v40, (uint32_t)v39) + 1);
            sub_1408f6480(local_78, local_90, v41);
            v34 = *(ptr_u *)&local_90[8];
            sub_140acbc00(v34, *(uint32_u *)local_78);
            sub_140acbc40(v34, *(uint32_u *)local_90);
            sub_1408f6480(local_78, local_90, 169);
            ((void (*)(FD_ANYARGS))sub_140171030)(v34, *(uint32_u *)local_78, 169);
            v37 = *(uint32_u *)local_90;
        }
        sub_140171090(v34, v37);
        a2 = ((struct s_140001140_32 *)(*(ptr_u *)&local_90[16]));
    continue_b2:
        if ((v3 & 1) != 0) {
            v2 = 1;
            v3 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_140171030(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_140171070(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void sub_140171070(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_140171080(a1, a2); return;
}

void sub_140171080(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_1401710f0(a1, a2); return;
}

void sub_140171090(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_1401710d0(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void sub_1401710d0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_1401710e0(a1, a2); return;
}

void sub_1401710e0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_140171160(a1, a2); return;
}

void sub_1401710f0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_144350ef0;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x3f43ac93, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

void sub_140171160(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_144350ed0;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xac82b90a, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

void class_146676a40::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144f9e6e0_0 *v3;
    uint128_t v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10005), 0)) {
        v2 = this->f0x78_64;
        if (v2 != 0) {
            v3 = ((struct s_140034d40_0 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 40) + 16)));
            v4 = ((fn_t)v2)(((uint64_t)this + 55) & 0xfffffffffffffff0);
            sub_144f9e6d0(v3, this->f0x90_32, v4); return;
        }
    } else if (v1 == 0x1000000 || v1 == 0x1000002) {
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    return;
}

void sub_140171240(struct class_146721410 *a1)
{
    struct s_140171240_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v17, v19, v21, v23;
    bool v6, v22;
    uint32_t v7, v14, v15, v16, v18, v20;
    void *v9, *v12;
    struct s_140171240_33 *v10, *v11;
    struct s_140171240_34 *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcfa0));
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
            v10 = ((struct s_14016d0c0_32 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v10->f0x2c0_64 = (uint64_t)v10 + 720;
            *(uint64_u *)&v10->f0x2b0_32 = 15;
            sub_14016d140(v10);
            v11 = (struct s_140171240_33 *)a1->f0x310_64;
            if (v11 != NULL) {
                v11->f0x2b4_32 = 0;
                v12 = (void *)v11->f0x2c0_64;
                if (__builtin_expect(!!((uint64_t)v11 + 720 != (uint64_t)v12 && v12 != NULL), 1)) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                v11->f0x2b0_32 = 15;
                v11->f0x2c0_64 = 0;
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcfa0));
                v14 = ((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32;
                v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                v17 = v13->f0x20_64;
                v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                v19 = v16 & 0x1ffff;
                v20 = v16 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
                    v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, (v17 & 0xffffffff00000000) + v19 + 0x100000000);
                    v22 = v17 == v21;
                    if (v17 != v21) {
                        v17 = v22 ? v17 : v21;
                    } else {
                        break;
                    }
                }
                if (v13->f0x18_64 != 0) {
                    sub_140189080(v13, v11);
                }
            }
            a1->f0x310_64 = (uint64_t)v10;
            v23 = sub_140171d10(a1, ((struct class_1462e6510 *)(a1->f0x410_64)));
            a1->f0x482_8 = (a1->f0x482_8 & 0xfd) | (uint8_t)(v23 << 1);
            if ((uint8_t)v23 != 0) {
                sub_140171450(a1);
                sub_140171610(a1);
            }
            sub_1401714e0(a1);
            a1->f0x482_8 = a1->f0x482_8 & 0xfe;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140171450(struct class_146721410 *a1)
{
    uint16_t v1, v2;
    void *v3;
    int16_t v4, v8;
    uint32_t v5;
    uint8_t v6, v7;

    a1->f0x481_8 = 0;
    v1 = a1->f0x43c_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a1->f0x440_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x410_64) + 24) + 64);
    v4 = *(uint16_u *)(((char *)(v3)) + ((uint64_t)v1 << 1));
    v5 = v4;
    if (v4 >= 0) {
        if ((uint32_t)v4 != v2) {
            v6 = 0;
            do {
                v7 = v6 + 1;
                v8 = *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v5 << 1));
                v5 = v8;
                v6 = v7;
            } while (((v8 > -1) & ((uint32_t)v8 != v2)) != 0);
            a1->f0x481_8 = v7;
        }
    }
    if (__builtin_expect(!!(v5 != v2), 0)) {
        a1->f0x481_8 = 0;
    }
    return;
}

void sub_1401714e0(struct class_146721410 *a1)
{
    uint64_t v1;
    struct s_1401714e0_32 *v2, *v4, *v6;
    struct s_1401714e0_33 *v3;
    struct s_1401714e0_34 *v5;
    struct s_1401714e0_35 *v7;
    struct s_1401714e0_36 *v8;

    v1 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 0)));
    *(uint64_u *)(a1->f0x310_64 + 608) = v1;
    v2 = (struct s_1401714e0_32 *)a1->f0x310_64;
    v3 = (struct s_1401714e0_33 *)v2->f0x260_64;
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7ae148;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v3->f0x50_16 = 257;
    }
    v2->f0x270_64 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 2)));
    v4 = (struct s_1401714e0_32 *)a1->f0x310_64;
    v5 = (struct s_1401714e0_34 *)v4->f0x270_64;
    if (v5 != NULL) {
        v5->f0x78_8 = 8;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v5->f0x50_16 = 257;
    }
    v4->f0x268_64 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 1)));
    v6 = (struct s_1401714e0_32 *)a1->f0x310_64;
    v7 = (struct s_1401714e0_35 *)v6->f0x268_64;
    if (v7 != NULL) {
        v7->f0x78_32 = 0x3f7ae148;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v7->f0x50_16 = 257;
    }
    v6->f0x278_64 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 3)));
    v8 = ((struct s_1401714e0_16 *)(*(ptr_u *)(a1->f0x310_64 + 632)));
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v8->f0x50_16 = 257;
    }
    return;
}

void sub_140171610(struct class_146721410 *a1)
{
    struct class_1462e6510 *v1, *v4, *v5, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint8_t v3;
    void *v10;
    struct s_140171610_32 *v11;
    uint64_t v12;
    uint8_t local_24[8];
    uint8_t local_1c[4];

    v1 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf81)(v1)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v1->vt->vf21(v1))), ((struct s_14002cac0_1 *)(local_24)), 0xa78f21ea);
        if (*(uint8_t *)local_24 != 0) {
            if (*(uint32_u *)&local_24[4] != -1) {
                v2 = 0xa78f21ea;
                v3 = 1;
                goto L_b3;
            }
        }
    }
    v4 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf81)(v4)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v4->vt->vf21(v4))), ((struct s_14002cac0_1 *)(local_24)), 0xa54d1d66);
        if (*(uint8_t *)local_24 != 0) {
            if (*(uint32_u *)&local_24[4] != -1) {
                v2 = 0xa54d1d66;
                v3 = 1;
                goto L_b3;
            }
        }
    }
    v5 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf81)(v5)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v5->vt->vf21(v5))), ((struct s_14002cac0_1 *)(local_24)), 0xfa0cc6e4);
        if (*(uint8_t *)local_24 != 0) {
            if (*(uint32_u *)&local_24[4] != -1) {
                v2 = 0xfa0cc6e4;
                v3 = 1;
                goto L_b3;
            }
        }
    }
    v6 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf81)(v6)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v6->vt->vf21(v6))), ((struct s_14002cac0_1 *)(local_24)), 0x2b3fa955);
        if (__builtin_expect(!!(*(uint8_t *)local_24 != 0 && *(uint32_u *)&local_24[4] != -1), 1)) {
            v2 = 0x2b3fa955;
            v3 = 0;
            goto L_b3;
        }
    }
    v7 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf81)(v7)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v7->vt->vf21(v7))), ((struct s_14002cac0_1 *)(local_24)), 0xf242374f);
        if (*(uint8_t *)local_24 != 0 && *(uint32_u *)&local_24[4] != -1) {
            v2 = 0xf242374f;
            v3 = 0;
            goto L_b3;
        }
    }
    v8 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf81)(v8)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v8->vt->vf21(v8))), ((struct s_14002cac0_1 *)(local_24)), 0xe07293b0);
        if (*(uint8_t *)local_24 != 0 && *(uint32_u *)&local_24[4] != -1) {
            v2 = 0xe07293b0;
            v3 = 0;
            goto L_b3;
        }
    }
    v9 = (struct class_1462e6510 *)a1->f0x410_64;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf81)(v9)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v9->vt->vf21(v9))), ((struct s_14002cac0_1 *)(local_24)), 0x41e5d6a1);
        if (*(uint8_t *)local_24 == 0) goto L_b4;
        if (*(uint32_u *)&local_24[4] == -1) goto L_b4;
        v2 = 0x41e5d6a1;
        v3 = 0;
    L_b3:
        a1->f0x360_32 = v2;
        a1->f0x364_8 = v3;
    }
L_b4:
    v10 = (void *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x410_64);
    v11 = (struct s_140171610_32 *)sub_144da1090(v10, a1->f0x43c_16, local_1c);
    v12 = (int16_t)v11->f0x46_16;
    a1->f0x348_32 = *(uint32_u *)((~(v12 >> 63) & ((v12 - (uint64_t)v11->f0x48_16) * 80 + (uint64_t)v11)) + 28);
    a1->f0x34c_8 = a1->f0x481_8 > 3;
    return;
}

struct class_1467236c0 *class_1467236c0::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1467236c0_vtbl *)((void *)&g_1467236c0));
    sub_140be1390(((char *)((void *)this)) + 16);
    sub_1409927b0(((char *)((void *)this)) + 128);
    sub_140be13b0(((struct s_14000b810_32 *)(((char *)((void *)this)) + 156)));
    sub_140be13d0(((char *)((void *)this)) + 228);
    sub_140be1400(((struct s_140be1400_0 *)(((char *)((void *)this)) + 276)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 320)));
    sub_140b2d4a0(((char *)((void *)this)) + 332);
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 336)));
    sub_140be1430(((struct s_140be1430_0 *)(((char *)((void *)this)) + 348)));
    sub_140be1480(((struct s_140be1480_0 *)(((char *)((void *)this)) + 408)));
    sub_140be1380(((struct s_140be1380_0 *)(((char *)((void *)this)) + 568)));
    return this;
}

void sub_140171970(struct s_140171970_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&a1->f0x1c_8, 0, 1);
    if ((uint8_t)-v1 == 0) {
        a1->f0x1c_8 = (uint8_t)sub_140174990(a1, ((uint64_t)(a2)), a3) << 1;
    }
    for (;;) {
        if (a1->f0x1c_8 != 1) break;
        pause();
    }
    return;
}

void sub_1401719b0(struct class_146721410 *a1, struct s_14016e250_0 *a2, struct s_14016dfc0_2 *a3, struct s_144f82240_0 *a4)
{
    struct s_1401719b0_32 *v1;
    uint32_t v2, v5, v8, v9, v11;
    void *v3, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29;
    struct s_1401719b0_33 *v4;
    struct s_1401719b0_34 *v6;
    struct s_1401719b0_35 *v7;
    uint64_t v12, v13;
    uint8_t local_68[40];
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x328_64))) != 0), 1)) {
        return;
    }
    sub_14016e290(((struct s_14016dd30_0 *)(*(uint64_u *)((uint8_t)sub_145281cb0(a1->f0x482_8) != 0 ? (uint64_t)&g_14abbd338 : (uint64_t)&g_14abbd330))), ((struct s_14016dfc0_0 *)(local_68)), a3, a3);
    sub_14016e250(a2, &local_30, ((struct s_14016e410_3 *)(local_68)));
    sub_140acbf50(((char *)((void *)a1)) + 808, &local_30);
    v1 = (struct s_1401719b0_32 *)local_30;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = *(ptr_u *)&local_68[32];
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_68[24]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = ((struct s_1401719b0_34 *)(*(ptr_u *)&local_68[16]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_1401719b0_35 *)v6->f0x18_64;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    v10 = *(ptr_u *)&local_68[8];
    v11 = *(uint32_u *)local_68;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 80;
        } while (v12 != v13);
        v10 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x328_64))) != 0) {
        sub_14016e2f0(((char *)((void *)a1)) + 808, 0x733d19e3);
        sub_14016dc20(((char *)((void *)a1)) + 808, 0xb72a0d99);
        *(uint128_t *)local_68 = 0;
        sub_144ff9810(a4, 0x2deefadd733d19e3, local_68, 2);
        sub_144f82240(a4, 0x2deefaddb72a0d99, 0.0, 2);
    }
    return;
}

int32_t sub_140171d10(struct class_146721410 *a1, struct class_1462e6510 *a2)
{
    struct s_140171d10_32 *v1;
    uint8_t v2, v3, v4, v9, v10, v12, v13, v17, v38, v39;
    uint16_t v5, v6, v7, v8, v11, v14, v15, v16, v19, v20, v21, v24, v25, v27, v28, v30, v31, v33, v34,
        v36, v43, v45;
    uint64_t v18, v23, v26, v29, v32, v35, v37, v42, v44;
    uint32_t v22, v41;
    bool v40;
    uint8_t local_40[8];

    v1 = (struct s_140171d10_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x482_8 & 0xef;
        v3 = 0;
    } else {
        v4 = (a1->f0x482_8 & 0xef) | (((uint8_t)(v1->f0xc_8 - 1) > 1) << 4);
        a1->f0x482_8 = v4;
        v2 = v4;
        v3 = (v1->f0xc_8 == 2) << 5;
    }
    a1->f0x482_8 = (v2 & 0xdf) | v3;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v5 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x41e5d6a1);
        if (*(uint8_t *)local_40 == 0) {
            v5 = 0xffff;
        } else {
            v5 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x42c_16 = v5;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v6 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xe07293b0);
        if (*(uint8_t *)local_40 == 0) {
            v6 = 0xffff;
        } else {
            v6 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x42e_16 = v6;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v7 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xf242374f);
        if (*(uint8_t *)local_40 == 0) {
            v7 = 0xffff;
        } else {
            v7 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x430_16 = v7;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v8 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x2b3fa955);
        if (*(uint8_t *)local_40 == 0) {
            v8 = 0xffff;
        } else {
            v8 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x432_16 = v8;
    v9 = (v5 != 0xffff) & (v6 != 0xffff);
    v10 = (v8 != 0xffff) & (v7 != 0xffff);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v11 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xfa0cc6e4);
        if (*(uint8_t *)local_40 == 0) {
            v11 = 0xffff;
        } else {
            v11 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x434_16 = v11;
    v12 = v10 & v9;
    v13 = v12;
    if ((uint8_t)sub_145281cb0(a1->f0x482_8) != 0) {
        v13 = v12 & (v11 != 0xffff);
    }
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v14 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xa54d1d66);
        if (*(uint8_t *)local_40 == 0) {
            v14 = 0xffff;
        } else {
            v14 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x436_16 = v14;
    if ((uint8_t)sub_145281cb0(a1->f0x482_8) != 0) {
        v13 = v13 & (v14 != 0xffff);
    }
    sub_1411a18c0(a1, a2);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v15 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x34c53e77);
        if (*(uint8_t *)local_40 == 0) {
            v15 = 0xffff;
        } else {
            v15 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x43c_16 = v15;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v16 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x216b0232);
        if (*(uint8_t *)local_40 == 0) {
            v16 = 0xffff;
        } else {
            v16 = *(uint32_u *)&local_40[4];
        }
    }
    a1->f0x43e_16 = v16;
    v17 = a1->f0x482_8;
    v18 = a2->vt->vf81(a2);
    v19 = 0xffff;
    v20 = 0xffff;
    if ((uint8_t)v18 == 0) {
        v21 = v20;
    } else {
        v22 = (uint8_t)sub_145281cb0(v17) != 0 ? (uint32_t)0xa78f21ea : 0x2b3fa955;
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), v22);
        if (*(uint8_t *)local_40 == 0) {
            v21 = v20;
            v16 = (uint16_t)(uint64_t)local_40;
        } else {
            v21 = *(uint16_u *)&local_40[4];
            v16 = (uint16_t)(uint64_t)local_40;
        }
    }
    a1->f0x440_16 = v21;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x291edacb);
        if (*(uint8_t *)local_40 != 0) {
            v19 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x442_16 = v19;
    v23 = a2->vt->vf81(a2);
    v24 = 0xffff;
    if ((uint8_t)v23 == 0) {
        v25 = v20;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x2546b0e4);
        if (*(uint8_t *)local_40 == 0) {
            v25 = v20;
        } else {
            v25 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x444_16 = v25;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xc31edf14);
        if (*(uint8_t *)local_40 != 0) {
            v24 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x446_16 = v24;
    v26 = a2->vt->vf81(a2);
    v27 = 0xffff;
    if ((uint8_t)v26 == 0) {
        v28 = v20;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x9d89d325);
        if (*(uint8_t *)local_40 == 0) {
            v28 = v20;
        } else {
            v28 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x448_16 = v28;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x9e0fb7af);
        if (*(uint8_t *)local_40 != 0) {
            v27 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x42a_16 = v27;
    v29 = a2->vt->vf81(a2);
    v30 = 0xffff;
    if ((uint8_t)v29 == 0) {
        v31 = v20;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x6686685c);
        if (*(uint8_t *)local_40 == 0) {
            v31 = v20;
        } else {
            v31 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x428_16 = v31;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x3363e579);
        if (*(uint8_t *)local_40 != 0) {
            v30 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x44a_16 = v30;
    v32 = a2->vt->vf81(a2);
    v33 = 0xffff;
    if ((uint8_t)v32 == 0) {
        v34 = v20;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x295d8f8);
        if (*(uint8_t *)local_40 == 0) {
            v34 = v20;
        } else {
            v34 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x44c_16 = v34;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xfb61fbb5);
        if (*(uint8_t *)local_40 != 0) {
            v33 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x44e_16 = v33;
    v35 = a2->vt->vf81(a2);
    if ((uint8_t)v35 == 0) {
        v36 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0xb13045dc);
        if (*(uint8_t *)local_40 == 0) {
            v36 = 0xffff;
        } else {
            v36 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x450_16 = v36;
    if (a1->f0x43c_16 == 0xffff || a1->f0x43e_16 == 0xffff || a1->f0x440_16 == 0xffff || a1->f0x444_16 == 0xffff) {
        v37 = 0;
    } else {
        v38 = a1->f0x482_8;
        if ((((v38 & 0x10) == 0) & (a1->f0x42a_16 == 0xffff)) != 0 || a1->f0x44a_16 == 0xffff || a1->f0x44c_16 == 0xffff) {
            v37 = 0;
        } else {
            v39 = v38 & 0x20;
            v40 = a1->f0x44e_16 == 0xffff;
            v41 = (v40 & (v39 == 0)) ^ 1;
            v37 = v39 != 0 ? v41 : (v40 ? v41 : (uint32_t)(v36 != 0xffff));
        }
    }
    v42 = a2->vt->vf81(a2);
    v43 = 0xffff;
    if ((uint8_t)v42 != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x6a42f7fe);
        if (*(uint8_t *)local_40 != 0) {
            v20 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x45c_16 = v20;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x56515084);
        if (*(uint8_t *)local_40 != 0) {
            v43 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x45e_16 = v43;
    v44 = a2->vt->vf81(a2);
    if ((uint8_t)v44 == 0) {
        v45 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_40)), 0x36afa2f7);
        if (*(uint8_t *)local_40 == 0) {
            v45 = 0xffff;
        } else {
            v45 = *(uint16_u *)&local_40[4];
        }
    }
    a1->f0x460_16 = v45;
    return (v37 & 0xffffffffffffff00) | ((uint8_t)v37 & v13 & 1);
}

void sub_140172580(struct class_146721410 *a1, struct s_14016dc90_0 *a2, struct s_14016dfc0_2 *a3, struct s_144f64ca0_0 *a4)
{
    struct s_140172580_41 *v1;
    uint32_t v2, v5, v8, v9, v11, v31, v34, v37, v38, v40, v62, v82, v84, v87, v90, v91, v93, v115, v135;
    void *v3, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v39, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76, *v77, *v78, *v79, *v80, *v92, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v118, *v119, *v120,
        *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133;
    struct s_140172580_42 *v4;
    struct s_140172580_43 *v6;
    struct s_140172580_44 *v7;
    uint64_t v12, v13, v41, v42, v63, v64, v94, v95, v116, v117;
    struct s_140172580_36 *v30;
    struct class_1465eaa20 *v32;
    struct s_140172580_37 *v33;
    struct s_140172580_38 *v35;
    struct s_140172580_45 *v36;
    struct s_140172580_39 *v81;
    struct s_140172580_32 *v83;
    struct class_1465eaa20 *v85;
    struct s_140172580_33 *v86;
    struct s_140172580_34 *v88;
    struct s_140172580_40 *v89;
    struct s_140172580_35 *v134;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[88];
    uint8_t local_e8[40];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x340_64))) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145281cb0(a1->f0x482_8) != 0), 0)) {
            sub_14016dd30(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd348)), ((struct s_14016dfc0_0 *)(local_148)), a3, a3);
            sub_14016dc90(a2, local_e8, ((struct s_14016e410_3 *)(local_148)));
            sub_140acbf50(((char *)((void *)a1)) + 832, local_e8);
            v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_e8));
            if (v1 != NULL) {
                v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
                if (v2 == 1) {
                    VCALL(v1, 0)(v1, 1);
                }
            }
            v3 = *(ptr_u *)&local_148[32];
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_148[24]));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v6 = ((struct s_140172580_43 *)(*(ptr_u *)&local_148[16]));
            if (v6 != NULL) {
                v7 = (struct s_140172580_44 *)v6->f0x18_64;
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
                if (v7 != NULL) {
                    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
            }
            v10 = *(ptr_u *)&local_148[8];
            v11 = *(uint32_u *)local_148;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v10)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v10 = *(ptr_u *)&local_148[8];
            }
            *(uint32_u *)&local_148[4] = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        } else {
            sub_140173450(((struct s_140173450_0 *)(local_148)), 0x13187d06);
            sub_140173330(((struct s_140173500_0 *)(local_148)), 1, 0);
            if (a3 != NULL) {
                sub_1401735f0(local_148, a3);
            }
            local_68 = u128(0x3f80000000000000, 0x0);
            sub_140173710(&local_150, 0x275822c4, &local_68, 0);
            local_78 = u128(0x3f80000000000000, 0x0);
            sub_1401736a0(&local_158, a1->f0x348_32, &local_78);
            sub_1401737a0(((struct s_1401737a0_0 *)(local_e8)), ((struct s_141c17100_3 *)(local_148)), &local_158, 0x216b0232, ((uint64_t)(&local_150)), 0);
            sub_14016dc90(a2, &local_b0, ((struct s_14016e410_3 *)(local_e8)));
            sub_140acbf50(((char *)((void *)a1)) + 832, &local_b0);
            v30 = (struct s_140172580_36 *)local_b0;
            if (__builtin_expect(!!(v30 != NULL), 0)) {
                v31 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v32 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_e8[32]));
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                v32->vt->vf0(v32, 1);
            }
            v33 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_e8[24]));
            if (__builtin_expect(!!(v33 != NULL), 0)) {
                v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v33, 0)(v33, 1);
                }
            }
            v35 = ((struct s_140172580_38 *)(*(ptr_u *)&local_e8[16]));
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                v36 = (struct s_140172580_45 *)v35->f0x18_64;
                v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v37 == 1), 0)) {
                    VCALL(v35, 0)(v35, 1);
                }
                if (v36 != NULL) {
                    v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v36, 0)(v36, 1);
                    }
                }
            }
            v39 = *(ptr_u *)&local_e8[8];
            v40 = *(uint32_u *)local_e8;
            if (v40 != 0) {
                v41 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
                v42 = 0;
                do {
                    v43 = ((char *)(v39)) + v42;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v43)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v43)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v43)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v43)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v43)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v43)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v43)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v43)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v43)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v43)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v43)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v43)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v43)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v43)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v43)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v42 = v42 + 80;
                } while (v41 != v42);
                v39 = *(ptr_u *)&local_e8[8];
            }
            *(uint32_u *)&local_e8[4] = 0;
            if (v39 != NULL) {
                sub_144d9c130(((uint64_t)(v39)));
            }
            v59 = (void *)local_158;
            if (v59 != NULL) {
                VCALL(v59, 0)(v59, 1);
            }
            v60 = (void *)local_150;
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v61 = *(ptr_u *)&local_148[80];
            v62 = *(uint32_u *)&local_148[72];
            if (v62 != 0) {
                v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 6);
                v64 = 0;
                do {
                    v65 = ((char *)(v61)) + v64;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v65)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v65)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v65)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v65)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v65)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v65)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v65)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v65)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v65)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v65)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v65)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v65)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v65)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v65)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v65)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v64 = v64 + 80;
                } while (v63 != v64);
                v61 = *(ptr_u *)&local_148[80];
            }
            *(uint32_u *)&local_148[76] = 0;
            if (v61 != NULL) {
                sub_144d9c130(((uint64_t)(v61)));
            }
            *(uint32_u *)&local_148[72] = 0;
            *(uint64_u *)&local_148[80] = 0;
            v81 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_148));
            if (v81 != NULL) {
                v82 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v82 == 1), 0)) {
                    VCALL(v81, 0)(v81, 1);
                }
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x340_64))) != 0) {
            sub_14016e200(((char *)((void *)a1)) + 832, 0x444e113a);
            sub_14016dc20(((char *)((void *)a1)) + 832, 0x24945b0a);
            *(uint64_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0x3f80000000000000;
            sub_144f64ca0(a4, 0x2deefadd444e113a, local_148, 2);
            sub_144f82240(a4, 0x2deefadd24945b0a, 0.0, 2);
        }
    }
    if (a1->f0x34c_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x338_64))) == 0) {
        sub_140173450(((struct s_140173450_0 *)(local_148)), 0x13187d06);
        sub_140173330(((struct s_140173500_0 *)(local_148)), 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (a3 != NULL) {
            sub_1401735f0(local_148, a3);
        }
        local_88 = 0;
        sub_140173850(&local_150, 0x275822c4, &local_88);
        local_a8 = 0;
        local_98 = 0x3f80000000000000;
        sub_140173a20(&local_158, a1->f0x348_32, &local_a8, &local_98);
        sub_140173aa0(((struct s_1401737a0_0 *)(local_e8)), ((struct s_141c17100_3 *)(local_148)), &local_158, 0x216b0232, ((uint64_t)(&local_150)));
        sub_14016e250(a2, &local_b0, ((struct s_14016e410_3 *)(local_e8)));
        sub_140acbf50(((char *)((void *)a1)) + 824, &local_b0);
        v83 = (struct s_140172580_32 *)local_b0;
        if (__builtin_expect(!!(v83 != NULL), 0)) {
            v84 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
            if (v84 == 1) {
                VCALL(v83, 0)(v83, 1);
            }
        }
        v85 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_e8[32]));
        if (__builtin_expect(!!(v85 != NULL), 0)) {
            v85->vt->vf0(v85, 1);
        }
        v86 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_e8[24]));
        if (__builtin_expect(!!(v86 != NULL), 0)) {
            v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
            if (v87 == 1) {
                VCALL(v86, 0)(v86, 1);
            }
        }
        v88 = ((struct s_140172580_34 *)(*(ptr_u *)&local_e8[16]));
        if (__builtin_expect(!!(v88 != NULL), 0)) {
            v89 = (struct s_140172580_40 *)v88->f0x18_64;
            v90 = atomic_add32((uint64_t)&v88->f0x10_32, 0xffffffff);
            if (v90 == 1) {
                VCALL(v88, 0)(v88, 1);
            }
            if (v89 != NULL) {
                v91 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
                if (v91 == 1) {
                    VCALL(v89, 0)(v89, 1);
                }
            }
        }
        v92 = *(ptr_u *)&local_e8[8];
        v93 = *(uint32_u *)local_e8;
        if (v93 != 0) {
            v94 = ((uint64_t)v93 << 4) + ((uint64_t)v93 << 6);
            v95 = 0;
            do {
                v96 = ((char *)(v92)) + v95;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v96)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v96)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v96)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = ((char *)(v96)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = ((char *)(v96)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = ((char *)(v96)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = ((char *)(v96)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = ((char *)(v96)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = ((char *)(v96)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = ((char *)(v96)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = ((char *)(v96)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = ((char *)(v96)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = ((char *)(v96)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = ((char *)(v96)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = ((char *)(v96)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v95 = v95 + 80;
            } while (v94 != v95);
            v92 = *(ptr_u *)&local_e8[8];
        }
        *(uint32_u *)&local_e8[4] = 0;
        if (v92 != NULL) {
            sub_144d9c130(((uint64_t)(v92)));
        }
        v112 = (void *)local_158;
        if (v112 != NULL) {
            VCALL(v112, 0)(v112, 1);
        }
        v113 = (void *)local_150;
        if (v113 != NULL) {
            VCALL(v113, 0)(v113, 1);
        }
        v114 = *(ptr_u *)&local_148[80];
        v115 = *(uint32_u *)&local_148[72];
        if (v115 != 0) {
            v116 = ((uint64_t)v115 << 4) + ((uint64_t)v115 << 6);
            v117 = 0;
            do {
                v118 = ((char *)(v114)) + v117;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = ((char *)(v118)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v118)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v118)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v118)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v118)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v118)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v118)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v118)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v118)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = ((char *)(v118)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = ((char *)(v118)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = ((char *)(v118)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = ((char *)(v118)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = ((char *)(v118)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = ((char *)(v118)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v117 = v117 + 80;
            } while (v116 != v117);
            v114 = *(ptr_u *)&local_148[80];
        }
        *(uint32_u *)&local_148[76] = 0;
        if (v114 != NULL) {
            sub_144d9c130(((uint64_t)(v114)));
        }
        *(uint32_u *)&local_148[72] = 0;
        *(uint64_u *)&local_148[80] = 0;
        v134 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_148));
        if (v134 != NULL) {
            v135 = atomic_add32((uint64_t)&v134->f0x10_32, 0xffffffff);
            if (v135 == 1) {
                VCALL(v134, 0)(v134, 1);
            }
        }
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x338_64))) != 0) {
        sub_14016e2f0(((char *)((void *)a1)) + 824, 0x8a5370);
        sub_14016dc20(((char *)((void *)a1)) + 824, 0x24945b0a);
        *(uint128_t *)local_148 = 0;
        sub_144ff9810(a4, 0x2deefadd008a5370, local_148, 2);
        sub_144f82240(a4, 0x2deefadd24945b0a, 0.0, 2);
    }
    return;
}

void sub_140173330(struct s_140173500_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_1401735a0)(a2, a3,   &v1);
    sub_1401734a0(a1, 0x5bdfa752, (uint32_t)v1); return;
}

struct class_1465e8550 *class_1465e8550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1465e8550::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465e8550_vtbl *)((void *)&g_1465e8550));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->vt = ((struct class_1465e8550_vtbl *)((void *)&g_1465eaa20));
    return;
}

struct class_1465e9620 *class_1465e9620::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1465e7f00::dtor()
{
    struct class_1465e7ee8 *v1;

    this->vt = ((struct class_1465e7f00_vtbl *)((void *)&g_1465e7f00));
    v1 = (struct class_1465e7ee8 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1); return;
    }
    return;
}

struct s_140173450_0 *sub_140173450(struct s_140173450_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    a1->f0x0_64 = 0;
    ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)a1 + 8)))->ctor();
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    sub_141c7e630(a1, a2);
    sub_144380410(&local_14);
    a1->f0x28_32 = local_14;
    return a1;
}

uint64_t sub_1401734a0(struct s_140173500_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_140173500(a1, 0.0f);
    sub_140173510(((struct s_140173510_0 *)(a1)), 0.0f);
    sub_140173520(((struct s_1400668b0_32 *)(a1)), 4);
    sub_140173570(((struct s_140060340_1 *)(a1)), 0);
    sub_140d5ce30(((struct s_140068c00_35 *)(a1)), a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a2c340)(((struct s_140073c90_0 *)(a1)), a3)));
}

void sub_140173500(struct s_140173500_0 *a1, float a2)
{
    a1->f0x18_32 = as_u32(a2);
    a1->f0x10_32 = 0;
    return;
}

void sub_140173510(struct s_140173510_0 *a1, float a2)
{
    a1->f0x1c_32 = as_u32(a2);
    a1->f0x14_32 = 0;
    return;
}

void sub_140173520(struct s_140173520_0 *a1, uint8_t a2)
{
    uint32_t local_14;

    sub_140173550(&local_14, a2);
    a1->f0x34_32 = local_14;
    return;
}

void sub_140173550(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1465e8590 + ((uint64_t)a2 << 2));
    return;
}

void sub_140173570(struct s_140173570_0 *a1, uint8_t a2)
{
    uint32_t local_14;

    sub_140173550(&local_14, a2);
    a1->f0x38_32 = local_14;
    return;
}

__regs_t sub_1401735a0(uint64_t a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;
    bool v3;
    uint32_t v4, v5;

    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_146771970 + (v1 << 2)) + (uint64_t)g_146771970;
    switch (v1) {
    case 0:
        v3 = (uint8_t)a2 == 0;
        v4 = 0xe07f9912;
        v5 = 0xb277b257;
        break;
    case 1:
        v3 = (uint8_t)a2 == 0;
        v4 = 0xbf57b8e6;
        v5 = 0x577ba88a;
        break;
    case 2:
        v3 = (uint8_t)a2 == 0;
        v4 = 0x577ba88a;
        v5 = 0x6e8eac80;
        break;
    case 3:
        return __regs(  0x6e8eac80,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_146771970,   r9,   r10,   r11);
    }
    return __regs(  v3 ? v4 : v5,   xmm0);
}

void sub_1401735f0(void *a1, struct s_1401735f0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1401735f0_1 *v2;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return;
}

struct class_1465e7f00 *sub_140173640(struct class_1465e7f00 *a1, uint32_t a2)
{
    ((struct class_1465e7f00 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

struct class_1465e8570 *class_1465e8570::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void *sub_1401736a0(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e7e30 *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = (struct class_1465e7e30 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7e30 *)(v1))->ctor();
    }
    sub_1420cbb00(a1, v1, 0, &local_28);
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a2;
    return a1;
}

void *sub_140173710(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct class_1465e9620 *v1;
    uint64_t local_48;
    uint8_t local_40;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    v1 = (struct class_1465e9620 *)sub_144f97130(48);
    if (v1 == NULL) {
        local_40 = a4;
        local_48 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
        local_40 = a4;
        local_48 = (uint64_t)&local_38;
        v1->vt = ((struct class_1465e9620_vtbl *)((void *)&g_1465e9620));
    }
    sub_141de8c20(a1, ((struct class_1465e7f20 *)(v1)), 1, a2, local_48, local_40);
    return a1;
}

struct s_1401737a0_0 *sub_1401737a0(struct s_1401737a0_0 *a1, struct s_141c17100_3 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v7;
    struct s_141c7ead0_1 *v2;
    struct class_1465e8550 *v3;
    uint64_t v4;
    struct s_1401737a0_32 *v6;

    v1 = (void *)a5;
    v2 = (struct s_141c7ead0_1 *)a6;
    v3 = (struct class_1465e8550 *)sub_144f97130(104);
    if (v3 == NULL) {
        v4 = 1;
        v3 = NULL;
    } else {
        ((struct class_1465e8550 *)(v3))->ctor();
        v4 = 1;
    }
    sub_141c17100(a1, v4, ((struct class_1465eaa20 *)(v3)), a2);
    v6 = (struct s_1401737a0_32 *)a1->f0x20_64;
    v5 = *(ptr_u *)a3;
    v6->f0x50_64 = VCALL(v5, 2)(v5);
    v6->f0x48_32 = a4;
    v7 = *(ptr_u *)v1;
    v6->f0x58_64 = VCALL(v7, 1)(v7);
    if (v2 != NULL) {
        ((struct class_1465eaa20 *)(a1->f0x20_64))->sub_141c7ead0(v2);
    }
    return a1;
}

void *sub_140173850(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e95a0 *v1;

    v1 = (struct class_1465e95a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e83c0 *)((struct class_1465e83c0 *)v1))->ctor();
        v1->vt = ((struct class_1465e95a0_vtbl *)((void *)&g_1465e95a0));
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v1)), 1, a2);
    *(uint128_t *)(*(uint64_u *)a1 + 32) = *(uint128_t *)a3;
    return a1;
}

void class_1465e8570::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1465e8570_vtbl *)((void *)&g_1465e8570));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    this->vt = ((struct class_1465e8570_vtbl *)((void *)&g_1465eaa20));
    return;
}

struct class_1465e83a0 *sub_140173940(struct class_1465e83a0 *a1, uint32_t a2)
{
    ((struct class_1465e83a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void class_1465e83a0::dtor()
{
    void *v1;
    struct class_1465e7ee8 *v2;

    this->vt = ((struct class_1465e83a0_vtbl *)((void *)&g_1465e83a0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct class_1465e7ee8 *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0(v2, 1); return;
    }
    return;
}

struct class_1465e81f0 *sub_1401739c0(struct class_1465e81f0 *a1, uint32_t a2)
{
    ((struct class_1465e81f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

void class_1465e81f0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465e81f0_vtbl *)((void *)&g_1465e81f0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void *sub_140173a20(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct class_1465e8280 *v1;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    v1 = (struct class_1465e8280 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465e8280 *)(v1))->ctor();
    }
    sub_1420cbb60(a1, v1, 0, &local_38, ((uint64_t)(&local_28)));
    *(uint32_u *)(*(uint64_u *)a1 + 64) = a2;
    return a1;
}

struct s_140173aa0_0 *sub_140173aa0(struct s_140173aa0_0 *a1, struct s_141c17100_3 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4, *v6;
    struct class_1465e8570 *v2;
    uint64_t v3;
    struct s_140173aa0_32 *v5;

    v1 = (void *)a5;
    v2 = (struct class_1465e8570 *)sub_144f97130(112);
    if (v2 == NULL) {
        v3 = 3;
        v2 = NULL;
    } else {
        ((struct class_1465e8570 *)(v2))->ctor();
        v3 = 3;
    }
    sub_141c17100(a1, v3, ((struct class_1465eaa20 *)(v2)), a2);
    v5 = (struct s_140173aa0_32 *)a1->f0x20_64;
    v4 = *(ptr_u *)a3;
    v5->f0x50_64 = VCALL(v4, 3)(v4);
    v5->f0x48_32 = a4;
    v6 = *(ptr_u *)v1;
    v5->f0x58_64 = VCALL(v6, 1)(v6);
    return a1;
}

void sub_140173b30(struct class_146721410 *a1, struct s_14016dc90_0 *a2, struct s_14016dfc0_2 *a3, struct s_144f64ca0_0 *a4)
{
    struct s_140173b30_45 *v1;
    uint32_t v2, v5, v8, v9, v11, v31, v34, v37, v38, v40, v62, v82, v84, v87, v90, v91, v93, v115, v135,
        v137, v140, v143, v144, v146;
    void *v3, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v39, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76, *v77, *v78, *v79, *v80, *v92, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v118, *v119, *v120,
        *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v138,
        *v145, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v162, *v163, *v164;
    struct s_140173b30_46 *v4;
    struct s_140173b30_47 *v6;
    struct s_140173b30_48 *v7;
    uint64_t v12, v13, v41, v42, v63, v64, v94, v95, v116, v117, v147, v148;
    struct s_140173b30_32 *v30;
    struct class_1465eaa20 *v32;
    struct s_140173b30_33 *v33;
    struct s_140173b30_34 *v35;
    struct s_140173b30_49 *v36;
    struct s_140173b30_35 *v81;
    struct s_140173b30_40 *v83;
    struct class_1465eaa20 *v85;
    struct s_140173b30_41 *v86;
    struct s_140173b30_42 *v88;
    struct s_140173b30_43 *v89;
    struct s_140173b30_44 *v134;
    struct s_140173b30_36 *v136;
    struct s_140173b30_37 *v139;
    struct s_140173b30_38 *v141;
    struct s_140173b30_39 *v142;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[88];
    uint8_t local_d8[40];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x358_64))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_145281cb0(a1->f0x482_8) != 0), 0)) {
            sub_14016dd30(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd350)), ((struct s_14016dfc0_0 *)(local_138)), a3, a3);
            sub_14016dc90(a2, local_d8, ((struct s_14016e410_3 *)(local_138)));
            sub_140acbf50(((char *)((void *)a1)) + 856, local_d8);
            v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_d8));
            if (v1 != NULL) {
                v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
                if (v2 == 1) {
                    VCALL(v1, 0)(v1, 1);
                }
            }
            v3 = *(ptr_u *)&local_138[32];
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_138[24]));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v6 = ((struct s_140173b30_47 *)(*(ptr_u *)&local_138[16]));
            if (v6 != NULL) {
                v7 = (struct s_140173b30_48 *)v6->f0x18_64;
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
                if (v7 != NULL) {
                    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
            }
            v10 = *(ptr_u *)&local_138[8];
            v11 = *(uint32_u *)local_138;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v10)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v10 = *(ptr_u *)&local_138[8];
            }
            *(uint32_u *)&local_138[4] = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        } else {
            sub_140173450(((struct s_140173450_0 *)(local_138)), 0x13187d06);
            sub_140173330(((struct s_140173500_0 *)(local_138)), 0, 0);
            if (a3 != NULL) {
                sub_1401735f0(local_138, a3);
            }
            local_58 = u128(0x3f80000000000000, 0x0);
            sub_140173710(&local_140, 0x275822c4, &local_58, 0);
            local_68 = u128(0x3f80000000000000, 0x0);
            sub_1401736a0(&local_148, a1->f0x360_32, &local_68);
            sub_1401737a0(((struct s_1401737a0_0 *)(local_d8)), ((struct s_141c17100_3 *)(local_138)), &local_148, 0x9e0fb7af, ((uint64_t)(&local_140)), 0);
            sub_14016dc90(a2, &local_a0, ((struct s_14016e410_3 *)(local_d8)));
            sub_140acbf50(((char *)((void *)a1)) + 856, &local_a0);
            v30 = (struct s_140173b30_32 *)local_a0;
            if (__builtin_expect(!!(v30 != NULL), 0)) {
                v31 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v32 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_d8[32]));
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                v32->vt->vf0(v32, 1);
            }
            v33 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d8[24]));
            if (__builtin_expect(!!(v33 != NULL), 0)) {
                v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v33, 0)(v33, 1);
                }
            }
            v35 = ((struct s_140173b30_34 *)(*(ptr_u *)&local_d8[16]));
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                v36 = (struct s_140173b30_49 *)v35->f0x18_64;
                v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v37 == 1), 0)) {
                    VCALL(v35, 0)(v35, 1);
                }
                if (v36 != NULL) {
                    v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v36, 0)(v36, 1);
                    }
                }
            }
            v39 = *(ptr_u *)&local_d8[8];
            v40 = *(uint32_u *)local_d8;
            if (v40 != 0) {
                v41 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
                v42 = 0;
                do {
                    v43 = ((char *)(v39)) + v42;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v43)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v43)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v43)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v43)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v43)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v43)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v43)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v43)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v43)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v43)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v43)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v43)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v43)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v43)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v43)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v42 = v42 + 80;
                } while (v41 != v42);
                v39 = *(ptr_u *)&local_d8[8];
            }
            *(uint32_u *)&local_d8[4] = 0;
            if (v39 != NULL) {
                sub_144d9c130(((uint64_t)(v39)));
            }
            v59 = (void *)local_148;
            if (v59 != NULL) {
                VCALL(v59, 0)(v59, 1);
            }
            v60 = (void *)local_140;
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v61 = *(ptr_u *)&local_138[80];
            v62 = *(uint32_u *)&local_138[72];
            if (v62 != 0) {
                v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 6);
                v64 = 0;
                do {
                    v65 = ((char *)(v61)) + v64;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v65)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v65)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v65)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v65)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v65)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v65)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v65)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v65)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v65)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v65)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v65)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v65)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v65)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v65)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v65)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v64 = v64 + 80;
                } while (v63 != v64);
                v61 = *(ptr_u *)&local_138[80];
            }
            *(uint32_u *)&local_138[76] = 0;
            if (v61 != NULL) {
                sub_144d9c130(((uint64_t)(v61)));
            }
            *(uint32_u *)&local_138[72] = 0;
            *(uint64_u *)&local_138[80] = 0;
            v81 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_138));
            if (v81 != NULL) {
                v82 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v82 == 1), 0)) {
                    VCALL(v81, 0)(v81, 1);
                }
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x358_64))) != 0) {
            sub_14016e200(((char *)((void *)a1)) + 856, 0xa51d7d53);
            sub_14016dc20(((char *)((void *)a1)) + 856, 0x31f3a122);
            *(uint64_u *)local_138 = 0;
            *(uint64_u *)&local_138[8] = 0x3f80000000000000;
            sub_144f64ca0(a4, 0x2deefadda51d7d53, local_138, 2);
            sub_144f82240(a4, 0x2deefadd31f3a122, 0.0, 2);
        }
    }
    if (a1->f0x364_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x350_64))) == 0) {
        if ((uint8_t)sub_145281cb0(a1->f0x482_8) == 0) {
            sub_140173450(((struct s_140173450_0 *)(local_138)), 0x13187d06);
            sub_140173330(((struct s_140173500_0 *)(local_138)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (a3 != NULL) {
                sub_1401735f0(local_138, a3);
            }
            local_78 = 0;
            sub_140173850(&local_140, 0x275822c4, &local_78);
            local_98 = 0;
            local_88 = 0x3f800000;
            sub_140173a20(&local_148, a1->f0x360_32, &local_98, &local_88);
            sub_140173aa0(((struct s_1401737a0_0 *)(local_d8)), ((struct s_141c17100_3 *)(local_138)), &local_148, 0x9e0fb7af, ((uint64_t)(&local_140)));
            sub_14016e250(a2, &local_a0, ((struct s_14016e410_3 *)(local_d8)));
            sub_140acbf50(((char *)((void *)a1)) + 848, &local_a0);
            v83 = (struct s_140173b30_40 *)local_a0;
            if (v83 != NULL) {
                v84 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
                if (v84 == 1) {
                    VCALL(v83, 0)(v83, 1);
                }
            }
            v85 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_d8[32]));
            if (v85 != NULL) {
                v85->vt->vf0(v85, 1);
            }
            v86 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d8[24]));
            if (v86 != NULL) {
                v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
                if (v87 == 1) {
                    VCALL(v86, 0)(v86, 1);
                }
            }
            v88 = ((struct s_140173b30_42 *)(*(ptr_u *)&local_d8[16]));
            if (v88 != NULL) {
                v89 = (struct s_140173b30_43 *)v88->f0x18_64;
                v90 = atomic_add32((uint64_t)&v88->f0x10_32, 0xffffffff);
                if (v90 == 1) {
                    VCALL(v88, 0)(v88, 1);
                }
                if (v89 != NULL) {
                    v91 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
                    if (v91 == 1) {
                        VCALL(v89, 0)(v89, 1);
                    }
                }
            }
            v92 = *(ptr_u *)&local_d8[8];
            v93 = *(uint32_u *)local_d8;
            if (v93 != 0) {
                v94 = ((uint64_t)v93 << 4) + ((uint64_t)v93 << 6);
                v95 = 0;
                do {
                    v96 = ((char *)(v92)) + v95;
                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                        *(uint8_t *)v96 = 128;
                    }
                    v97 = ((char *)(v96)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                        *(uint8_t *)v97 = 128;
                    }
                    v98 = ((char *)(v96)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                        *(uint8_t *)v98 = 128;
                    }
                    v99 = ((char *)(v96)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                        *(uint8_t *)v99 = 128;
                    }
                    v100 = ((char *)(v96)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                        *(uint8_t *)v100 = 128;
                    }
                    v101 = ((char *)(v96)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                        *(uint8_t *)v101 = 128;
                    }
                    v102 = ((char *)(v96)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                        *(uint8_t *)v102 = 128;
                    }
                    v103 = ((char *)(v96)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    v104 = ((char *)(v96)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = ((char *)(v96)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = ((char *)(v96)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = ((char *)(v96)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = ((char *)(v96)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = ((char *)(v96)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = ((char *)(v96)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = ((char *)(v96)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v95 = v95 + 80;
                } while (v94 != v95);
                v92 = *(ptr_u *)&local_d8[8];
            }
            *(uint32_u *)&local_d8[4] = 0;
            if (v92 != NULL) {
                sub_144d9c130(((uint64_t)(v92)));
            }
            v112 = (void *)local_148;
            if (v112 != NULL) {
                VCALL(v112, 0)(v112, 1);
            }
            v113 = (void *)local_140;
            if (v113 != NULL) {
                VCALL(v113, 0)(v113, 1);
            }
            v114 = *(ptr_u *)&local_138[80];
            v115 = *(uint32_u *)&local_138[72];
            if (v115 != 0) {
                v116 = ((uint64_t)v115 << 4) + ((uint64_t)v115 << 6);
                v117 = 0;
                do {
                    v118 = ((char *)(v114)) + v117;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = ((char *)(v118)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = ((char *)(v118)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = ((char *)(v118)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = ((char *)(v118)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = ((char *)(v118)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = ((char *)(v118)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = ((char *)(v118)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = ((char *)(v118)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = ((char *)(v118)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = ((char *)(v118)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v129 = ((char *)(v118)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                        *(uint8_t *)v129 = 128;
                    }
                    v130 = ((char *)(v118)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                        *(uint8_t *)v130 = 128;
                    }
                    v131 = ((char *)(v118)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                        *(uint8_t *)v131 = 128;
                    }
                    v132 = ((char *)(v118)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                        *(uint8_t *)v132 = 128;
                    }
                    v133 = ((char *)(v118)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                        *(uint8_t *)v133 = 128;
                    }
                    v117 = v117 + 80;
                } while (v116 != v117);
                v114 = *(ptr_u *)&local_138[80];
            }
            *(uint32_u *)&local_138[76] = 0;
            if (v114 != NULL) {
                sub_144d9c130(((uint64_t)(v114)));
            }
            *(uint32_u *)&local_138[72] = 0;
            *(uint64_u *)&local_138[80] = 0;
            v134 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_138));
            if (v134 != NULL) {
                v135 = atomic_add32((uint64_t)&v134->f0x10_32, 0xffffffff);
                if (v135 == 1) {
                    VCALL(v134, 0)(v134, 1);
                }
            }
        } else {
            sub_14016e290(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd340)), ((struct s_14016dfc0_0 *)(local_138)), a3, a3);
            sub_14016e250(a2, local_d8, ((struct s_14016e410_3 *)(local_138)));
            sub_140acbf50(((char *)((void *)a1)) + 848, local_d8);
            v136 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_d8));
            if (v136 != NULL) {
                v137 = atomic_add32((uint64_t)&v136->f0x10_32, 0xffffffff);
                if (v137 == 1) {
                    VCALL(v136, 0)(v136, 1);
                }
            }
            v138 = *(ptr_u *)&local_138[32];
            if (v138 != NULL) {
                VCALL(v138, 0)(v138, 1);
            }
            v139 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_138[24]));
            if (v139 != NULL) {
                v140 = atomic_add32((uint64_t)&v139->f0x10_32, 0xffffffff);
                if (v140 == 1) {
                    VCALL(v139, 0)(v139, 1);
                }
            }
            v141 = ((struct s_140173b30_38 *)(*(ptr_u *)&local_138[16]));
            if (v141 != NULL) {
                v142 = (struct s_140173b30_39 *)v141->f0x18_64;
                v143 = atomic_add32((uint64_t)&v141->f0x10_32, 0xffffffff);
                if (v143 == 1) {
                    VCALL(v141, 0)(v141, 1);
                }
                if (v142 != NULL) {
                    v144 = atomic_add32((uint64_t)&v142->f0x10_32, 0xffffffff);
                    if (v144 == 1) {
                        VCALL(v142, 0)(v142, 1);
                    }
                }
            }
            v145 = *(ptr_u *)&local_138[8];
            v146 = *(uint32_u *)local_138;
            if (v146 != 0) {
                v147 = ((uint64_t)v146 << 4) + ((uint64_t)v146 << 6);
                v148 = 0;
                do {
                    v149 = ((char *)(v145)) + v148;
                    if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                        *(uint8_t *)v149 = 128;
                    }
                    v150 = ((char *)(v149)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                        *(uint8_t *)v150 = 128;
                    }
                    v151 = ((char *)(v149)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                        *(uint8_t *)v151 = 128;
                    }
                    v152 = ((char *)(v149)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                        *(uint8_t *)v152 = 128;
                    }
                    v153 = ((char *)(v149)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                        *(uint8_t *)v153 = 128;
                    }
                    v154 = ((char *)(v149)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                        *(uint8_t *)v154 = 128;
                    }
                    v155 = ((char *)(v149)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                        *(uint8_t *)v155 = 128;
                    }
                    v156 = ((char *)(v149)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                        *(uint8_t *)v156 = 128;
                    }
                    v157 = ((char *)(v149)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                        *(uint8_t *)v157 = 128;
                    }
                    v158 = ((char *)(v149)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                        *(uint8_t *)v158 = 128;
                    }
                    v159 = ((char *)(v149)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                        *(uint8_t *)v159 = 128;
                    }
                    v160 = ((char *)(v149)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                        *(uint8_t *)v160 = 128;
                    }
                    v161 = ((char *)(v149)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                        *(uint8_t *)v161 = 128;
                    }
                    v162 = ((char *)(v149)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                        *(uint8_t *)v162 = 128;
                    }
                    v163 = ((char *)(v149)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                        *(uint8_t *)v163 = 128;
                    }
                    v164 = ((char *)(v149)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                        *(uint8_t *)v164 = 128;
                    }
                    v148 = v148 + 80;
                } while (v147 != v148);
                v145 = *(ptr_u *)&local_138[8];
            }
            *(uint32_u *)&local_138[4] = 0;
            if (v145 != NULL) {
                sub_144d9c130(((uint64_t)(v145)));
            }
        }
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x350_64))) != 0) {
        sub_14016e2f0(((char *)((void *)a1)) + 848, 0xfcd31dca);
        sub_14016dc20(((char *)((void *)a1)) + 848, 0x31f3a122);
        *(uint128_t *)local_138 = 0;
        sub_144ff9810(a4, 0x2deefaddfcd31dca, local_138, 2);
        sub_144f82240(a4, 0x2deefadd31f3a122, 0.0, 2);
    }
    return;
}

int32_t sub_140174990(struct s_140174990_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v7, v11, v14, v20;
    uint8_t v3;
    uint64_t v8, v9, v12, v13, v15, v16, v17, v18, v19;
    struct s_140174990_32 *v10;
    uint8_t local_95;
    uint8_t local_94[12];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[20];
    uint8_t local_60[32];

    v1 = (void *)(a1->f0x10_64 + 56);
    sub_145077d30(((struct s_1400525e0_35 *)(v1)), &local_7c);
    sub_145077d60(((struct s_1400525e0_35 *)(v1)), &local_80);
    sub_145077d90(&local_84, local_7c, local_80);
    if (local_84 == -1) {
        v2 = 0;
    } else {
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_60))->ctor(((void *)(a2)), ((void *)(a3)));
        sub_14039a2e0(&local_95, ((struct s_1400525e0_35 *)(v1)), ((struct class_1465e85b0 *)(local_60)));
        v3 = local_95;
        v2 = ((uint64_t)&local_95 & 0xffffffffffffff00) | v3;
        if (v3 != 1) {
            return v2;
        }
        sub_140acbfc0(((struct s_1400525e0_35 *)(v1)), a1->f0x18_32);
        sub_140008c80(((struct s_1400525e0_35 *)(v1)), ((struct s_140008c80_1 *)(local_78)));
        v4 = (void *)a1->f0x8_64;
        v5 = a1->f0x0_32 << 4;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)v5 * 5;
        v9 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
        if (v9 == v8) {
            return v2;
        }
        v10 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_78[8]));
        v11 = *(uint32_u *)&local_78[16];
        v12 = v8 + 16;
        *(uint64_u *)&local_94[4] = *(uint64_u *)local_78;
        v13 = v9 + 16;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v4)) + v13);
            *(uint32_u *)local_94 = v14;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v10 = (struct s_140174990_32 *)(sub_140174bc0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_94[4])), v11) + 16);
                sub_140174bd0(v10, local_94);
            } else {
                v15 = v10->f0x8_64;
                v16 = v15 != 1 ? v15 + (uint64_t)v10 + 8 : 0;
                v17 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
                if (v17 == 0) {
                    sub_140174bd0(v10, local_94);
                } else {
                    v18 = v17 << 2;
                    v19 = 0;
                    while (*(uint32_u *)(v16 + v19) != v14) {
                        v19 = v19 + 4;
                        if (v18 == v19) {
                            sub_140174bd0(v10, local_94);
                            break;
                        }
                    }
                }
            }
            if (v6 == v5) {
                v20 = v5;
            } else {
                v20 = v6 + 1;
                for (;;) {
                    if (v20 >= v5) {
                        if (__builtin_expect(!!(v20 == v5), 1)) {
                            v20 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) break;
                    v20 = v20 + 1;
                }
            }
            v13 = (uint64_t)(v20 >> 4) * 80 + ((uint64_t)(v20 & 0xf) << 2) + 16;
            if (v13 == v12) break;
            v6 = v20;
        }
    }
    return v2;
}
