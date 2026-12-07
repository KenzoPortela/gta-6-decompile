#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_1413b7b50.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e50.h"
#include "americas/src/sub_story/game/task/ai_1420e5590.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/peds/peds_143729df0.h"
#include "americas/src/sub_story/game/camera/camera_1439ad640.h"
#include "americas/src/sub_story/game/task/ai_143a89cd0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144408830.h"
#include "americas/src/sub_story/game/peds/peds_1446abbd0.h"
#include "americas/src/sub_story/game/task/ai_144b5b000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/task/ai_1453d82c0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c040.h"
#include "americas/src/sub_story/game/physics/physics_145974400.h"
#include "americas/src/sub_story/game/peds/peds_145974420.h"

void sub_1446abf60(struct s_1446abf60_0 *a1, struct s_1446abf60_1 *a2, struct s_1446abf60_2 *a3)
{
    int32_t v1, v8, v12;
    struct s_1446abf60_1 *v2;
    uint32_t v3;
    void *v4, *v7, *v9, *v13;
    bool v5;
    uint64_t v6;
    struct s_144f02e30_0 *v10;
    struct s_1446abf60_32 *v11;
    uint128_t local_58;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x400_32;
    if (v1 > 7) {
        return;
    }
    if (a3->f0x1b_8 == 1) {
        v2 = (struct s_1446abf60_1 *)sub_1446ac140(a2);
        a2 = v2 != NULL ? v2 : a2;
    }
    if (a3->f0x8_32 >= 6) {
        a3->f0x8_32 = 0;
    }
    if (a3->f0xc_32 >= 4) {
        a3->f0xc_32 = 2;
    }
    if (a3->f0x10_32 >= 5) {
        a3->f0x10_32 = 0;
    }
    sub_145974400(((struct s_14143eff0_0 *)(&local_58)));
    v3 = (uint32_t)sub_1446ac150(a1, a2);
    v4 = ((char *)((void *)a1)) + 1040;
    v5 = v3 >= a1->f0x490_32;
    if (v5) {
        v6 = (uint32_t)v1;
    } else {
        local_58 = *(uint128_u *)(((char *)(v4)) + ((uint64_t)v3 << 4));
        a3->f0x14_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 7) + 20);
        sub_1446ac190(a1, a2);
        v6 = a1->f0x400_32;
    }
    a1->f0x400_32 = v6 + 1;
    v7 = ((char *)((void *)a1)) + ((int64_t)(int32_t)v6 << 7);
    sub_145974420(((struct s_145974420_0 *)(v7)));
    sub_1446ac1c0(((struct s_14001a900_33 *)(v7)), a2);
    *(uint64_u *)v7 = a3->f0x0_64;
    *(uint8_t *)(((char *)(v7)) + 25) = a3->f0x18_8;
    *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)&a3->f0x8_32;
    *(uint8_t *)(((char *)(v7)) + 28) = a3->f0x1a_8;
    *(uint8_t *)(((char *)(v7)) + 29) = 1;
    *(uint8_t *)(((char *)(v7)) + 30) = a3->f0x1b_8;
    v8 = a1->f0x4d8_32;
    a1->f0x4d8_32 = v8 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 3) + 1176) = 0;
    v9 = ((char *)(v7)) + 26;
    *(uint8_t *)v9 = 0;
    if (a3->f0x19_8 == 0) {
        if (a2->f0x30_8 == 3) {
            v10 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1446abf60_32 *)sub_144f02e30(v10, 1);
                if (v11 != NULL) {
                    if (((uint64_t)(sub_144f3a220(v11->f0xe80_32))) == (uint64_t)a2) {
                        *(uint8_t *)v9 = 1;
                    }
                }
            }
        }
    } else {
        *(uint8_t *)v9 = 1;
    }
    v12 = a1->f0x490_32;
    v13 = ((char *)(v4)) + ((int64_t)v12 << 4);
    a1->f0x490_32 = v12 + 1;
    if (__builtin_expect(!!(v5), 0)) {
        sub_145974400(((struct s_14143eff0_0 *)(v13)));
    } else {
        *(uint128_u *)v13 = local_58;
    }
    return;
}

uint64_t sub_1446ac140(struct s_145464da0_0 *a1)
{
    return ((uint64_t)(sub_145464da0(a1)));
}

int32_t sub_1446ac150(struct s_1446ac150_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 104;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 128;
    }
    return v3;
}

void sub_1446ac190(struct s_1446ac190_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 104;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
        v2 = ((char *)(v2)) + 128;
    }
    sub_1446ac1e0(a1, (uint32_t)v3); return;
}

void sub_1446ac1c0(struct s_1446ac1c0_0 *a1, struct s_140019720_1 *a2)
{
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 96)), a2);
    a1->f0x70_32 = 1;
    return;
}

void sub_1446ac1e0(struct s_1446ac1e0_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v7;
    void *v2, *v4;
    v256_t v5, v6;
    int32_t v8;

    sub_1446ac2c0(a1, (uint32_t)a2);
    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 7);
    v3 = (int64_t)(int32_t)a1->f0x400_32 - 1;
    a1->f0x400_32 = v3;
    v4 = ((char *)((void *)a1)) + (v3 << 7);
    v5 = *(v256_u *)v4;
    v6 = *(v256_u *)(((char *)(v4)) + 32);
    *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(v4)) + 64);
    *(v256_u *)(((char *)(v2)) + 32) = v6;
    *(v256_u *)v2 = v5;
    if ((uint32_t)v3 != (uint32_t)a2) {
        sub_140019720(((struct s_140019720_0 *)(((char *)(v2)) + 96)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v4)) + 104))));
    }
    *(uint32_u *)(((char *)(v2)) + 112) = *(uint32_u *)(((char *)(v4)) + 112);
    v7 = (int64_t)(int32_t)a1->f0x490_32 - 1;
    a1->f0x490_32 = v7;
    *(uint128_t *)(((char *)((void *)a1)) + (v1 << 4) + 1040) = *(uint128_t *)(((char *)((void *)a1)) + (v7 << 4) + 1040);
    v8 = a1->f0x4d8_32;
    a1->f0x4d8_32 = v8 - 1;
    *(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 1176) = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 3) + 1168);
    return;
}

void sub_1446ac2c0(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 1176;
    sub_1401f1400(v1, ((struct s_1401f1400_1 *)(*(uint64_u *)v2)));
    *(uint64_u *)v2 = 0;
    return;
}

void sub_1446ac300(struct s_1446ac300_0 *a1)
{
    a1->f0x5b8_32 = 0;
    a1->f0x5be_8 = 1;
    a1->f0x560_32 = 0xbf800000;
    return;
}

uint64_t sub_1446ac320(struct s_145478e80_0 *a1)
{
    return ((uint64_t)(sub_145478e80(a1, 0, 0)));
}

void sub_1446ac330(struct s_1446ac330_0 *a1, struct s_1446ac330_1 *a2)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25,
        v30, v33, v40, v42, v48, v55;
    struct s_1446ac330_32 *v3;
    struct s_1446ac330_33 *v4;
    uint64_t v5, v28, v61;
    uint32_t v6, v27, v39, v43, v44, v45, v51, v52, v62;
    int32_t v19, v26, v41, v46;
    float v24, v29, v31, v32, v37, v38, v47, v49, v53, v54, v56, v57, v58, v59, v60;
    int8_t v34, v35, v36;
    struct s_1446ac330_34 *v50;
    uint8_t local_bb;
    uint8_t local_ba;
    uint8_t local_b9;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x30_32;
    v3 = (struct s_1446ac330_32 *)a1->f0x10_64;
    v4 = (struct s_1446ac330_33 *)a1->f0x20_64;
    v5 = a1->f0x28_64;
    v6 = a1->f0x3c_32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) == 0), 1)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), local_b8);
        v1 = *(uint128_t *)local_b8;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_a8);
    v7 = local_a8;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = *(uint128_t *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 2096);
    v19 = a2->f0x70_32;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)));
    if (v19 < 1) {
        v25 = 0;
    } else {
        v26 = a2->f0x6c_32 + 1;
        v27 = v19;
        v25 = 0;
        do {
            v28 = (int64_t)v26 * 1717986919;
            v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + *(float_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v26 - ((uint32_t)((int64_t)v28 >> 35) + (uint32_t)(v28 >> 63)) * 20) << 2) + 24)), 0, 32);
            v26 = v26 + 1;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    sub_1457c8c20(((struct s_1457c8c20_0 *)(a2)), ((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32, v17);
    v29 = as_f32((uint32_t)v17) - as_f32((uint32_t)v12);
    v30 = insert128(v17, as_u32(v29), 0, 32);
    v31 = as_f32((uint32_t)sub_1457c8c00(((struct s_14001b8c0_0 *)(a2)), v2, v29, v25));
    a2->f0x78_f32 = v31;
    v32 = f32_max_x86(as_f32((uint32_t)v12) - v24 + v31, 0.0f);
    a2->f0x74_f32 = v32;
    local_b9 = 0;
    local_bb = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(*(uint32_u *)(a1->f0x10_64 + 156), insert128(v12, as_u32(v32), 0, 32), 0,   &v33);
    a2->f0x8c_32 = v33;
    if (a1->f0x46_8 != 1) {
        v34 = 0;
        v35 = 0;
    } else {
        *(uint128_t *)local_b8 = 0;
        local_ba = 0;
        sub_1446ac7f0(((uint64_t)(&local_b9)), ((uint64_t)(&local_bb)), ((struct class_1462e68f0 *)(v3)), ((struct s_1405aa050_34 *)(v4)), v5, v6, ((uint64_t)(&local_ba)), ((uint64_t)(local_b8)));
        v36 = local_b9;
        v35 = v36;
        if (v36 == 0) {
            if (local_bb != 1) {
                v34 = 0;
                a2->f0xb6_8 = v34;
                goto L_b10;
            }
        }
        v37 = a2->f0x74_f32;
        v34 = 1;
        a2->f0x74_f32 = f32_min_x86(v37, f32_max_x86(v37 - *(float_u *)local_b8, *(float_u *)&g_149e40ee4));
        if (local_ba == 1) {
            a2->f0xb6_8 = v34;
        }
    }
L_b10:
    v38 = a2->f0x74_f32;
    if (v34 != 0) {
        v39 = 0;
    } else {
        v40 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = ~insert128(v40, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v40), v29) < *(float_u *)&g_149e40ef0), 0, 32) & (uint128_t)as_u32(v38 - as_f32((uint32_t)v12));
    }
    v41 = a2->f0x70_32;
    if (v41 != 20) {
        if (v41 > 19) {
            v42 = (uint128_t)as_u32(v38);
            goto L_b16;
        }
        v43 = v41;
    } else {
        v44 = a2->f0x6c_32;
        a2->f0x6c_32 = v44 != 19 ? v44 + 1 : 0;
        v43 = 19;
    }
    v45 = a2->f0x68_32;
    v46 = v45 != 19 ? v45 + 1 : 0;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v46 << 2) + 24) = v39;
    a2->f0x68_32 = v46;
    a2->f0x70_32 = v43 + 1;
    v42 = a2->f0x74_32;
L_b16:
    v47 = a2->f0x94_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(*(uint32_u *)(a1->f0x10_64 + 156), v42, 0,   &v48);
    a2->f0x90_32 = v48;
    if (a2->f0xb6_8 != 1) {
        v49 = as_f32((uint32_t)v48);
    } else {
        v50 = (struct s_1446ac330_34 *)sub_144d9f7c0(v3->f0x9c_32);
        v49 = f32_max_x86(as_f32((uint32_t)v48), f32_min_x86(a2->f0x8c_f32, v50->f0x14a0_f32));
        a2->f0x90_f32 = v49;
    }
    a2->f0x94_f32 = v49;
    v51 = a1->f0x40_32;
    if (v51 != -1) {
        v52 = v51;
    } else if (a1->f0x18_64 != 0) {
        v52 = 0;
    } else {
        v52 = v4->f0x30_8 == 2;
    }
    sub_1457c9380(((struct s_1401af390_1 *)(a1->f0x10_64)), a2, v52);
    v53 = a1->f0x38_f32;
    if (__builtin_expect(!!(v53 >= 0.0f), 0)) {
        v54 = a2->f0x94_f32;
        v55 = (uint128_t)as_u32(f32_fma(a2->f0x90_f32 - v54, v53, v54));
        a2->f0x94_32 = v55;
    } else {
        v56 = a2->f0x94_f32;
        if (((v52 != 0) | v35) != 0 || (local_bb & 1) != 0) {
            v55 = (uint128_t)as_u32(v56);
        } else {
            v57 = a1->f0x34_f32;
            v58 = *(float_u *)&g_149e40ef4;
            if (!(v56 > v47)) {
                if (!(v47 > v56)) {
                    v55 = (uint128_t)as_u32(v47);
                    a2->f0x94_32 = v55;
                } else {
                    v59 = f32_fma(-v58, v57, v47);
                    if (v56 > v59) {
                        v55 = (uint128_t)as_u32(v56);
                        a2->f0x94_32 = v55;
                    } else {
                        v55 = (uint128_t)as_u32(v59);
                        a2->f0x94_32 = v55;
                    }
                }
            } else {
                v60 = f32_fma(v58, v57, v47);
                if (__builtin_expect(!!(v60 > v56), 1)) {
                    v55 = (uint128_t)as_u32(v56);
                    a2->f0x94_32 = v55;
                } else {
                    v55 = (uint128_t)as_u32(v60);
                    a2->f0x94_32 = v55;
                }
            }
        }
    }
    v61 = sub_140a422f0(v55);
    v62 = a2->f0x74_32;
    a2->f0x84_32 = 2;
    a2->f0x7c_32 = v62;
    a2->f0x88_32 = (uint8_t)v61;
    return;
}

void sub_1446ac7f0(uint64_t a1, uint64_t a2, struct s_1446ac7f0_2 *a3, struct s_1446ac7f0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    int32_t v1, v5, v49;
    void *v2, *v3, *v6, *v46;
    int32_t v4;
    struct s_1446ac7f0_32 *v7;
    struct s_1446ac7f0_33 *v8;
    uint64_t v9, v10, v33;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47;
    uint8_t v48;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a6;
    local_180 = a2;
    local_188 = a1;
    if (v1 < 1) {
        return;
    }
    if (*(uint8_t *)&g_149e40f14 == 0) {
        return;
    }
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 3);
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        v8 = (struct s_1446ac7f0_33 *)sub_145464da0(v7);
        if (v8 == NULL) goto continue_b19;
        v9 = sub_144e238f0(v8->f0x9c_32);
        if ((void *)v7 == a4 || (uint8_t)v9 != 0) {
            *(uint8_t *)v2 = 0;
            if (v7 == NULL) {
                v10 = 0;
                goto L_b14;
            }
        } else {
            v11 = *(uint128_t *)(((char *)((void *)v7)) + 80);
            v12 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v13 = v7->f0x54_32;
            local_118 = v12;
            v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            sub_144dc3790(&local_118, &local_178);
            v18 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            local_128 = v18;
            sub_144dc3790(&local_128, &local_f8);
            v19 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v5 = v5;
            v20 = v_fmul32x4(v11, v_fsub32x4(local_178, local_f8));
            v21 = a3->f0x54_32;
            local_138 = v18;
            v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fmul32x4(v28, v28);
            sub_144dc3790(&local_138, &local_178);
            local_148 = v12;
            sub_144dc3790(&local_148, &local_108);
            v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v29, v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v19, v_fsub32x4(local_178, local_108))), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v32) && !(0.0f > as_f32((uint32_t)v24))) goto continue_b19;
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v24, 0) ^ (uint32_t)v_fcmp_olt32x4(v32, 0)) & 1) == 0), 1)) {
                v33 = *(uint64_u *)atan2f;
                v34 = ((fn_t)v33)(&local_148, &local_108, v29);
                v35 = ((fn_t)v33)(a3->f0x44_32, v21);
                v36 = ((fn_t)v33)(v7->f0x44_32, v13);
                v37 = (uint32_t)v34;
                v38 = v_fsub32x4(v_shuffle32x4(v35, v36, 0, 4, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
                v39 = v_select32x4(v_fcmp_ole32x4(0, v38), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v40 = v_fadd32x4(v39, v38);
                v41 = fmodf(v40, 6.2831855f);
                v42 = v_fsub32x4(v_shuffle32x4(v41, as_u128(fmodf(v_shuffle32x4(v40, v40, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v39);
                v43 = v_select32x4(v_fcmp_ole32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v42);
                v44 = v_fmax_x86_32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
                if (as_f32((uint32_t)v44) > as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3))) goto continue_b19;
            }
            *(uint8_t *)v2 = 0;
        }
        v45 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        local_168 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        local_158 = v45;
        v10 = sub_1446acc90(&local_158, &local_168);
    L_b14:
        v46 = (void *)local_180;
        *(uint8_t *)v46 = v10;
        *(uint8_t *)v2 = (uint8_t)sub_1446acd10(((struct s_1400016d0_33 *)(a3)), ((struct s_140001440_32 *)(v7)));
        if (*(uint8_t *)v46 == 1) {
            v47 = *(uint32_u *)&g_149e40edc;
            *(uint128_t *)a8 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            return;
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint8_t *)local_188 = 0;
        } else {
            v48 = (uint8_t)sub_1446acd80(a3, ((struct s_1400535c0_34 *)(v7)), v2, ((void *)(a8)));
            *(uint8_t *)local_188 = v48;
            if (v48 != 0) {
                return;
            }
        }
    continue_b19:
        v49 = v4 + 1;
        v4 = v49;
    } while ((int32_t)v4 < v5);
    return;
}

void sub_1446acc30(void *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    bool v4;

    if (a3 > 3) {
        v1 = 0x3f666666;
        v2 = 0x40400000;
    } else {
        v3 = (uint32_t)a3 << 2;
        v1 = *(uint32_u *)(g_14666da98 + v3);
        v2 = *(uint32_u *)(g_14666da88 + v3);
    }
    v4 = a4 != 1;
    if (!v4) {
        v1 = 0x3f4ccccd;
    }
    if (!v4) {
        v2 = 0x3f800000;
    }
    *(uint32_u *)a1 = v1;
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_1446acc90(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_149e40ee0;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

int32_t sub_1446acd10(struct s_1446acd10_0 *a1, struct s_1446acd10_1 *a2)
{
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_38);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_48);
    return sub_1446ad5c0(a1, a2, local_38, local_48);
}

int8_t sub_1446acd80(struct class_1462e68f0 *a1, struct s_1446acd80_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v24, v26,
        v28, v29, v30, v31, v32, v34, v37, v38, v39, v40, v41, v42, v45;
    void *v2;
    float v3, v16, v22, v23, v25, v27, v35, v43, v44;
    uint64_t v19, v33;
    uint8_t v36;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_128 = v1;
    sub_144dc3790(&local_128, local_1c8);
    v2 = ((char *)((void *)a2)) + 112;
    local_138 = *(uint128_t *)v2;
    sub_144dc3790(&local_138, &local_d8);
    v3 = *(float_u *)&g_149e40ed4;
    v4 = v_fsub32x4(*(uint128_t *)local_1c8, local_d8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v3 * v3) {
        return 0;
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > *(float_u *)&g_149e40ed8), 1)) {
        return 0;
    }
    v14 = *(uint32_u *)&g_149e40ee8;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = as_f32((uint32_t)*(uint128_u *)&g_149e40efc);
    local_148 = v1;
    sub_144dc3790(&local_148, local_1c8);
    *(uint128_t *)local_1c8 = 0;
    v17 = *(uint128_t *)local_1c8;
    local_f8 = 0;
    sub_1446ad230(a1, ((struct s_140051d40_34 *)(a2)), local_e8, &local_f8, ((uint64_t)(local_1c8)), ((uint64_t)(local_108)), ((uint64_t)(a3)));
    v18 = *(uint128_t *)local_1c8;
    v19 = *(uint64_u *)atan2f;
    v20 = ((fn_t)v19)(v18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1c8[4]);
    v21 = *(uint128_t *)local_108;
    v22 = as_f32((uint32_t)v20) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v19))(v21 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_108[4]));
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    v27 = f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26));
    if (__builtin_expect(!!(*(int32_u *)&g_149e410fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e410fc);
        if (*(uint32_u *)&g_149e410fc == -1) {
            *(float_u *)&g_149e410f8 = *(float_u *)&g_149e40ef8 * 0.017453292f;
            sub_1455db934(&g_149e410fc);
        }
    }
    if (*(float_u *)&g_149e410f8 > v27) {
        return 0;
    }
    local_1d8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v28 = VCALL(a2, 66)(a2);
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(a1,   &v29);
    v30 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v29));
    v31 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v28));
    local_158 = *(uint128_t *)v2;
    sub_144dc3790(&local_158, &local_118);
    v32 = local_118;
    local_178 = v21;
    local_168 = v32;
    local_188 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    local_198 = v17;
    local_1a8 = v18;
    local_1b8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v33 = sub_144b5b000(&local_1d8, &local_168, &local_178, &local_188, ((uint64_t)(&local_198)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)));
    if ((uint8_t)v33 != 0) {
        v34 = local_1d8;
        if ((v_fcmp_ugt32x4(v34, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v35 = as_f32((uint32_t)*(uint128_u *)&g_149e40f04);
            v36 = 1;
            v37 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = rcpps(v15);
            v42 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v34), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)a4 = v42;
            v43 = *(float_u *)&g_149e40f08;
            v44 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < v43), 0, 32), (uint128_t)as_u32(v43), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149e40f0c, as_f32((uint32_t)v42)))));
            *(uint128_t *)a4 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
            if (*(uint8_t *)a3 != 1) {
                return v36;
            }
            v45 = (uint128_t)as_u32(v44 * v35);
            *(uint128_t *)a4 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            return v36;
        }
    }
    return 0;
}

void sub_1446ad230(struct class_1462e68f0 *a1, struct s_1446ad230_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v5, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    void *v3, *v4, *v10;
    struct s_1446ad230_32 *v6;
    struct s_1446ad230_33 *v7;
    struct s_1446ad230_34 *v8;
    uint32_t v9, v11, v12, v15;
    uint64_t v13, v26;
    uint8_t local_1ac[4];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[92];

    v1 = *(uint32_u *)&g_149e40ee8;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a6;
    v4 = (void *)a5;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_128);
    *(uint128_t *)v4 = *(uint128_t *)local_128;
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_148, local_128);
    *(uint128_t *)a3 = v_fmuladd32x4(v2, *(uint128_t *)v4, *(uint128_u *)local_128);
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_128);
        *(uint128_t *)v3 = *(uint128_t *)local_128;
    } else {
        v5 = *(uint128_t *)(sub_144e63d10(a2->f0x9c_32) + 1568);
        *(uint128_t *)v3 = v5;
        v6 = (struct s_1446ad230_32 *)sub_144dd79f0(a2->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1446ad230_33 *)v6->f0x11e8_64;
        if (v7 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
            if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_128[64], *(uint32_u *)&local_128[88]) != 0) {
                v8 = (struct s_1446ad230_34 *)v6->f0x13b0_64;
                v9 = (int16_t)v7->f0x28f8_16;
                v10 = ((char *)((void *)a2)) + 112;
                local_158 = *(uint128_t *)v10;
                v11 = v8->f0x14_32;
                v12 = v11 <= v9 ? 0 : v9;
                sub_144dc3790(&local_158, local_138);
                v13 = sub_1409828c0(v8, local_138, v12);
                if ((uint32_t)v13 < v8->f0x14_32) {
                    local_168 = *(uint128_t *)v10;
                    sub_144dc3790(&local_168, local_188);
                    sub_145311020(v8, local_128, local_188, (uint32_t)v13);
                    *(uint128_t *)local_128 = 0;
                    v14 = *(uint128_t *)local_128;
                    v15 = *(uint32_u *)&g_149e40f10;
                    v16 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = rsqrtps(v18);
                    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
                    local_198 = v_fmul32x4(v20, v2);
                    local_178 = *(uint128_t *)v10;
                    sub_144dc3790(&local_178, local_1a8);
                    sub_1453110b0(v8, local_1a8, &local_198, a4, ((uint64_t)(local_128)), ((uint64_t)(local_1ac)), (uint32_t)v13, v15, 0, 0, 0, 0, 0, 0);
                    v21 = v_fsub32x4(*(uint128_t *)a4, v14);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    *(uint128_t *)v3 = v_fmul32x4(v20, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000));
                    v26 = sub_1446ad5c0(((struct s_1400016d0_33 *)(a1)), a2, v4, v3);
                    *(uint8_t *)a7 = v26;
                }
            }
        }
    }
    return;
}

int32_t sub_1446ad5c0(struct s_145464da0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1446ad5c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = (struct s_1446ad5c0_32 *)sub_145464da0(a1);
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) == 0), 0)) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_14580c040(&local_38, v1, 1);
            v3 = *(uint128_t *)a3;
            v4 = *(uint128_u *)a4;
            v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 5, 5), v_shuffle32x4(v4, v4, 1, 2, 3, 0));
            v6 = (uint32_t)v5;
            v7 = local_38;
            v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 1, 1), v_shuffle32x4(v3, v3, 1, 2, 7, 4));
            v9 = (uint32_t)v8;
            if (((v_fcmp_olt32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ ((v_fcmp_olt32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1446ad680(struct s_1446ad680_0 *a1)
{
    struct s_1446ad680_32 *v1;
    struct s_1446ad680_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1446ad680_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1446ad680_33 *)v1->f0x2f8_64;
            if (v2 != NULL) {
                if (v2->f0x1dc_f32 > 1e-6f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1446ad6c0(void *a1, void *a2, uint32_t a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144e40a00_0 *v7;
    uint128_t local_78;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(a3);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_144e40a00(v7, &local_78);
        v9 = local_78;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = (uint128_t)as_u32(a4);
        v8 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    }
    if ((v_fcmp_ugt32x4(v6, u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v6, v8)) != 0) {
            v15 = (uint128_t)as_u32(a4);
            v16 = rcpps(v6);
            v17 = *(uint128_t *)a1;
            *(uint128_t *)a1 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v8, u128(0x4040000040400000, 0x4040000040400000)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v6)), v_fsub32x4(*(uint128_t *)a2, v17), v17);
            return;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

uint128_t sub_1446ad850(void *a1, struct s_1446ad850_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t v1, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t v2;
    struct s_1446ad850_33 *v3;
    uint32_t v4;
    struct s_1446ad850_32 *v5;
    bool v9;
    float v19, v20;
    struct s_144e40a00_0 *v21;
    uint128_t local_d8;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    if (a2->f0x30_8 != 3) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = a2->f0x9c_32;
        v3 = (struct s_1446ad850_33 *)sub_144d9f7c0(v4);
        v5 = (struct s_1446ad850_32 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v2 = (v5->f0xe4a_8 & 4) >> 2;
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_d8);
    local_b8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    v7 = local_88;
    if (v2 == 0) {
        v8 = v_fsub32x4(v1, v7);
        v9 = v3 == NULL;
        v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        if (__builtin_expect(!!(((a5 ^ 1) | v9) != 0), 0)) {
            if (v9) goto L_b18;
        } else if (0.1f >= v3->f0x14a0_f32) {
            v15 = v_fsub32x4(local_d8, v7);
            v16 = v_fmul32x4(v15, v15);
            v17 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
        }
        if ((uint8_t)sub_1450a1410(v3) != 0) {
            sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_c0)), ((struct s_140341340_1 *)(((char *)((void *)v3)) + 5264)), v3->f0x1318_32);
            if (1e-6f > *(float_u *)&local_c0[4]) {
                v16 = v_fmul32x4(v8, v8);
                v17 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
            }
        }
        if (v3->f0x14a0_f32 >= 0.101f) {
        L_b18:
            v21 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v21 != NULL) {
                sub_144e40a00(v21, &local_98);
                v22 = local_98;
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v14);
            }
        }
        v27 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v7, local_d8)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fcmp_uge32x4(v29, 0);
        if (__builtin_expect(!!(((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0) | v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            return v29;
        }
        v33 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35), v_fmuladd32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0xc1700000c1700000, 0xc1700000c1700000)), u128(0xc1700000c1700000, 0xc1700000c1700000));
        if ((((v32 & u128(0x8000000080000000, 0x8000000080000000)) != 0) | (uint8_t)a4) == 0) {
            v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            return insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v29))), 0, 32);
        }
        return insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v29))), 0, 32);
    }
    v39 = v_fsub32x4(local_d8, v7);
    v17 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
}

float sub_1446adbb0(void *a1, int32_t a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v9;
    struct s_1446adbb0_32 *v2;
    uint32_t v3, v5, v8;
    int32_t v4, v6, v7;
    float v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1446adbb0_32 *)a5;
    local_b8 = v1;
    sub_144dc3790(&local_b8, &local_98);
    v3 = v2->f0xc80_32;
    v4 = a2 + 5;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0xffffffff00000000;
    local_c8 = v1;
    v5 = (a2 > 2 ? a2 : 2) - 2;
    v6 = v3 - 1;
    v7 = v4 >= v6 ? v6 : v4;
    sub_144dc3790(&local_c8, &local_a8);
    local_d8 = local_a8;
    sub_14362b5e0(a4, ((struct s_140b009e0_33 *)(local_88)), &local_d8, v2, v5, v7);
    v8 = *(uint32_u *)&local_88[20];
    v9 = sub_14362bb10(a4, *(uint32_u *)&local_88[16], v8, 0.0, v6, ((uint64_t)(v2)));
    local_e8 = local_98;
    v10 = as_f32((uint32_t)v9) + (a3 + as_f32((uint32_t)sub_1446adcf0(&local_e8, v8, v2)));
    return v10;
}

uint128_t sub_1446adcf0(void *a1, int32_t a2, struct s_1446adcf0_2 *a3)
{
    int32_t v1, v2;
    bool v3, v5;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    void *v6;

    v1 = a3->f0xc80_32;
    v2 = v1 - 1;
    v3 = v2 <= a2;
    if ((v3 | (a2 < 2)) != 1) {
        return 0;
    }
    v4 = *(uint128_t *)a1;
    v5 = a2 > 1;
    if (!(v5)) {
        v19 = a3->f0x2c_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = 0;
        } else {
            v21 = rcpps(v20);
            v22 = *(uint128_t *)a3;
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fsub32x4(v22, *(uint128_u *)(((char *)((void *)a3)) + 32)));
            v18 = v_fmul32x4(v_fsub32x4(v22, v4), v23);
        }
    } else {
        v6 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)v2 << 5);
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(uint128_t *)v6;
        if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = rcpps(v8);
            v11 = v_fmuladd32x4(v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10));
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)(v1 - 2) << 5)), v9);
        } else {
            if (v1 < 3) {
                return 0;
            }
            v12 = v_fsub32x4(v9, *(uint128_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)(v1 - 3) << 5)));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
        }
        v17 = v_fmul32x4(v11, v12);
        v18 = v_fmul32x4(v_fsub32x4(v9, v4), v17);
    }
    v24 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v3) {
        v27 = insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), 0.0f)), 0, 32);
    } else {
        v27 = 0;
    }
    if (!v5) {
        v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)), v26, v27);
    }
    return v27;
}

uint128_t sub_1446ade60(void *a1, struct s_1446ade60_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v7, v9, v12, v13, v14;
    float v5, v6;
    struct s_14362b5e0_3 *v8;
    uint32_t v10, v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint128_t local_98;
    uint8_t local_88[24];

    v1 = *(uint128_t *)a1;
    local_c8 = v1;
    sub_144dc3790(&local_c8, &local_138);
    if (a2 != NULL && a2->f0x30_8 == 3) {
        if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3658) & 4) != 0) {
            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_d8, local_b8);
            local_e8 = v1;
            sub_144dc3790(&local_e8, &local_98);
            v2 = v_fsub32x4(*(uint128_t *)local_b8, local_98);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        }
    }
    v7 = local_138;
    v8 = (struct s_14362b5e0_3 *)a5;
    *(uint128_t *)local_b8 = 0;
    local_f8 = v7;
    *(uint64_u *)&local_b8[16] = 0xffffffff00000000;
    sub_14362b5e0(a4, ((struct s_140b009e0_33 *)(local_b8)), &local_f8, v8, 0xffffffff, 0xffffffff);
    *(uint128_t *)local_88 = 0;
    v9 = *(uint128_t *)a3;
    *(uint64_u *)&local_88[16] = 0xffffffff00000000;
    local_108 = v9;
    sub_14362b5e0(a4, ((struct s_140b009e0_33 *)(local_88)), &local_108, v8, 0xffffffff, 0xffffffff);
    v10 = *(uint32_u *)&local_b8[20];
    v11 = *(uint32_u *)&local_88[20];
    v12 = sub_14362bb10(a4, *(uint32_u *)&local_b8[16], v10, *(uint32_u *)&local_88[16], v11, ((uint64_t)(v8)));
    local_118 = v7;
    v13 = sub_1446adcf0(&local_118, v10, v8);
    local_128 = v9;
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)v12) - as_f32((uint32_t)sub_1446adcf0(&local_128, v11, v8))), 0, 32);
    return v14;
}

float sub_1446ae080(uint128_t a1, uint128_t a2)
{
    uint64_t v1;
    float v2;
    uint8_t local_20[8];

    v1 = sub_140a422f0(a2);
    sub_1457c9680(((struct s_140005030_32 *)(local_20)), (uint8_t)v1);
    v2 = *(float_u *)local_20 + 0.075f;
    return as_f64(v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_20[4] + -0.075f, as_f32((uint32_t)a1)))));
}

float sub_1446ae0e0(float a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t local_20[8];

    v1 = sub_140a422f0(a2);
    sub_1457c9680(((struct s_140005030_32 *)(local_20)), (uint8_t)v1);
    return f32_min_x86(a1, *(float_u *)&local_20[4]);
}

int8_t sub_1446ae120(struct s_1446ae120_0 *a1, void *a2, struct s_1446ae120_2 *a3)
{
    struct s_1446ae120_33 *v1;
    uint32_t v2, v21;
    struct s_1446ae120_34 *v3;
    void *v4, *v6;
    int32_t v5;
    uint128_t v7, v9, v12, v13, v14, v18, v20;
    uint64_t v8;
    uint8_t v10, v11;
    float v15, v16, v17, v19;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_1446ae120_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1616))), 252);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x5f4_8 != 1) {
        return 0;
    }
    v2 = v1->f0x178_32;
    v3 = (struct s_1446ae120_34 *)v1->f0x528_64;
    if (((v3 == NULL) | ((int32_t)v2 < 0)) != 0 || v2 >= v3->f0x8_16) {
        return 0;
    }
    a1->f0xb5_8 = (int8_t)v1->f0x909_8 > (int8_t)v1->f0x908_8;
    v4 = ((char *)(a2)) + 112;
    local_98 = *(uint128_t *)v4;
    sub_144dc3790(&local_98, local_68);
    local_a8 = 0;
    v5 = (uint32_t)sub_140650390(local_68, &local_a8, v3, 3.4028235e38f);
    a1->f0xb0_32 = v5;
    v6 = (void *)v3->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_14267dfe0)(((char *)(v6)) + (uint64_t)(uint32_t)v5 * 80,   &v7);
    a1->f0x98_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 1.5f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v7))), 0, 32));
    ((void (*)(FD_ANYARGS))sub_14267dfe0)(((char *)(v6)) + (int64_t)(int32_t)v2 * 80,   &v8,   &v9);
    a1->f0x9c_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v9))), 0, 32));
    v10 = v1->f0x6ec_8;
    v11 = a1->f0xb4_8;
    if (v10 != 1) {
        if (v11 != 0 && (int32_t)a1->f0xac_32 <= v5) {
            local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_b8, &local_78);
            local_c8 = *(uint128_t *)v4;
            sub_144dc3790(&local_c8, &local_88);
            v12 = v_fsub32x4(local_78, local_88);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = v1->f0x6d8_f32;
            v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            v19 = v1->f0x6e0_f32;
            v20 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v19) & 0x7fffffff)), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) / v19), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            a1->f0xa0_f32 = f32_fma(as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32))), v1->f0x6dc_f32 - v17, v17);
        }
    } else if (v11 == 0) {
        if (0.0f >= a1->f0xa0_f32) {
            a1->f0xa4_32 = v1->f0x6e4_32;
            v21 = v1->f0x6e8_32;
            a1->f0xac_32 = v21;
        }
    }
    a1->f0xb4_8 = v10;
    return 1;
}

uint64_t sub_1446ae400(struct s_1446ae400_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v10;
    struct s_1446ae400_32 *v2;
    bool v3;
    uint64_t v5, v9;
    struct s_1446ae400_33 *v6;
    uint8_t v7, v8;
    void *v11;
    uint8_t local_5dac[224];
    uint8_t local_5cc8[23680];

    __chkstk();
    v1 = a1->f0x9c_32;
    v2 = (struct s_1446ae400_32 *)sub_144dd79f0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
        v5 = 0;
        v6 = NULL;
    } else {
        v6 = (struct s_1446ae400_33 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(v2)), 0);
        sub_140edc170(((struct s_140edc170_0 *)(local_5cc8)), a2);
        sub_143a89cd0(((struct s_143a89cd0_0 *)(local_5dac)));
        sub_1413b7e10(((struct s_1413b7e10_0 *)(local_5dac)), ((struct s_140edcaa0_0 *)(local_5cc8)), a1);
        v7 = (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[176], 0) & (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[180], 0);
        v8 = v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[216], 0) & v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[220], 0);
        v9 = ((uint32_t)(uint8_t)~(uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[116], 0) & (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[120], 0)) & 1) << 14;
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[124], 0) & (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)&local_5dac[128], 0)) & 1) == 0) {
            if ((v7 & 1) == 0) {
                v9 = v9 | 0x28000;
            } else {
                v9 = v9 | 0x8000;
            }
        } else if ((v7 & 1) == 0) {
            v9 = v9 | 0x20000;
        }
        v5 = (v8 & 1) != 0 ? v9 : v9 + 0x40000;
        v10 = v2->f0xa8_64;
        if (__builtin_expect(!!(((uint8_t)v10 & 0x40) != 0), 0)) {
            v5 = v5 | 0x10000;
            v5 = v5 | ((uint64_t)(v10 & 0x80) << 25);
            if (v6 != NULL) {
                v5 = (v6->f0x92_8 & 0x30) != 0 ? v5 | 0x1000 : v5;
            }
            return v5;
        }
        v4 = a1->f0x9c_32;
    }
    v11 = *(ptr_u *)(sub_144e63d10(v4) + 2344);
    if (v11 != NULL && *(uint8_t *)(((char *)(v11)) + 12) == 4) {
        v5 = *(uint8_t *)(((char *)(v11)) + 298) != 0 ? v5 | 0x10000 : v5;
    }
    if (!v3) {
        v10 = v2->f0xa8_64;
        v5 = v5 | ((uint64_t)(v10 & 0x80) << 25);
    }
    if (v6 != NULL) {
        v5 = (v6->f0x92_8 & 0x30) != 0 ? v5 | 0x1000 : v5;
    }
    return v5;
}

void sub_1446ae5e0(struct s_1446ae5e0_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1->f0x8_32 != 2), 0)) {
        sub_1409c7a60(a1, a2); return;
    }
    a1->f0xc_32 = (uint8_t)sub_140a422f0(a2);
    return;
}

struct s_1446ae610_0 *sub_1446ae610(struct s_1446ae610_0 *a1)
{
    a1->f0x30_64 = 0x400000001;
    a1->f0x28_64 = 0x3f0000003f800000;
    return a1;
}

void sub_1446ae630(struct s_1446ae630_0 *a1, struct s_1446ae630_1 *a2)
{
    struct s_1446ae630_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v25;
    float v7, v13, v20, v24;
    void *v23;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];

    v1 = (struct s_1446ae630_32 *)a2->f0x20_64;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_c8);
    v2 = local_c8;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v15 = local_d8;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    v16 = v_fsub32x4(v15, v3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
    sub_1457c8c20(((struct s_1457c8c20_0 *)(local_b0)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, v14);
    v22 = sub_1457c8c00(((struct s_14001b8c0_0 *)(local_b0)), v21, as_f32((uint32_t)v14) - as_f32((uint32_t)v8), 0.0f);
    v23 = ((char *)((void *)a2)) + 40;
    v24 = as_f32((uint32_t)v8) + as_f32((uint32_t)v22);
    v25 = sub_144e2d5a0(((struct s_140341340_1 *)(v23)), v1, local_f8, 2, 0);
    *(uint32_u *)local_f8 = ~insert128(v8, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v24)), 0, 32);
    *(uint32_u *)&local_f8[12] = 5;
    *(uint64_u *)&local_f8[4] = 0x23f000000;
    sub_14181e290(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    VCALL(a1, 137)(a1, local_f8);
    return;
}

int8_t sub_1446ae890(struct s_1446ae890_0 *a1, struct s_1446ae890_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29;
    int32_t v5, v30;
    void *v6;
    float v22;
    uint128_t local_88;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2)   != 0), 1)) {
        v1 = sub_1453c3690(((struct class_1465ad8c0 *)(((char *)(a3)) + 32)), a4);
        if ((((int32_t)v1 < 0) | ((uint8_t)sub_14414ab00(((struct s_140e6e5a0_32 *)(a2->f0x4b0_64))) ^ 1)) == 0) {
            VCALL(a2, 15)(a2, &local_88, (uint32_t)v1, 1);
            v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x4a1_8);
            v3 = local_88;
            v4 = *(uint128_t *)a1;
            if ((uint8_t)v2 != 0 || a1->f0xc_32 == 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
                *(uint128_t *)a1 = v_shuffle32x4(v3, v4, 0, 1, 2, 7);
                a1->f0xc_32 = 1;
                return 0;
            }
            v5 = a5;
            if (a1->f0x18_32 == 0) {
                v6 = ((char *)((void *)a1)) + 16;
                v7 = rcpps(u128(0x4000000040000000, 0x4100000040000000));
                *(uint128_t *)v6 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4000000040000000, 0x4100000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v_fsub32x4(*(uint128_t *)v6, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f0000003f000000, 0x400000003f000000)), 4, 5, 2, 3);
            }
            v8 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
            if (!(0.0f > as_f32((uint32_t)v3) * as_f32((uint32_t)v4)) || (v9 = v_fcmp_olt32x4(v_shuffle32x4(v3, v4, 5, 1, -1, -1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)), (v_shuffle32x4(v9, v9, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0)) {
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                v11 = (uint32_t)v4;
                v12 = (uint32_t)v3;
                v13 = (uint128_t)as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(0, v14);
                v16 = (uint128_t)as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8));
                v17 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
                v18 = v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v17);
                v19 = v_fcmp_une32x4(0, v18) & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v15, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
                    v20 = v3;
                } else {
                    v20 = v_shuffle32x4(v4, v17, 4, 1, 2, 3);
                }
                v21 = v_shuffle32x4(v4, v20, 4, 1, 2, 3);
            } else {
                if (!(0.0f > as_f32((uint32_t)v3))) {
                    v22 = f32_min_x86(0.25f, as_f32((uint32_t)v3));
                } else {
                    v22 = f32_max_x86(-0.25f, as_f32((uint32_t)v3));
                }
                a1->f0x0_f32 = v22;
                v21 = *(uint128_t *)a1;
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            }
            v23 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
            v24 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
            v25 = v_fsub32x4(v23, v24);
            v26 = ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(0, v25);
            v27 = v_fmuladd32x4(v26, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v8), v24);
            v28 = v_fsub32x4(v23, v27);
            v29 = v_fcmp_une32x4(0, v28) & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(v26, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
            if (((uint8_t)v30 & 1) != 0) {
                v3 = v_shuffle32x4(v21, v27, 0, 5, 2, 3);
            }
            *(uint128_t *)a1 = v_shuffle32x4(v21, v3, 0, 5, 2, 3);
            return 1;
        }
    }
    *(uint128_u *)&a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    return 0;
}

void sub_1446aebe0(struct s_1446aebe0_0 *a1, struct s_1440b0d00_2 *a2, uint8_t a3)
{
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30[8];
    uint64_t local_28;

    local_31 = a3;
    sub_140d8f3e0(local_30, a1->f0x9c_32);
    *(uint64_u *)local_30 = *(uint32_u *)local_30;
    sub_1440b0d00(&local_32, a1, a2);
    local_28 = local_32;
    sub_14262ca10(0x9812d033, &local_31, local_30, &local_28);
    return;
}

int8_t sub_1446aec50(struct s_1446aec50_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a2 == 0) {
        return 0;
    }
    if (a2 == 1) {
        if (a1 == NULL) {
            return 0;
        }
        if (a1->f0x30_8 == 3) {
            rax = sub_144e23920(a1->f0x9c_32);
            if ((uint8_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1446aec90(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    if (a2 != a4) {
        return 0;
    }
    return (a1 == a3) | (a2 != 1);
}

void sub_1446aecb0(struct s_1446aecb0_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    a1->f0x70_32 = 2;
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 96)), 0); return;
}

void sub_1446aece0(struct s_1446aece0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1446aece0_32 *v2;
    uint128_t local_18;

    v1 = a1->f0x70_32;
    if (!(v1 == 2)) {
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_1446aece0_32 *)a1->f0x68_64;
        if (v2 != NULL) {
            if (v2->f0x30_8 == 3) {
                v2 = (struct s_1446aece0_32 *)sub_145478e80(v2, 0, 0);
            }
            local_18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_18, a2);
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    }
    return;
}

uint64_t sub_1446aed40(struct s_1446aed40_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    struct s_1446aed40_32 *v3;

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v3 = (struct s_1446aed40_32 *)(uint64_t)v1;
    } else {
        if (v1 != 1) {
            return v1;
        }
        v3 = (struct s_1446aed40_32 *)a1->f0x68_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        if (v3->f0x30_8 == 3) {
            v3 = (struct s_1446aed40_32 *)sub_145478e80(v3, 0, 0);
        }
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    }
    *(uint128_t *)a2 = v2;
    return (uint64_t)v3;
}

int8_t sub_1446aedd0(uint8_t a1, struct s_1446aedd0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    struct s_1403e6780_0 *v2;
    struct s_1446aedd0_32 *v3;
    uint64_t v5;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return 0;
    }
    if ((a1 & 1) == 0) {
        return 0;
    }
    *(ptr_u *)a4 = a2;
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint64_u *)a3 = 0;
    } else {
        v3 = (struct s_1446aedd0_32 *)sub_1403e6780(v2, 1);
        *(ptr_u *)a3 = v3;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x1250_64;
            if (v4 != NULL) {
                v5 = VCALL(v4, 22)(v4);
                *(uint8_t *)v1 = v5;
                return 1;
            }
        }
    }
    v5 = 0;
    *(uint8_t *)v1 = v5;
    return 1;
}

int8_t sub_1446aee40(void *a1, uint32_t a2)
{
    return (a1 != NULL) & (a2 == 1);
}

void sub_1446aee50(struct s_1446aee50_0 *a1, void *a2)
{
    int32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x400_32;
    if (v1 <= 7) {
        v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 7);
        a1->f0x400_32 = v1 + 1;
        sub_145974420(((struct s_145974420_0 *)(v2)));
        sub_1446aecb0(((struct s_14001a900_33 *)(v2)), a2);
        *(uint32_u *)(((char *)(v2)) + 12) = 0;
        *(uint32_u *)(((char *)(v2)) + 20) = 0xffffffff;
        *(uint8_t *)(((char *)(v2)) + 29) = 0;
        *(uint8_t *)(((char *)(v2)) + 31) = 0;
        v3 = a1->f0x490_32;
        a1->f0x490_32 = v3 + 1;
        sub_145974400(((struct s_14143eff0_0 *)(((char *)((void *)a1)) + ((int64_t)v3 << 4) + 1040)));
        v4 = a1->f0x4d8_32;
        a1->f0x4d8_32 = v4 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v4 << 3) + 1176) = 0;
    }
    return;
}

int32_t sub_1446aef00(struct s_1446aef00_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4;

    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 12;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint32_u *)v2 == a2) {
            sub_1446ac1e0(a1, (uint32_t)v3);
            v4 = a1->f0x400_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 128;
    } while (v3 < (int32_t)v4);
    return v4;
}

int8_t sub_1446aef50(struct s_1446aef50_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((int64_t)v1 << 7) - 128;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + v3 + 104) == (uint64_t)a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 128;
        } else {
            break;
        }
    }
    return v4;
}

int32_t sub_1446aef90(struct s_1446aef90_0 *a1, struct s_1446aec50_0 *a2, uint32_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_1446aec50(a2, a3) == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = 0;
    for (;;) {
        if ((uint8_t)sub_1446aec90(((void *)(*(uint64_u *)(((char *)(v2)) - 8))), *(uint32_u *)v2, a2, a3) != 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 128;
    }
    return v3;
}

int32_t sub_1446af010(struct s_1446af010_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 12;
    v3 = 0;
    while (*(uint32_u *)v2 != 0) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 128;
    }
    return v3;
}

int8_t sub_1446af040(struct s_1446af040_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x400_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = sub_1446aee40(((void *)(a1->f0x68_64)), a1->f0x70_32);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
        v4 = (int64_t)v1 - 1;
        v5 = 0;
        v6 = ((char *)((void *)a1)) + 240;
        for (;;) {
            if (v4 == v5) {
                v5 = v1;
                break;
            }
            v2 = sub_1446aee40(((void *)(*(uint64_u *)(((char *)(v6)) - 8))), *(uint32_u *)v6);
            v5 = v5 + 1;
            if ((uint8_t)v2 != 0) break;
            v6 = ((char *)(v6)) + 128;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < (uint64_t)v1);
    }
    return v2;
}

int8_t sub_1446af0b0(struct s_1446af0b0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1446af0b0_32 *v4;
    struct s_1446af0b0_33 *v5;

    v1 = a1->f0x400_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) - 8)));
        if (v4 == NULL) goto continue_b7;
        if ((uint8_t)sub_1446aee40(v4, *(uint32_u *)v2) == 0 || *(uint32_u *)(((char *)(v2)) - 100) == 1) goto continue_b7;
        if (v4->f0x30_8 != 3) goto continue_b7;
        v5 = (struct s_1446af0b0_33 *)sub_145478e80(v4, 0, 0);
        if (v5->f0x30_8 == 3) {
            return 1;
        }
    continue_b7:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 128;
    } while (v3 < (uint64_t)v1);
    return 0;
}

uint64_t sub_1446af130(uint64_t a1, uint32_t a2)
{
    return a1 + ((uint64_t)a2 << 4) + 1040;
}

uint64_t sub_1446af140(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 4;
    *(uint128_u *)(((char *)(a1)) + v1 + 1040) = *(uint128_u *)a3;
    return v1;
}

int8_t sub_1446af160(uint32_t a1)
{
    return *(uint8_t *)(g_1466634dc + a1);
}

int8_t sub_1446af170(uint32_t a1)
{
    return *(uint8_t *)(g_1466634e9 + a1);
}

int32_t sub_1446af180(struct s_1446af180_0 *a1)
{
    struct s_1446af180_33 *v1;
    uint32_t v2;
    uint16_t v3;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = (struct s_1446af180_33 *)sub_144dd7540(a1->f0x9c_32);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x10_32;
    if (!((v3 >> 11) & 1) || v1->f0x8e8_64 == 0) {
        if (__builtin_expect(!!(sub_145234b10(v1) == 0 && (((uint8_t)v3 & 0x20) == 0 || v1->f0x898_64 == 0)), 0)) {
            return v2;
        }
    }
    return 0;
}

void sub_1446af200(struct s_1446af200_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x288_8;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e88 : (uint64_t)a1 + 0x2ce8), *(uint8_t *)(v1 == 0 ? (uint64_t)a1 + 0x2cea : (uint64_t)a1 + 0x2e8a));
    return;
}

void sub_1446af260(uint32_t a1, uint16_t a2, struct s_1446af260_2 *a3)
{
    a3->f0x0_32 = a1;
    a3->f0x4_16 = a2;
    return;
}

void sub_1446af270(struct s_1446af270_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x288_8;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e84 : (uint64_t)a1 + 0x2b10), *(uint8_t *)(v1 == 0 ? (uint64_t)a1 + 0x2b12 : (uint64_t)a1 + 0x2e86));
    return;
}

void sub_1446af2d0(struct s_1446af2d0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x288_8;
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(v1 != 0 ? (uint64_t)a1 + 0x2e8c : (uint64_t)a1 + 0x2b20), *(uint8_t *)(v1 == 0 ? (uint64_t)a1 + 0x2b22 : (uint64_t)a1 + 0x2e8e));
    return;
}

int32_t sub_1446af330(struct s_1446af330_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1446af330_32 *v1;
    struct s_1446af330_33 *v2, *v5;
    bool v3;
    struct s_1446af330_34 *v4;
    uint32_t v6, v7, v8, v9, v23, v35, v59, v60, v66, v67;
    uint128_t v10, v11, v12, v15, v25, v26, v27, v28, v29, v31, v32, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96;
    float v13, v14, v22, v58;
    uint8_t v16, v63;
    struct s_1446af330_39 *v17;
    struct s_1446af330_42 *v18;
    void *v19, *v20, *v24, *v34;
    int64_t v21, v36, v65;
    struct s_1446af330_43 *v30;
    struct s_1404856a0_0 *v33;
    struct s_1446af330_35 *v61;
    struct s_1446af330_36 *v62;
    int32_t v64;
    struct s_1446af330_37 *v68;
    uint8_t local_159[17];
    uint8_t local_148[24];
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1446af330_32 *)a5;
    *(uint64_u *)&local_148[16] = a4;
    v2 = (struct s_1446af330_33 *)v1->f0x68_64;
    if (__builtin_expect(!!((uint8_t)sub_1446aec50(v2, v1->f0x70_32) == 0), 0)) {
        return 2;
    }
    v3 = v2 == NULL;
    if (v3) {
        v4 = (struct s_1446af330_34 *)sub_145478e80(a1, 0, 0);
        v5 = NULL;
    } else {
        if (v1->f0x19_8 == 1) {
            if ((uint8_t)sub_1446af180(v2) != 0) {
                return 7;
            }
        }
        v4 = (struct s_1446af330_34 *)sub_145478e80(a1, 0, 0);
        if (v2->f0x30_8 != 3) {
            v5 = v2;
        } else {
            v5 = (struct s_1446af330_33 *)sub_145478e80(v2, 1, 0);
        }
    }
    if ((void *)v5 == v4) {
        v6 = 8;
    } else {
        v7 = a6;
        if (__builtin_expect(!!(v7 != 2), 0)) {
            if (v7 != 1) {
                return 6;
            }
            *(uint64_u *)&local_159[1] = ((uint64_u)(sub_144da6540(a1->f0x9c_32)));
            if (v3 || v2->f0x30_8 != 3) {
                v8 = 0;
            } else {
                v8 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v2->f0x9c_32) + 288)), 252) != -1;
            }
            if (v5 != NULL && (uint8_t)v8 == 0 && v4->f0x30_8 == 3) {
                v9 = v5->f0x9c_32;
                *(uint32_u *)&local_159[13] = v8;
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v9))), &local_a8);
                v10 = local_a8;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v4->f0x9c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), 0,   &v15);
                if (0.101f > as_f32((uint32_t)v15)) {
                    return 5;
                }
                v2 = (struct s_1446af330_33 *)v1->f0x68_64;
                v8 = *(uint32_u *)&local_159[13];
            }
            v16 = (uint8_t)sub_1446aedd0(v1->f0x1a_8, v2, &local_130, local_f0, ((uint64_t)(local_159)));
            if (((v16 ^ 1) | (uint8_t)v8) == 0 && *(uint8_t *)local_159 == 1) {
                v17 = ((struct s_1446af330_39 *)(*(ptr_u *)(local_130 + 4688)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 26))(v17)   != 0) {
                    if (*(uint32_u *)(v17->f0x478_64 + 3324) < 2) {
                        return 5;
                    }
                }
            }
            v18 = ((struct s_140702840_37 *)(*(ptr_u *)(*(uint64_u *)&local_159[1] + 2832)));
            if (v18 == NULL) {
                *(uint32_u *)&local_159[1] = 0;
                v19 = (void *)&g_14a024550;
                v20 = (void *)&g_14a024554;
            } else {
                v21 = sub_1446aec90(((void *)(v18->f0x78_64)), v18->f0x80_32, ((void *)(v1->f0x68_64)), v1->f0x70_32);
                if ((uint8_t)v21 == 0) {
                    *(uint32_u *)&local_159[1] = 0;
                    v19 = (void *)&g_14a024550;
                    v20 = (void *)&g_14a024554;
                } else {
                    *(uint32_u *)&local_159[1] = (v21 & 0xffffffffffffff00) | 1;
                    v19 = (void *)&g_14a024558;
                    v20 = (void *)&g_14a02455c;
                }
            }
            v22 = *(float_u *)v19;
            v23 = *(uint32_u *)v20;
            v24 = *(ptr_u *)&local_148[16];
            *(uint32_u *)v24 = 0;
            sub_1446b02b0(a1, v1, v24, local_148, ((uint64_t)(&local_128)));
            *(uint128_t *)a2 = *(uint128_t *)local_148;
            *(uint128_t *)a3 = local_128;
            if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
                if (v22 > 0.0f) {
                    if (v16 == 0 || *(uint8_t *)local_159 != 1) {
                        v25 = *(uint128_t *)local_148;
                        v26 = (uint128_t)as_u32(v22 * v22);
                        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        v27 = v_fsub32x4(local_b8, v25);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 1;
                        }
                    } else {
                        v30 = (struct s_1446af330_43 *)local_130;
                        v31 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        v32 = (uint128_t)as_u32(v22 * v22);
                        v33 = (struct s_1404856a0_0 *)v30->f0x1250_64;
                        v34 = ((char *)((void *)v30)) + 32;
                        v35 = 0;
                        for (;;) {
                            if (sub_1406104c0(((struct class_1465ad8c0 *)(v34)), v35, 1) == 0) goto continue_b54;
                            if (__builtin_expect(!!(v35 == 19), 0)) {
                                v36 = (uint64_t)local_148;
                            } else {
                                v36 = ((uint64_t)(sub_1404856a0(v33, v35)));
                            }
                            v37 = *(uint128_t *)v36;
                            local_118 = v31;
                            sub_144dc3790(&local_118, &local_108);
                            v38 = v_fsub32x4(local_108, v37);
                            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        continue_b54:
                            if (v35 == 19) {
                                return 1;
                            }
                            v35 = v35 + 1;
                        }
                    }
                }
                if (a7 == 6) {
                    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)*(uint32_u *)(g_14a0245b0 + ((uint64_t)*(uint8_t *)&local_159[1] << 2)) ^ u128(0x8000000080000000, 0x8000000080000000))) > *(float_u *)*(uint64_u *)&local_148[16]), 0)) {
                        return 1;
                    }
                }
            }
            v41 = v_fsub32x4(local_128, *(uint128_u *)local_148);
            sub_1446b0550(&local_c8, a1);
            v42 = local_c8;
            v43 = v_fmul32x4(v41, v41);
            v44 = v_fmul32x4(v42, v42);
            v45 = v_fmul32x4(v42, v41);
            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = rsqrtps(v48);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
            v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
            v53 = rsqrtps(v52);
            v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
            v55 = v_fmul32x4(v50, v50);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
            return (uint64_t)((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), v_fmul32x4(v57, u128(0x42652ee142652ee1, 0x42652ee142652ee1))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) * 3;
        }
        v58 = *(float_u *)&g_14a024580;
        v59 = *(uint128_u *)&g_14a024584;
        sub_1446aece0(v1, local_148);
        local_d8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_d8, &local_128);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            *(uint128_t *)a2 = *(uint128_t *)local_148;
        } else {
            if (v5->f0x30_8 == 2) {
                if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
                    return 10;
                }
            }
            *(uint128_t *)a2 = *(uint128_t *)local_148;
            if (v5->f0x30_8 == 3) {
                v60 = v5->f0x9c_32;
                if ((uint8_t)sub_144ed25d0(v60) != 0) {
                    v61 = (struct s_1446af330_35 *)sub_1453d82c0(v60);
                    v62 = (struct s_1446af330_36 *)sub_144da10f0(v60);
                    v63 = 1;
                    if ((v62->f0x195_8 & 0x40) != 0) {
                        v64 = v62->f0x188_32;
                        if (v64 >= 1) {
                            v65 = 0;
                            for (;;) {
                                v66 = *(uint32_u *)(((char *)((void *)v62)) + (v65 << 2) + 288);
                                if ((v66 & 0xffff0000) == 0xee0000) {
                                    v67 = v66;
                                    break;
                                }
                                v65 = v65 + 1;
                                if ((uint64_t)v64 == v65) {
                                    v67 = 0xffffffff;
                                    break;
                                }
                            }
                            v63 = v67 == -1;
                        }
                    }
                    if (__builtin_expect(!!(v61 == NULL), 1)) {
                        return 9;
                    }
                    v68 = (struct s_1446af330_37 *)sub_1439ad640(v61->f0x8_64);
                    if ((v63 & (uint8_t)sub_144eb5740(v68->f0x0_16, v68->f0x8_16)) == 0) {
                        return 9;
                    }
                }
            }
        }
        v69 = *(uint128_t *)local_148;
        v70 = local_128;
        if (!(v58 > 0.0f) || (v71 = v_fsub32x4(v70, v69), v72 = (uint128_t)as_u32(v58 * v58), v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7), v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            v75 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v76 = v_fsub32x4(v69, v70);
            v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v75);
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmul32x4(v83, v76), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v88 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
            v89 = rsqrtps(v88);
            v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v92 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
            v93 = rsqrtps(v92);
            v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
            v95 = v_fmul32x4(v90, v90);
            v96 = v_fmuladd32x4(v_fmul32x4(v95, v95), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = v_select32x4(v90, v_fmuladd32x4(v_fneg32x4(v96), v94, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v96, v94));
            v23 = v59;
            return (uint64_t)((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), v_fmul32x4(v57, u128(0x42652ee142652ee1, 0x42652ee142652ee1))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) * 3;
        }
        v6 = 1;
    }
    return v6;
}

int32_t sub_1446afc50(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1446afc50_32 *v1;
    float v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = (struct s_1446afc50_32 *)sub_1446b0290(a1, a2);
    v2 = *(float_u *)&g_14abce284;
    *(uint64_u *)local_28 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    *(uint32_u *)&local_28[8] = v3;
    *(uint32_u *)&local_28[12] = a3;
    if (__builtin_expect(!!(a3 == 3), 1)) {
        if (*(float_u *)&g_14a02459c >= v2 - *(float_u *)local_28) {
            *(uint32_u *)&local_28[12] = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v4 = 3;
            v5 = 0;
        }
    } else if (a3 != 0) {
        v4 = a3;
        v5 = 0;
    } else {
        *(float_u *)local_28 = v2;
        v5 = 1;
        v4 = 0;
    }
    *(uint8_t *)&local_28[8] = v5;
    sub_1446b02a0(a1, a2, local_28);
    return v4;
}

int32_t sub_1446afce0(void *a1, uint32_t a2, struct s_1446afce0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1446afce0_33 *v1;
    struct s_1446afce0_34 *v2;
    float v3, v10, v16, v19, v20, v45, v46, v48;
    struct s_1446afce0_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v42, v43, v44, v47;
    struct s_1446afce0_36 *v11;
    struct s_1446afce0_38 *v12;
    struct s_1446afce0_40 *v13;
    uint32_t v14, v38, v39;
    uint64_t v15;
    void *v21;
    struct s_1446afce0_41 *v40;
    struct s_144e2d5a0_0 *v41;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint32_u *)(sub_1446b0290(a1, a2) + 12) != 0) {
        return 0;
    }
    v1 = (struct s_1446afce0_33 *)sub_1432e8e40(((char *)(a1)) + 80, a2);
    v2 = (struct s_1446afce0_34 *)v1->f0x68_64;
    if (__builtin_expect(!!((uint8_t)sub_1446aee40(v2, v1->f0x70_32) == 0), 1)) {
        return 2;
    }
    if (v2 == NULL) {
        return 9;
    }
    if (v2->f0x30_8 == 3) {
        v2 = (struct s_1446afce0_34 *)sub_145478e80(v2, 1, 0);
        if (v2 == NULL) {
            return 9;
        }
    }
    v3 = as_f32(a6);
    v4 = (struct s_1446afce0_35 *)sub_144da6540(a3->f0x9c_32);
    if (as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14a0245cc ^ u128(0x8000000080000000, 0x8000000080000000))) > v3) {
        return 6;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_78);
    v5 = local_78;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8)));
    v11 = (struct s_1446afce0_36 *)sub_145478e80(a3, 0, 0);
    if (v11->f0x30_8 == 3) {
        *(float_u *)local_a8 = v10;
        *(uint32_u *)&local_a8[12] = 5;
        *(uint64_u *)&local_a8[4] = 0x23f000000;
        if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_a8)), v11) == 0) {
            return 5;
        }
    }
    if ((uint8_t)sub_1446aedd0(v1->f0x1a_8, ((struct s_1400016d0_33 *)(v1->f0x68_64)), &local_b0, local_a8, ((uint64_t)(&local_b1))) != 0 && local_b1 == 1) {
        v12 = ((struct s_1446afce0_38 *)(*(ptr_u *)(local_b0 + 4688)));
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 26))(v12)   != 0 && *(uint32_u *)(v12->f0x478_64 + 3324) <= 1), 0)) {
            return 5;
        }
    }
    v13 = (struct s_1446afce0_40 *)v4->f0x2f8_64;
    if (v13 != NULL) {
        v14 = v13->f0xf4_32;
        if (v14 == 0) {
            return 12;
        }
        v15 = sub_144dc06c0(v14);
        if ((float)(int64_t)(uint64_t)(uint32_t)v15 * 0.001f > *(float_u *)&g_14a0245dc) {
            return 12;
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    sub_144dc3790(&local_98, local_a8);
    v16 = *(float_u *)&g_14a0245d0;
    v17 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a4);
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > v16 * v16) {
        return 4;
    }
    v20 = *(float_u *)&g_14a0245d4;
    if (v20 * v20 > v19) {
        return 7;
    }
    v21 = (void *)a5;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v11->f0x9c_32))), local_a8);
    v22 = *(uint128_t *)local_a8;
    v23 = v_fsub32x4(*(uint128_t *)v21, *(uint128_u *)a4);
    v24 = v_fmul32x4(v22, v22);
    v25 = v_fmul32x4(v23, v23);
    v26 = v_fmul32x4(v22, v23);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
    v34 = rsqrtps(v33);
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
    v36 = v_fmul32x4(v31, v31);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (as_f32((uint32_t)v_select32x4(v31, v_fmuladd32x4(v_fneg32x4(v37), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v35))) > *(float_u *)&g_14a0245d8 * 0.017453292f) {
        return 8;
    }
    v38 = v11->f0x9c_32;
    if (v11->f0x30_8 != 3) {
        v39 = v38;
    } else {
        v40 = (struct s_1446afce0_41 *)sub_144d9f7c0(v38);
        if (v40 == NULL) {
            v39 = v38;
        } else {
            v41 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v40);
            if (0.101f > as_f32((uint32_t)sub_144e2d5a0(v41, ((struct s_1400016d0_33 *)(v40->f0x8_64 & 0xfffffffffffffff0)), &local_b0, 0, 0))) {
                return 10;
            }
            v39 = v11->f0x9c_32;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v39))), &local_88);
    v42 = local_88;
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32);
    v48 = as_f32((uint32_t)v47) - v10;
    return f32_max_x86(as_f32((uint32_t)(insert128(v47, as_u32(v48), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v48) > *(float_u *)&g_14a0245e0 ? (uint32_t)11 : 1;
}

uint64_t sub_1446b01f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = *(uint128_u *)sub_1446b0290(a1, a2);
    v1 = sub_1446af170(a3);
    if (__builtin_expect(!!((uint8_t)sub_1446af160(a3) == 0), 1)) {
        *(uint32_u *)&local_38[4] = 0;
    } else {
        if (*(uint8_t *)&local_38[9] == (uint8_t)v1) {
            *(uint32_u *)&local_38[4] = 0;
            return sub_1446b02a0(a1, a2, local_38);
        }
        v2 = *(uint32_u *)&local_38[4];
        if (v2 == 0) {
            *(uint32_u *)&local_38[4] = *(uint32_u *)&g_14abbef40;
            return sub_1446b02a0(a1, a2, local_38);
        }
        v3 = sub_144dc06c0(v2);
        if (!((float)(int64_t)(uint64_t)(uint32_t)v3 * 0.001f > *(float_u *)&g_14a0245e4)) {
            return sub_1446b02a0(a1, a2, local_38);
        }
    }
    *(uint8_t *)&local_38[9] = v1;
    return sub_1446b02a0(a1, a2, local_38);
}

uint64_t sub_1446b0290(void *a1, uint32_t a2)
{
    return sub_1446af130(((uint64_t)(((char *)(a1)) + 80)), a2);
}

uint64_t sub_1446b02a0(void *a1, uint32_t a2, void *a3)
{
    return sub_1446af140(((char *)(a1)) + 80, a2, a3);
}

void sub_1446b02b0(struct s_1446b02b0_0 *a1, struct s_1446b02b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v12, *v14, *v16;
    struct s_1446b02b0_33 *v2;
    struct s_1446aedd0_1 *v3, *v21;
    uint64_t v4, v9, v13, v15, v17;
    uint8_t v5, v22;
    struct s_1446b02b0_34 *v6;
    uint32_t v7, v11, v23;
    struct s_1446b02b0_35 *v10;
    v256_t v18, v19, v20;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint8_t local_1e8[98];
    uint8_t local_180[12];
    uint8_t local_160[35];
    uint8_t local_138[112];
    uint8_t local_b8[102];

    v1 = (void *)a5;
    v2 = (struct s_1446b02b0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632))), 219);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_1446aedd0_1 *)a2->f0x68_64;
    } else {
        v3 = (struct s_1446aedd0_1 *)a2->f0x68_64;
        if (__builtin_expect(!!((uint8_t)sub_1446aec90(((void *)(v2->f0x308_64)), v2->f0x310_32, v3, a2->f0x70_32) != 0), 1)) {
            *(uint32_u *)a3 = v2->f0x440_32;
            *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v2)) + 1024);
            *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)v2)) + 1040);
            return;
        }
    }
    v4 = sub_1446aedd0(a2->f0x1a_8, v3, &local_1f8, local_1f0, ((uint64_t)(&local_1f9)));
    v5 = 1;
    if (__builtin_expect(!!((uint8_t)v4 != 0 && local_1f9 == 1), 1)) {
        v6 = (struct s_1446b02b0_34 *)local_1f8;
        v7 = v6->f0xf40_32;
        if (v7 == 0x1ffff) {
            v8 = (void *)v6->f0x1250_64;
            v9 = VCALL(v8, 23)(v8, a1, a4);
            v5 = (uint8_t)v9 ^ 1;
        } else {
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) != 0) {
                v12 = (void *)v6->f0x1250_64;
                v13 = VCALL(v12, 23)(v12, a1, a4);
                v5 = (uint8_t)v13 ^ 1;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v14 = (void *)v6->f0x1250_64;
                v15 = VCALL(v14, 23)(v14, a1, a4);
                v5 = (uint8_t)v15 ^ 1;
            } else if (v10->f0x0_64 == 0) {
                v16 = (void *)v6->f0x1250_64;
                v17 = VCALL(v16, 23)(v16, a1, a4);
                v5 = (uint8_t)v17 ^ 1;
            }
        }
    }
    v18 = *(v256_u *)a2;
    v19 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v20 = *(v256_u *)(((char *)((void *)a2)) + 64);
    local_1fa = v5;
    *(v256_u *)&local_1e8[64] = v20;
    *(v256_u *)&local_1e8[32] = v19;
    *(v256_u *)local_1e8 = v18;
    v21 = (struct s_1446aedd0_1 *)a2->f0x68_64;
    *(ptr_u *)local_180 = v21;
    if (v21 != NULL) {
        *(uint16_u *)&local_1e8[96] = (uint16_t)sub_1450caf90(v21, local_180);
    }
    *(uint32_u *)&local_180[8] = a2->f0x70_32;
    sub_1446b0560(((struct s_1446b0560_0 *)(local_1e8)));
    *(uint64_u *)&local_138[104] = 0;
    sub_145974420(((struct s_145974420_0 *)(local_138)));
    v22 = local_1fa;
    *(uint8_t *)&local_b8[101] = 0;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_b8[32] = *(uint128_t *)a4;
    *(uint128_t *)&local_b8[48] = *(uint128_t *)v1;
    v23 = *(uint32_u *)a3;
    *(ptr_u *)&local_160[8] = local_1e8;
    *(ptr_u *)local_160 = a1;
    *(ptr_u *)&local_160[16] = local_138;
    *(uint64_u *)&local_160[24] = 0;
    *(uint32_u *)&local_160[31] = 0;
    *(uint8_t *)&local_160[32] = v22;
    *(uint32_u *)&local_b8[96] = v23;
    *(uint8_t *)&local_b8[100] = 0;
    sub_1446b05c0(((struct s_1446ae890_0 *)(local_b8)), ((struct s_1446b0600_1 *)(local_160)));
    *(uint128_t *)a4 = *(uint128_t *)&local_b8[32];
    *(uint128_t *)v1 = *(uint128_t *)&local_b8[48];
    *(uint32_u *)a3 = *(uint32_u *)&local_b8[96];
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[104]));
    if (v24 != NULL) {
        sub_1452e2b10(v24, *(uint16_u *)&local_138[96]);
    }
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_180));
    if (v25 == NULL) {
        return;
    }
    sub_1452e2b10(v25, *(uint16_u *)&local_1e8[96]);
    return;
}

void sub_1446b0550(void *a1, struct s_14580c040_1 *a2)
{
    sub_14580c040(a1, a2, *(uint8_t *)&g_14a0245e8); return;
}

void sub_1446b0560(struct s_1446b0560_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 == 5) {
        return;
    }
    if (0.0f > a1->f0x0_f32) {
        a1->f0x0_32 = (uint32_t)sub_1446b1250(((struct s_140051d40_34 *)(a1->f0x68_64)));
    }
    if (0.0f > a1->f0x4_f32) {
        a1->f0x4_32 = (uint32_t)sub_1446b12b0(v1, ((struct s_140051d40_34 *)(a1->f0x68_64)));
    }
    return;
}

uint64_t sub_1446b05c0(struct s_1446b0600_0 *a1, struct s_1446b0600_1 *a2)
{
    int64_t v1;

    v1 = sub_1446b0600(a1, a2);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1446b0680(a1, a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return ((uint64_t)(sub_1446b0b40(a1, a2)));
        }
    }
    return v1;
}

int8_t sub_1446b0600(struct s_1446b0600_0 *a1, struct s_1446b0600_1 *a2)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(a2->f0x8_64 + 112);
    if (v1 == 2) {
        a1->f0x64_8 = 0;
        a1->f0x60_32 = 0;
        local_38 = *(uint128_t *)(a2->f0x0_64 + 112);
        sub_144dc3790(&local_38, &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = local_48;
        sub_1446aece0(((struct s_1446aece0_0 *)(a2->f0x8_64)), &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = local_48;
    }
    return v1 == 2;
}

int32_t sub_1446b0680(struct s_1446b0680_0 *a1, struct s_1446b0680_1 *a2)
{
    uint64_t rbp;
    struct s_1446b0680_32 *v1;
    struct s_1446b0680_33 *v2;
    struct s_1446b0680_34 *v3;
    struct s_1446b0680_35 *v4;
    struct s_1446b0680_36 *v5;
    void *v6, *v20, *v22, *v32;
    uint128_t v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v25, v26, v27, v28, v29, v30, v31,
        v34, v36, v37, v38, v39, v40, v41;
    bool v9;
    struct s_1446b0680_38 *v11, *v24;
    uint64_t v21, v33, v35;
    uint32_t v23;
    uint8_t local_1b1;
    uint32_t local_1b0;
    uint8_t local_1ac[12];
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_18c;
    uint8_t local_188[36];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1446b0680_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1446aedd0(v1->f0x1a_8, ((struct s_1400016d0_33 *)(v1->f0x68_64)), &local_1a0, &local_198, ((uint64_t)(&local_1b1))) == 0) {
        return 0;
    }
    if (local_1b1 != 1) {
        return 0;
    }
    v2 = (struct s_1446b0680_33 *)local_1a0;
    v3 = (struct s_1446b0680_34 *)v2->f0x1250_64;
    v4 = (struct s_1446b0680_35 *)sub_145478e80(((struct s_1400016d0_33 *)(local_198)), 0, 0);
    v5 = (struct s_1446b0680_36 *)v2->f0x1258_64;
    if (a2->f0x20_8 != 1) {
        v6 = ((char *)((void *)a1)) + 32;
    } else {
        v6 = (void *)sub_1404856a0(v3, 18);
    }
    v7 = *(uint128_t *)v6;
    if (a2->f0x21_8 != 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v7;
        a1->f0xc_32 = 0;
    } else {
        v8 = a2->f0x18_32;
        local_88 = v7;
        sub_1446ad6c0(((char *)((void *)a1)) + 32, &local_88, v4->f0x9c_32, v8);
        sub_1446ae890(a1, ((struct class_1465abf80 *)(v2->f0x1250_64)), v2, 18, a2->f0x18_32);
    }
    v9 = v5 == NULL;
    if (!v9) {
        if (*(uint8_t *)(v3->f0x478_64 + 28) != 0) {
            if ((uint8_t)sub_140e70ba0(v5->f0xf50_32) != 0) {
                local_98 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                local_148 = *(uint128_t *)(a2->f0x0_64 + 112);
                v10 = sub_1446ade60(&local_148, v4, &local_98, v5, ((uint64_t)(((char *)((void *)v5)) + 720)));
                a1->f0x60_32 = v10;
                goto L_b15;
            }
        }
    }
    v11 = (struct s_1446b0680_38 *)a2->f0x0_64;
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    ((uint128_t (*)(FD_ANYARGS))sub_1446ad850)(v11, v4, &local_138, 0, 0,   &v10);
    a1->f0x60_32 = v10;
    if (v9) {
        sub_140e70210(local_188);
        *(uint64_u *)local_188 = a2->f0x0_64;
        *(ptr_u *)&local_188[8] = v4;
        *(uint32_u *)&local_188[32] = v10;
        v12 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_188)));
        v13 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v14 = (uint32_t)v12;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13), v7);
        return (rbp & 0xffffffffffffff00) | 1;
    }
L_b15:
    ((uint64_t (*)(FD_ANYARGS))sub_14362b810)(v5, a2->f0x0_64, v10, 1.0f,   &v19);
    v20 = ((char *)((void *)a1)) + 32;
    v21 = v2->f0x1250_64;
    local_a8 = *(uint128_t *)v20;
    sub_140e70640(v5, local_188, ((uint64_t)(&local_a8)), v19, v21);
    v22 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v22 = *(uint128_t *)local_188;
    local_c8 = *(uint128_t *)v22;
    sub_14362bb80(v5, &local_b8, &local_c8);
    v23 = (rbp & 0xffffffffffffff00) | 1;
    *(uint128_t *)v22 = v_shuffle32x4(*(uint128_t *)v22, local_b8, 0, 1, 6, 3);
    if (a2->f0x22_8 != 1) {
        return v23;
    }
    v24 = (struct s_1446b0680_38 *)a2->f0x0_64;
    *(ptr_u *)&local_1ac[4] = v20;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24->f0x9c_32))), &local_d8);
    v25 = local_d8;
    local_1b0 = 0x3f800000;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    local_18c = a2->f0x1c_32;
    *(uint32_u *)local_1ac = v30;
    sub_140e70210(local_188);
    *(uint64_u *)local_188 = a2->f0x0_64;
    *(ptr_u *)&local_188[8] = v4;
    *(ptr_u *)&local_188[16] = local_1ac;
    *(uint32_u *)&local_188[32] = a1->f0x60_32;
    *(ptr_u *)&local_188[24] = &local_18c;
    v31 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_188)));
    v32 = *(ptr_u *)&local_1ac[4];
    local_f8 = *(uint128_t *)v32;
    v33 = v2->f0x1250_64;
    sub_140e70640(v5, &local_e8, ((uint64_t)(&local_f8)), v31, v33);
    *(ptr_u *)&local_188[24] = &local_1b0;
    v34 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_188)));
    v35 = v2->f0x1250_64;
    local_118 = *(uint128_t *)v32;
    sub_140e70640(v5, &local_108, ((uint64_t)(&local_118)), v34, v35);
    local_158 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_144dc3790(&local_158, &local_128);
    v36 = local_128;
    v37 = v_fsub32x4(local_e8, v36);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v30, v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fsub32x4(local_108, v36);
    a1->f0x65_8 = 1;
    return v23;
}

void *sub_1446b0b40(struct s_1446b0b40_0 *a1, struct s_1446b0b40_1 *a2)
{
    struct s_1446b0b40_32 *v1;
    struct s_1446b0b40_33 *v2;
    struct s_1446b0fa0_2 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    void *v25;
    uint32_t local_e8;
    uint8_t local_e4[8];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1446b0b40_32 *)a2->f0x8_64;
    v2 = (struct s_1446b0b40_33 *)v1->f0x68_64;
    if (v2->f0x30_8 == 3) {
        v2 = (struct s_1446b0b40_33 *)sub_145478e80(v2, 0, 0);
    }
    sub_1446b0ed0(((struct s_140150c90_32 *)(v2)), ((struct s_140066da0_32 *)(local_a8)));
    local_cc = 0xbf800000;
    v3 = (struct s_1446b0fa0_2 *)a2->f0x10_64;
    local_b8 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_1446b0fa0(&local_b8, v1, v3, &local_e8, ((uint64_t)(local_e4)), ((uint64_t)(&local_cc)), ((uint64_t)(((char *)((void *)a1)) + 100)));
    *(uint32_u *)&local_e4[4] = 0;
    v4 = *(float_u *)local_e4;
    a1->f0x60_f32 = as_f32(local_cc) - v4;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_c8);
    v5 = *(uint128_t *)local_c8;
    v6 = *(uint128_t *)local_a8;
    v7 = *(uint128_t *)&local_a8[48];
    v8 = *(uint128_t *)&local_a8[16];
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint32_u *)local_e4 = as_u32(v4) ^ 0x80000000;
    v11 = *(uint128_t *)&local_a8[32];
    v12 = local_e8;
    v13 = *(uint32_u *)local_e4;
    v14 = *(uint32_u *)&local_e4[4];
    v15 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v7)));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.1f)) {
        *(float_u *)local_e4 = -10.0f - v4;
        v16 = local_e8;
        v17 = *(uint32_u *)local_e4;
        v18 = *(uint32_u *)&local_e4[4];
        v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11, v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v6, v7)));
    } else {
        *(uint32_u *)&local_c8[8] = 0;
        v20 = *(uint128_t *)local_c8;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v19 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v8), u128(0x4120000041200000, 0x4120000041200000), v15);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v15;
    v25 = (void *)a2->f0x0_64;
    v26 = *(uint128_t *)(((char *)(v25)) + 80);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, v26), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f) {
        v33 = *(uint128_t *)(((char *)(v25)) + 112);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fadd32x4(v19, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v26), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
            v38 = *(uint128_t *)(((char *)(v25)) + 64);
            v39 = *(uint128_t *)(((char *)(v25)) + 96);
            v40 = v_shuffle32x4(v_fmul32x4(v38, v35), 0, 0, 1, 2, 7);
            v41 = v_shuffle32x4(v_fmul32x4(v39, v35), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v_fmuladd32x4(v39, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fmuladd32x4(v26, u128(0x4120000041200000, 0x4120000041200000), v_fmuladd32x4(v38, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v33)));
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_shuffle32x4(v44, v33, 0, 1, 2, 7);
            v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v46));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33), 0, 1, 2, 7);
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v19;
    return v25;
}

int8_t sub_1446b0ed0(struct s_1446b0ed0_0 *a1, struct s_1446b0ed0_1 *a2)
{
    uint128_t v1, v3, v6, v7, v8, v11, v12;
    uint64_t v2;
    v256_t v4;
    void *v5;
    float v9, v10;

    if (a1 != NULL) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v2 = a1->f0x60_64;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)a1)) + 64);
        a2->f0x28_64 = a1->f0x68_64;
        a2->f0x20_64 = v2;
        *(v256_u *)a2 = v4;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
        v5 = ((char *)((void *)a2)) + 16;
        v6 = *(uint128_t *)v5;
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v8) >= 1e-6f) {
            v9 = as_f32(rsqrtss((uint32_t)v8));
            v10 = v9 * -0.5f * f32_fma(v9, as_f32((uint32_t)v8) * v9, -3.0f);
            v11 = insert128(v8, as_u32(v10 * as_f32((uint32_t)v6)), 0, 32);
            v12 = insert128(v8, as_u32(v10 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 32);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(f32_fma(-v10, as_f32((uint32_t)v6), -0.0f)), 0, 4, -1, -1), v12, 0, 1, -1, 4);
            *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 4, -1, -1), v11, 0, 1, -1, 4);
            a2->f0x20_64 = 0;
            a2->f0x28_64 = 0x3f800000;
            return 1;
        }
    }
    return 0;
}

void sub_1446b0fa0(void *a1, struct s_1446b0fa0_1 *a2, struct s_1446b0fa0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v4;
    struct s_1446b0fa0_32 *v2;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v17;
    uint32_t v13, v16;
    uint8_t v14, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)a6;
    local_b8 = *(uint128_t *)a1;
    sub_144dc3790(&local_b8, &local_c8);
    v2 = (struct s_1446b0fa0_32 *)a2->f0x68_64;
    if (v2->f0x30_8 == 3) {
        v2 = (struct s_1446b0fa0_32 *)sub_145478e80(v2, 0, 0);
    }
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = sub_1446b0ed0(((struct s_140150c90_32 *)(v2)), ((struct s_140066da0_32 *)(local_a8)));
    v6 = v_fsub32x4(local_c8, *(uint128_u *)&local_a8[48]);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_a8[16]), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)v1 = v12;
    v13 = a2->f0x8_32;
    v14 = (v13 == 1) & (uint8_t)v5;
    v15 = v14;
    if (((v13 == 0) & (uint8_t)v5) != 1) {
        if (v13 == 3) {
            v16 = a2->f0x4_32;
            goto L_b8;
        }
    } else {
        v15 = (uint8_t)sub_1446b1120(v11, v12, a2, a3->f0x68_64, a3->f0x70_32, *(uint8_t *)v3) == 0 ? (uint32_t)v14 : 1;
    }
    if (v15 == 0) {
        v16 = a2->f0x4_32;
    } else {
        v16 = 0x3e800000;
    }
L_b8:
    *(uint32_u *)v4 = v16;
    v17 = a2->f0x0_32;
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint8_t *)v3 = v15;
    return;
}

int32_t sub_1446b1120(uint128_t a1, uint128_t a2, struct s_1446b1120_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint32_t v1, v6;
    uint8_t v2;
    uint64_t v3, v7;
    void *v4;
    float v5, v8, v9, v10;

    v1 = a5;
    v2 = a6;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (0.5f > as_f32((uint32_t)a2)) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)a3->f0x68_64;
    if ((uint8_t)sub_142c96f50(v4) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = as_f32((uint32_t)a2) * 0.25f;
    v6 = a3->f0x70_32;
    if (v2 != 0) {
        if ((uint8_t)sub_1446aec90(((void *)(a4)), v1, v4, v6) != 0) {
            v3 = (uint32_t)(v_fcmp_olt32x4(a2, 0x3fc00000) | v_fcmp_olt32x4(insert128(a2, as_u32(v5 + as_f32(as_u32(a3->f0x0_f32 * 0.25f) & 0x7fffffff)), 0, 32), a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v7 = sub_1446aec90(v4, v6, ((void *)(a4)), v1);
    v8 = a3->f0x0_f32;
    v9 = as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((uint8_t)v7 == 0) {
        v10 = v8 * 0.75f;
    } else {
        v10 = v8 * 0.95f;
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v9 > v5 + as_f32(as_u32(v10) & 0x7fffffff));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

float sub_1446b1250(struct s_1446b1360_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 1.5f;
    }
    if ((uint8_t)sub_142c96f50(a1) != 0) {
        return 4.5f;
    }
    if ((uint8_t)sub_1446b1360(a1) != 0) {
        return 3.0f;
    }
    if ((uint8_t)sub_1446b13b0(a1) != 0) {
        return 2.0f;
    }
    return 1.5f;
}

float sub_1446b12b0(uint32_t a1, struct s_1446b1360_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3, v4;
    uint8_t v5;

    if (a2 == NULL) {
        v1 = 0x40800000;
    } else {
        if ((uint8_t)sub_142c96f50(a2) != 0) {
            return 0.0f;
        }
        v2 = sub_1446b1360(a2);
        v3 = a1 == 4;
        v4 = (uint8_t)v2 != 0;
        if (v4) {
            if (v4) {
                return *(float_u *)(g_146180400 + ((uint64_t)v3 << 2));
            }
        } else if (v4) {
            return 10.0f;
        }
        v5 = (uint8_t)sub_1446b13b0(a2);
        if ((v5 & v3) == 0) {
            if (v5 != 0) {
                v1 = 0x40c00000;
            } else {
                v1 = *(uint32_u *)(g_14616c448 + ((uint64_t)v3 << 2));
            }
        } else {
            v1 = 0x40a00000;
        }
    }
    return as_f32(v1);
}

int8_t sub_1446b1360(struct s_1446b1360_0 *a1)
{
    uint8_t v1, v2;
    struct s_1446b1360_32 *v3;

    v1 = a1->f0x30_8;
    if (v1 == 2) {
        v2 = 1;
    } else {
        if (v1 == 3) {
            v3 = (struct s_1446b1360_32 *)sub_144dd7540(a1->f0x9c_32);
            if (v3 != NULL) {
                return (v3->f0x898_64 != 0) & (v3->f0x10_8 >> 5);
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1446b13b0(struct s_1446b13b0_0 *a1)
{
    uint32_t v1;
    struct s_1446b13b0_32 *v2;

    if (a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_1446b13b0_32 *)sub_144dd7540(v1);
        if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
            if (v2->f0x8e8_64 != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
        return sub_144ed25d0(v1);
    }
    return 0;
}

void sub_1446b1400(struct s_1446b1400_0 *a1, float a2)
{
    float v1, v2, v3;
    bool v4;

    v1 = a1->f0xc_f32;
    v2 = a1->f0x14_f32;
    v3 = a1->f0x18_f32;
    if (!(v2 > v1)) {
        if (!(v1 > v2)) {
            a1->f0x8_f32 = 1.0f - v1;
            return;
        }
        v1 = f32_fma(-v3, a2, v1);
        v4 = !(v2 > v1);
    } else {
        v1 = f32_fma(v3, a2, v1);
        v4 = !(v1 > v2);
    }
    a1->f0xc_f32 = v1;
    if (v4) {
        a1->f0x8_f32 = 1.0f - v1;
        return;
    }
    a1->f0xc_f32 = v2;
    v1 = v2;
    a1->f0x8_f32 = 1.0f - v1;
    return;
}

void sub_1446b1460(struct s_1446b1460_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x2c_32 = a2;
    a1->f0x30_8 = a3;
    return;
}

struct class_1466634f8 *class_1466634f8::ctor()
{
    struct class_1466634f8 *self = this;
    void *v1;

    *(v256_u *)self = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466634f8_vtbl *)((void *)&g_1466634f8));
    self->f0x28_32 = 1;
    v1 = ((char *)((void *)self)) + 80;
    *(uint128_t *)v1 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 64) = *(uint128_t *)v1;
    return self;
}

void *class_1466634f8::vf0(int32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v6;
    void *v4, *v5, *v7;

    sub_1446b1460(((struct s_144408830_34 *)(this)), (uint32_t)a2, a3);
    if (a2 < 1) {
        v1 = a3;
        v2 = *(uint64_u *)&g_14a024510;
        v3 = *(uint64_u *)&g_14a024518;
        v4 = (void *)&g_14a024520;
        v5 = (void *)&g_14a0245a0;
    } else {
        if (a2 == 3) {
            v6 = *(uint64_u *)&g_14a024544;
            v4 = (void *)&g_14a02454c;
            v5 = (void *)&g_14a0245a8;
            goto L_b8;
        }
        if (a2 == 4) {
            v6 = *(uint64_u *)&g_14a024538;
            v4 = (void *)&g_14a024540;
            v5 = (void *)&g_14a0245a4;
            goto L_b8;
        }
        v1 = (a2 == 2) & a3;
        v2 = *(uint64_u *)&g_14a02452c;
        v3 = *(uint64_u *)&g_14a024524;
        v4 = (void *)&g_14a024534;
        v5 = (void *)&g_14a0245ac;
    }
    v6 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v3, v2);
L_b8:
    this->f0x18_64 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    this->f0x20_32 = *(uint32_u *)v4;
    this->f0x78_32 = *(uint32_u *)v5;
    sub_1411f5460(((struct s_140a51a00_0 *)(((char *)((void *)this)) + 8)), 1.0f - as_f32((uint32_t)v6), v6);
    this->sub_1446b15c0();
    this->f0x74_32 = 0;
    v7 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v7;
    return v5;
}

void class_1466634f8::sub_1446b15c0()
{
    this->f0x60_64 = 0x3f800000;
    return;
}

void sub_1446b15d0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 80) = *(uint128_t *)a3;
    return;
}

struct class_146663500 *class_146663500::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146663500_vtbl *)((void *)&g_146663500));
    this->f0x28_32 = 2;
    return this;
}

uint64_t class_146663500::vf0(int32_t a2, uint8_t a3)
{
    bool v1;
    uint32_t v2;
    uint128_t v3;

    sub_1446b1460(((struct s_144408830_34 *)(this)), (uint32_t)a2, a3);
    v1 = a2 < 1;
    v2 = *(uint32_u *)(v1 ? (uint64_t)&g_14a024570 : (uint64_t)&g_14a02457c);
    v3 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a024568, (uint128_t)*(uint64_u *)&g_14a024574);
    this->f0x18_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    this->f0x20_32 = v2;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1411f5460)(((struct s_140a51a00_0 *)(((char *)((void *)this)) + 8)), 1.0f - as_f32((uint32_t)v3), v3)));
}

void sub_1446b16a0(struct s_1446b16a0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x540_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1344);
    }
    a1->f0x540_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x438_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x430_16);
    }
    a1->f0x438_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x3b8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x3b0_16);
    }
    a1->f0x3b8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x338_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0x330_16);
    }
    a1->f0x338_64 = 0;
    v5 = (struct s_1452e2b10_0 *)a1->f0x2b8_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0x2b0_16);
    }
    a1->f0x2b8_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x238_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x230_16);
    }
    a1->f0x238_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x1b8_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0x1b0_16);
    }
    a1->f0x1b8_64 = 0;
    v8 = (struct s_1452e2b10_0 *)a1->f0x138_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, a1->f0x130_16);
    }
    a1->f0x138_64 = 0;
    v9 = (struct s_1452e2b10_0 *)a1->f0xb8_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, a1->f0xb0_16);
    }
    a1->f0xb8_64 = 0;
    return;
}

void sub_1446b17f0(struct s_1446b17f0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1446b17f0_32 *v1;
    struct s_14501bb20_0 *v2;
    uint32_t v3, v6, v9, v10, v13;
    struct s_1446b17f0_33 *v4;
    struct s_1446b17f0_34 *v5;
    uint64_t v7, v14, v18, v19;
    struct s_1446b17f0_35 *v8;
    void *v11;
    struct s_145464da0_0 *v12, *v15;
    struct s_1446b17f0_36 *v16;
    struct s_144fe0ba0_0 *v17;
    uint8_t local_60[16];
    uint8_t local_50[24];

    v1 = (struct s_1446b17f0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14501bb20_0 *)v1->f0x10e8_64;
    if (__builtin_expect(!!(v2 != NULL && a2 == 1), 0)) {
        if (*(uint8_t *)&g_14a0245e9 != 0) {
            if ((uint8_t)sub_14501bb20(v2, 0, (a3 & 0xffffffffffffff00) | 1) != 0) {
                v3 = a1->f0x9c_32;
                v4 = (struct s_1446b17f0_33 *)sub_144da6540(v3);
                if (v4 != NULL) {
                    v5 = (struct s_1446b17f0_34 *)v4->f0x10c8_64;
                    if (v5 != NULL) {
                        v6 = v5->f0x14f0_32;
                        v7 = (uint64_t)v6 & 0x1ffff;
                        if (v7 != 0x1ffff) {
                            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                            if (v8 != NULL) {
                                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                                    v10 = v8->f0x30_32;
                                    if ((v9 & v10) == v10) {
                                        v11 = (void *)v8->f0x0_64;
                                        if (v11 != NULL) {
                                            v12 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                                            v13 = *(uint32_u *)(((char *)((void *)v12)) + 48);
                                            if (((uint32_t)28 >> (v13 & 0x1f)) & 1) {
                                                v14 = ((uint64_t)(sub_145478e80(a1, 0, 0)));
                                                if ((uint8_t)v13 != 3) {
                                                    v15 = v12;
                                                } else {
                                                    v15 = (struct s_145464da0_0 *)sub_145478e80(v12, 1, 0);
                                                }
                                                if ((uint64_t)v15 != v14) {
                                                    if ((uint8_t)sub_1446aef50(((struct s_140438bd0_0 *)(((char *)((void *)v1)) + 1568)), v12) != 0) {
                                                        return;
                                                    }
                                                    v16 = (struct s_1446b17f0_36 *)sub_145464da0(v12);
                                                    if (v16 != NULL) {
                                                        v17 = (struct s_144fe0ba0_0 *)sub_144f02de0(v16->f0x9c_32);
                                                        if (v17 != NULL) {
                                                            if ((uint8_t)sub_144fe0ba0(v17, v3) != 0) {
                                                                return;
                                                            }
                                                        }
                                                    }
                                                    *(ptr_u *)local_60 = v1;
                                                    *(ptr_u *)local_50 = local_60;
                                                    *(ptr_u *)&local_60[8] = v5;
                                                    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                                                    *(ptr_u *)&local_50[8] = (void *)sub_1446b2630;
                                                    v18 = (uint64_t)sub_140004380;
                                                    v19 = (uint64_t)local_50;
                                                    goto L_b10;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((int32_t)v1->f0xa20_32 < 1) {
        return;
    }
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)local_60 = v1;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[8] = (void *)sub_1446b2710;
    v18 = (uint64_t)sub_140004380;
    v19 = (uint64_t)local_50;
L_b10:
    *(uint64_u *)(v19 + 24) = v18;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v19)));
    return;
}

void sub_1446b19f0(struct s_1446b19f0_0 *a1, struct s_1446b19f0_1 *a2, uint32_t a3)
{
    uint32_t v1, v6, v13, v18, v27, v28, v33, v37, v42, v58;
    struct s_1446b19f0_32 *v2;
    void *v3, *v15, *v43, *v44;
    struct s_1446b19f0_33 *v4;
    struct s_1446b19f0_34 *v5, *v7;
    uint64_t v8, v29, v30, v62;
    struct s_1446b19f0_37 *v9;
    uint16_t v10, v40;
    struct s_1446b19f0_38 *v11;
    struct s_1446b19f0_39 *v12;
    uint128_t v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32, v34, v35, v45, v46, v47,
        v48, v57, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    int32_t v36, v55;
    struct s_1446b19f0_40 *v38;
    struct s_1446b19f0_41 *v39;
    struct s_1446b19f0_42 *v41;
    int8_t v49;
    float v50, v51, v52, v56;
    uint8_t v53, v54;
    struct s_141c86e50_0 *v61, *v89;
    uint32_t local_210;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[80];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[76];
    uint8_t local_108[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1446b19f0_32 *)sub_144da6540(v1);
    v3 = ((char *)((void *)v2)) + 160;
    sub_144fa7490();
    if (*(uint8_t *)&g_14a0245ea == 1) {
        v4 = (struct s_1446b19f0_33 *)sub_144ef6280(v1);
        if (__builtin_expect(!!((v4->f0x64_8 & 2) == 0), 0)) {
            if (a3 == 1) {
                if ((v4->f0xf0_32 & 2) == 0) {
                    if ((int32_t)sub_1446af010(((struct s_1446abf60_0 *)(((char *)((void *)v2)) + 1568))) < 0) {
                        v5 = (struct s_1446b19f0_34 *)v2->f0x2f8_64;
                        if (v5 != NULL) {
                            if (0.101f > v5->f0xfc_f32) goto L_b42;
                        }
                    }
                    if ((uint8_t)sub_144fa7490() == 0) {
                        v6 = v1;
                    } else {
                        v7 = (struct s_1446b19f0_34 *)v2->f0x2f8_64;
                        if (v7 != NULL) {
                            if (v7->f0x1dc_f32 > 1e-6f) {
                                v6 = v1;
                                goto L_b13;
                            }
                        }
                        sub_140936f40(local_1d8);
                        sub_140b84d70(local_1d8, ((struct s_140b84d70_1 *)(local_158)), 1);
                        v8 = *(uint64_u *)local_158;
                        if (v8 == 0) {
                            v6 = a2->f0x9c_32;
                        } else {
                            sub_145421400(((struct s_140b84d70_1 *)(local_1d8)), ((void *)(v8)));
                            if ((uint8_t)sub_140b85020(*(uint8_t *)(*(uint64_u *)local_158 + 0x2f990)) == 0) {
                                v6 = a2->f0x9c_32;
                            } else if (*(uint32_u *)*(uint64_u *)&local_1d8[8] == 0) {
                                v6 = a2->f0x9c_32;
                            } else {
                                if ((uint8_t)sub_140005970(((uint64_t)local_1d8 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_1d8 + 0x2fa63)) != 0) {
                                    return;
                                }
                                v6 = a2->f0x9c_32;
                            }
                        }
                    }
                L_b13:
                    v9 = (struct s_1446b19f0_37 *)sub_144dd7540(v6);
                    if (v9 != NULL) {
                        v10 = v9->f0x10_32;
                        v11 = (struct s_1446b19f0_38 *)v9->f0x8e8_64;
                        if (((v11 == NULL) | !((v10 >> 11) & 1)) == 0) {
                            v12 = (struct s_1446b19f0_39 *)sub_142971900(((void *)(sub_144fa1860(v11->f0x9c_32))));
                        } else {
                            v11 = (struct s_1446b19f0_38 *)v9->f0x898_64;
                            if (((v11 == NULL) | (((uint8_t)v10 & 0x20) == 0)) != 0) goto L_b42;
                            v12 = (struct s_1446b19f0_39 *)sub_144f85630(v11->f0x9c_32);
                            if (v12 == NULL) goto L_b42;
                        }
                        if ((uint8_t)sub_144eb5740(v12->f0x0_16, v12->f0x8_16) != 0) {
                            local_188 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                            sub_144dc3790(&local_188, &local_208);
                            v13 = v12->f0x118_32;
                            if ((uint8_t)sub_140ce5ac0(v12, &local_208, &local_1e8, &local_20c, 0, (uint32_t)(uint16_t)((int16_t)v13 > 1 ? v13 : 1) - 1, 34, 0x7f7fffff) != 0) {
                                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v11->f0x9c_32))), &local_168);
                                v14 = local_168;
                                v15 = ((char *)((void *)v11)) + 80;
                                v16 = *(uint128_t *)v15;
                                v17 = local_208;
                                v18 = local_20c;
                                v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                v22 = rsqrtps(v21);
                                v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                v26 = rsqrtps(v25);
                                local_178 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fmul32x4(v16, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21)), v17);
                                if ((uint8_t)sub_140ce5ac0(v12, &local_178, &local_1f8, &local_210, 0, v18, 34, 0x7f7fffff) != 0) {
                                    v27 = (uint32_t)sub_144eb6c10(v12) - 1;
                                    v28 = (v18 != v27) + v18;
                                    v29 = sub_144eb7050(v12, v18 - (v18 == v27));
                                    v30 = sub_144eb7050(v12, v28);
                                    if (v29 != 0 && v30 != 0) {
                                        if ((*(uint8_t *)(v29 + 12) & 0x40) == 0) {
                                            if (*(uint8_t *)(v29 + 43) != 11 && (*(uint8_t *)(v30 + 12) & 0x40) == 0 && *(uint8_t *)(v30 + 43) != 11) {
                                                v31 = v_fsub32x4(v17, local_1e8);
                                                v32 = *(uint128_u *)v30;
                                                v33 = local_210;
                                                v34 = *(uint128_u *)v29;
                                                v35 = *(uint128_t *)v15;
                                                v36 = v33 - (v33 == v27);
                                                v37 = (v33 != v27) + v33;
                                                v38 = (struct s_1446b19f0_40 *)sub_144eb7050(v12, (uint32_t)v36);
                                                v39 = (struct s_1446b19f0_41 *)sub_144eb7050(v12, v37);
                                                if (v38 != NULL && v39 != NULL) {
                                                    if (v39->f0x2b_8 != 5) {
                                                        v40 = v38->f0x14_16;
                                                        if (v40 <= 4799) {
                                                            v41 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v40 << 3) + 3120)));
                                                            if (v41 != NULL) {
                                                                v42 = *(int16_u *)(((char *)((void *)v12)) + ((int64_t)v36 << 3) + 4);
                                                                if (v41->f0x18_16 > v42) {
                                                                    v43 = (void *)v41->f0x10_64;
                                                                    if (v43 != NULL) {
                                                                        v44 = ((char *)(v43)) + ((uint64_t)v42 << 5);
                                                                        v45 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                                                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                                                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                                                        v48 = rsqrtps(v47);
                                                                        v49 = *(uint32_u *)(((char *)(v44)) + 20);
                                                                        if ((v49 & 0x20) != 0) {
                                                                            v50 = *(float_u *)(((char *)(v44)) + 8) * 0.5f;
                                                                            v51 = v50;
                                                                        } else {
                                                                            v52 = *(float_u *)(((char *)(v44)) + 8);
                                                                            v53 = *(uint8_t *)(((char *)(v44)) + 27);
                                                                            v54 = *(uint8_t *)(((char *)(v44)) + 26);
                                                                            if (v53 == 0) {
                                                                                v55 = v54;
                                                                            } else {
                                                                                if (v54 != 0) {
                                                                                    v56 = *(float_u *)(((char *)(v44)) + 12) * 0.5f;
                                                                                    v50 = f32_fma(v52, (float)(int32_t)(uint32_t)v54, v56);
                                                                                    v51 = f32_fma(v52, (float)(int32_t)(uint32_t)v53, v56);
                                                                                    goto L_b51;
                                                                                }
                                                                                v55 = v53;
                                                                            }
                                                                            v50 = (float)v55 * 0.5f * v52;
                                                                            v51 = v50;
                                                                        }
                                                                    L_b51:
                                                                        v57 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                                                                        if (__builtin_expect(!!(v49 < 0), 0)) {
                                                                            v50 = v50 + 2.0f;
                                                                            v51 = v51 + 2.0f;
                                                                        }
                                                                        v58 = *(uint32_u *)&g_14abbef4c;
                                                                        v59 = *(uint128_u *)v38;
                                                                        v60 = *(uint128_u *)v39;
                                                                        v61 = ((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 20));
                                                                        *(uint128_t *)local_158 = local_208;
                                                                        *(uint128_t *)&local_158[16] = v57;
                                                                        *(uint128_t *)&local_158[32] = v34;
                                                                        *(uint128_t *)&local_158[48] = v32;
                                                                        *(float_u *)&local_158[64] = v50;
                                                                        *(float_u *)&local_158[68] = v51;
                                                                        *(uint32_u *)&local_158[72] = v58;
                                                                        ((void (*)(FD_ANYARGS))sub_1446abbd0)(v61, local_158,   &v62);
                                                                        if (a1->f0x48_8 != 0) {
                                                                            v63 = v_fsub32x4(v32, v34);
                                                                            *(ptr_u *)local_108 = local_1d8;
                                                                            *(ptr_u *)&local_108[8] = (void *)sub_1446b25b0;
                                                                            *(ptr_u *)&local_108[16] = (void *)sub_1424eb140;
                                                                            *(ptr_u *)local_1d8 = v3;
                                                                            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                                                            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                                                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                                                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                                            v67 = rsqrtps(v66);
                                                                            v68 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63), v57);
                                                                            v69 = (uint128_t)as_u32(v50 * -0.8f);
                                                                            v70 = v_shuffle32x4(v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
                                                                            v71 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 1, 0, 6, 7), v31), 0, 0, 1, 2, 7);
                                                                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                                                            v73 = (uint128_t)as_u32(v51 * 0.8f);
                                                                            v74 = v_fsub32x4(v60, v59);
                                                                            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                                                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                                                            v78 = rsqrtps(v77);
                                                                            v79 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74), 0x3f80000000000000);
                                                                            v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                                                                            v81 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                                                                            v82 = v_fmuladd32x4(v_fneg32x4(v81), 0x3f80000000000000, v_fmul32x4(0x3f800000, v80));
                                                                            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                                                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                                                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                                                            v86 = rsqrtps(v85);
                                                                            v87 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85), v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86)), 0x3f800000);
                                                                            v88 = v_fmuladd32x4(v87, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), v_shuffle32x4(v73, v73, 0, 0, 0, 0)), local_1f8);
                                                                            *(uint128_t *)&local_1d8[16] = v87;
                                                                            *(uint128_t *)&local_1d8[32] = v79;
                                                                            *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v81, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
                                                                            *(uint128_t *)&local_1d8[64] = v88;
                                                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                                                                            if ((uint32_t)v62 != 0) {
                                                                                return;
                                                                            }
                                                                            sub_141c86e50(v61);
                                                                            return;
                                                                        }
                                                                        if ((uint32_t)v62 != 0) goto L_b44;
                                                                        sub_141c86e50(v61);
                                                                        goto L_b44;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b42:
    v89 = ((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 20));
    sub_141c86e50(v89);
L_b44:
    if ((int32_t)v2->f0xa20_32 < 1) {
        return;
    }
    *(ptr_u *)local_158 = local_1d8;
    *(ptr_u *)&local_158[8] = (void *)sub_1446b2610;
    *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_1d8 = v3;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    return;
}

int32_t sub_1446b2280(void *a1)
{
    return sub_1446b2290(((struct s_14007a9f0_0 *)(*(uint64_u *)a1)));
}

int32_t sub_1446b2290(struct s_1446b2290_0 *a1)
{
    uint32_t v1, v20;
    uint32_t v2, v4, v7, v15;
    void *v3, *v16;
    struct s_1446b2290_32 *v5;
    struct s_1446aec50_0 *v6;
    struct s_1446b2290_33 *v8;
    struct s_1446b2290_34 *v9, *v10, *v14;
    struct s_1446b2290_35 *v11;
    struct s_1403e6780_0 *v12;
    uint8_t v13;
    v256_t v17, v18;
    struct s_1452e2b10_0 *v19;
    uint64_t local_f8;
    uint8_t local_f0[138];
    uint8_t local_60[12];

    v1 = a1->f0x450_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 80;
        v4 = 0;
        do {
            v5 = (struct s_1446b2290_32 *)sub_1432e8e40(v3, v4);
            v6 = (struct s_1446aec50_0 *)v5->f0x68_64;
            v7 = v5->f0x70_32;
            if ((uint8_t)sub_1446aec50(v6, v7) == 0) {
                sub_1446ac1e0(((struct s_1446abf60_0 *)(v3)), v4);
            } else {
                if (v7 == 1) {
                    if ((uint8_t)sub_1446b24f0(v5) != 0) {
                        v8 = (struct s_1446b2290_33 *)sub_1432e8e40(v3, v4);
                        v9 = (struct s_1446b2290_34 *)v8->f0x68_64;
                        if (v8->f0x14_32 != -1) {
                            if (v9 == NULL) {
                                v8->f0x14_32 = 0xffffffff;
                            } else {
                                if (v9->f0x30_8 != 3) {
                                    v10 = NULL;
                                    v11 = NULL;
                                } else {
                                    v12 = (struct s_1403e6780_0 *)sub_1403e6730(v9->f0x9c_32);
                                    if (v12 == NULL) {
                                        v11 = NULL;
                                    } else {
                                        v11 = (struct s_1446b2290_35 *)sub_1403e6780(v12, 1);
                                    }
                                    v10 = v9;
                                }
                                v13 = v8->f0x1e_8;
                                local_f8 = (uint64_t)v11;
                                if (v13 != 1) {
                                    v14 = v10;
                                } else {
                                    v14 = (struct s_1446b2290_34 *)sub_1446ac140(v9);
                                    v11 = (struct s_1446b2290_35 *)local_f8;
                                }
                                if (v11 == NULL) {
                                    v8->f0x14_32 = 0xffffffff;
                                } else if (v10 == NULL) {
                                    v8->f0x14_32 = 0xffffffff;
                                } else if (v14 == NULL) {
                                    v8->f0x14_32 = 0xffffffff;
                                } else {
                                    v15 = v11->f0xe80_32;
                                    *(ptr_u *)&local_f0[32] = v10;
                                    if (__builtin_expect(!!(((uint64_t)(sub_144f3a220(v15))) != (uint64_t)v14), 1)) {
                                        v16 = (void *)(local_f8 + 32);
                                        sub_140997760(v16, ((void *)(*(uint64_u *)&local_f0[32])), 0);
                                        sub_141817330(((struct class_1465ad8c0 *)(v16)), v14, 0, 0);
                                        v6 = (struct s_1446aec50_0 *)v5->f0x68_64;
                                    }
                                }
                            }
                        }
                        v17 = *(v256_u *)v5;
                        v18 = *(v256_u *)(((char *)((void *)v5)) + 32);
                        *(v256_u *)&local_f0[104] = *(v256_u *)(((char *)((void *)v5)) + 64);
                        *(v256_u *)&local_f0[72] = v18;
                        *(v256_u *)&local_f0[40] = v17;
                        *(ptr_u *)local_60 = v6;
                        if (__builtin_expect(!!(v6 != NULL), 1)) {
                            *(uint16_u *)&local_f0[136] = (uint16_t)sub_1450caf90(v6, local_60);
                        }
                        *(uint32_u *)&local_60[8] = v5->f0x70_32;
                        sub_1446ac1e0(((struct s_1446abf60_0 *)(v3)), v4);
                        *(uint64_u *)local_f0 = v8->f0x0_64;
                        *(uint64_u *)&local_f0[8] = v8->f0x8_64;
                        *(uint8_t *)&local_f0[24] = v8->f0x19_8;
                        *(uint8_t *)&local_f0[25] = 0;
                        *(uint32_u *)&local_f0[20] = v5->f0x14_32;
                        *(uint32_u *)&local_f0[16] = v8->f0x10_32;
                        *(uint8_t *)&local_f0[26] = v8->f0x1c_8;
                        *(uint8_t *)&local_f0[27] = v8->f0x1e_8;
                        sub_1446abf60(((struct s_1446abf60_0 *)(v3)), v9, ((struct s_1446abf60_2 *)(local_f0)));
                        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
                        if (v19 != NULL) {
                            sub_1452e2b10(v19, *(uint16_u *)&local_f0[136]);
                        }
                    }
                }
                v4 = v4 + 1;
            }
            v20 = a1->f0x450_32;
        } while ((int32_t)v4 < v20);
        v2 = v20;
    }
    if (v2 == 0) {
        sub_1446ac300(((struct s_1446ac300_0 *)(a1)));
    }
    return v2;
}

int8_t sub_1446b24f0(struct s_1446b24f0_0 *a1)
{
    struct s_1446b24f0_32 *v1;
    uint32_t v2, v4, v6, v7, v9;
    struct s_1446b24f0_33 *v3;
    struct s_1446b24f0_34 *v5;
    struct s_1446b24f0_35 *v8;

    v1 = (struct s_1446b24f0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (a1->f0x1e_8 == 1) {
        v3 = (struct s_1446b24f0_33 *)sub_144f03110(v2);
        if (v3 != NULL) {
            v4 = v3->f0x50_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) == 0) {
                    v7 = v4 & 0xfffe0000;
                    if ((v6 & 0x7fe0000) == v7) {
                        if (v5->f0x0_64 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_1446b24f0_35 *)sub_144f02de0(v2);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v8 = (struct s_1446b24f0_35 *)sub_144f02e30(((struct s_140003730_35 *)(v8)), 1);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v8 = (struct s_1446b24f0_35 *)sub_144e23ca0(v8->f0xe80_32, v1);
            v9 = (uint8_t)(uint64_t)v8;
        }
    }
    if (v9 != a1->f0x1a_8) {
        return 1;
    }
    return 0;
}

void sub_1446b25b0(void *a1)
{
    struct s_1446b25b0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct s_1403c3580_0 *)(*(ptr_u *)a1));
    v2 = ((char *)((void *)v1)) + 1408;
    v3 = sub_1446af010(((struct s_1446abf60_0 *)(v2)));
    if ((uint32_t)v3 >= v1->f0x980_32) {
        sub_1446aee50(((struct s_1446abf60_0 *)(v2)), ((char *)(a1)) + 16); return;
    }
    sub_1446aecb0(((struct s_14001a900_33 *)(sub_1432e8e40(v2, (uint32_t)v3))), ((char *)(a1)) + 16); return;
}

void sub_1446b2610(void *a1)
{
    struct s_1446b2610_32 *v1;

    v1 = ((struct s_1403c3580_0 *)(*(ptr_u *)a1));
    if ((int32_t)v1->f0x980_32 < 1) {
        return;
    }
    sub_1446aef00(((struct s_1446abf60_0 *)(((char *)((void *)v1)) + 1408)), 0); return;
}

void sub_1446b2630(struct s_1446b2630_0 *a1)
{
    struct s_1446b2630_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1446b2630_33 *v4;
    void *v7, *v8, *v9;
    uint8_t local_30[28];

    v1 = (struct s_1446b2630_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x14f0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
                v9 = (void *)(a1->f0x0_64 + 1568);
                sub_1446aef00(((struct s_1446abf60_0 *)(v9)), 1);
                *(uint64_u *)local_30 = 0xbf800000bf800000;
                *(uint32_u *)&local_30[24] = 0x1000000;
                *(uint64_u *)&local_30[8] = 0x100000001;
                *(uint64_u *)&local_30[16] = 0xffffffff00000004;
                sub_1446abf60(((struct s_1446abf60_0 *)(v9)), ((struct s_1400016d0_33 *)(v8)), ((struct s_1446abf60_2 *)(local_30)));
            }
        }
    }
    return;
}

void sub_1446b2710(void *a1)
{
    struct s_1446b2710_32 *v1;

    v1 = ((struct s_1400bc850_0 *)(*(ptr_u *)a1));
    if ((int32_t)v1->f0xa20_32 < 1) {
        return;
    }
    sub_1446aef00(((struct s_1446abf60_0 *)(((char *)((void *)v1)) + 1568)), 1); return;
}

int32_t sub_1446b2730(struct s_1446b2730_0 *a1, void *a2)
{
    int32_t v1, v7;
    void *v2;
    uint64_t v3, v6;
    struct s_1446b2730_33 *v4;
    struct s_144f02e30_0 *v5;

    v1 = a1->f0x450_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 80;
    v3 = 0;
    do {
        v4 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(sub_1432e8e40(v2, (uint32_t)v3))) + 104)));
        if (v4 == NULL || v4->f0x30_8 != 3) goto continue_1446b278a;
        v5 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = sub_144f02e30(v5, 0);
        }
        if (v6 == (uint64_t)a2) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_1446b278a:
        v7 = (uint32_t)v3 + 1;
        v3 = (uint32_t)v7;
    } while (v7 < v1);
    return 0;
}

void *sub_1446b27b0(struct s_1446b27b0_0 *a1)
{
    if (a1 == NULL || a1->f0x20_32 != 3) {
        a1 = NULL;
    }
    return (void *)a1;
}

void *sub_1446b27d0(struct s_1446b27d0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)(a1->f0x20_32 == 1 ? (uint64_t)a1 - 8 : 0);
}

uint64_t sub_1446b27f0(struct s_1446b27f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x20_32 == 2 ? (uint64_t)a1 - 8 : 0;
}

int8_t sub_1446b2810(struct s_1446b2810_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return 0.85f > a1->f0xc_f32;
}

uint128_t sub_1446b2830(uint32_t a1)
{
    struct s_1446b2830_32 *v1;
    int32_t v2;
    uint128_t v3;
    void *v4;
    float v5, v6, v7, v8;

    if (a1 != 3) {
        return 0x3f800000;
    }
    v1 = (struct s_1446b2830_32 *)sub_144e74830();
    v2 = v1->f0x2f0_32;
    if (v2 < 0 || v2 >= (int32_t)v1->f0x274_32) {
        v3 = 0x3f800000;
    } else {
        v4 = *(ptr_u *)(v1->f0x278_64 + ((int64_t)v2 << 3));
        v5 = (float)((int32_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4)   * 0.001f;
        if (!(v5 > 0.0f)) {
            v3 = 0x3f800000;
        } else {
            v6 = *(float_u *)&g_14a0245b8;
            if (!(v6 > v5)) {
                v3 = 0x3f800000;
            } else {
                v7 = *(float_u *)&g_14a0245bc;
                v8 = (1.0f - v7) * v5 / v6 + v7;
                v3 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            }
        }
    }
    return v3;
}

int8_t sub_1446b28e0(struct s_1446b28e0_0 *a1, struct s_1446aec50_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1446b28e0_32 *v3;

    v1 = sub_1446aef90(((struct s_140438bd0_0 *)(((char *)((void *)a1)) + 80)), a2, a3);
    if ((uint32_t)v1 >= a1->f0x450_32) {
        v2 = 0;
    } else {
        v3 = (struct s_1446b28e0_32 *)sub_1446b0290(a1, (uint32_t)v1);
        v2 = v3->f0x8_8 ^ 1;
    }
    return v2;
}
