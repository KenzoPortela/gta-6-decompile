#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_1400c6ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402641d0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/peds/peds_1404bd6c0.h"
#include "americas/src/sub_story/game/audio/audio_1404bd8c0.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c6e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_140c31f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee79d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7a60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a1a0.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/vfx/vfx_141031860.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fc0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149b80.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d600.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/system/system_1413df480.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d590.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/peds/peds_141656f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/network/network_1419266d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141949a10.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_141a971b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26060.h"
#include "americas/src/sub_story/game/system/system_141b51450.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb19c0.h"
#include "americas/src/sub_story/game/text/text_141be4ca0.h"
#include "americas/src/sub_story/game/task/ai_14201b930.h"
#include "americas/src/sub_story/game/physics/physics_14201ba50.h"
#include "americas/src/sub_story/game/text/text_14201bb90.h"
#include "americas/src/sub_story/game/task/ai_14201bcb0.h"
#include "americas/src/sub_story/game/text/text_14201bdd0.h"
#include "americas/src/sub_story/game/audio/audio_14201e490.h"
#include "americas/src/sub_story/game/script/script_1420f3480.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/task/ai_1433b83a0.h"
#include "americas/src/sub_story/game/task/ai_1433ce1c0.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/camera/camera_1433d7b50.h"
#include "americas/src/sub_story/game/camera/camera_1433d7bf0.h"
#include "americas/src/sub_story/game/camera/camera_1433d82b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d8880.h"
#include "americas/src/sub_story/game/camera/camera_1433d8a00.h"
#include "americas/src/sub_story/game/text/text_1433d9140.h"
#include "americas/src/sub_story/game/physics/physics_1433d9a50.h"
#include "americas/src/sub_story/game/physics/physics_1433da5a0.h"
#include "americas/src/sub_story/game/text/text_1433db1c0.h"
#include "americas/src/sub_story/game/text/text_1433db840.h"
#include "americas/src/sub_story/game/text/text_1433dbec0.h"
#include "americas/src/sub_story/game/audio/audio_1433dc8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de3e0.h"
#include "americas/src/sub_story/game/network/network_1433df580.h"
#include "americas/src/sub_story/game/task/ai_143619930.h"
#include "americas/src/sub_story/game/peds/peds_1441aa670.h"
#include "americas/src/sub_story/game/peds/peds_1441aa690.h"
#include "americas/src/sub_story/game/network/network_1441aed20.h"
#include "americas/src/sub_story/game/network/network_1441af080.h"
#include "americas/src/sub_story/game/network/network_1441af390.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/task/ai_14439d1d0.h"
#include "americas/src/sub_story/game/task/ai_14439d1e0.h"
#include "americas/src/sub_story/game/audio/audio_14439e040.h"
#include "americas/src/sub_story/game/physics/physics_14445ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_1433e07d0(uint32_t a1)
{
    struct class_146400e18 *v1;
    struct s_1433e07d0_32 *v2;
    uint64_t v3, v9, v10, v11, v15, v18, v19, v21, v23, v24;
    struct s_1441af390_0 *v4;
    struct s_1433e0d60_0 *v5;
    void *v6;
    uint32_t v7;
    uint128_t v8, v13;
    v256_t v12, v14, v16, v17, v20, v22, v25, v26;
    struct class_146400e18 *v27;
    uint8_t local_78[16];

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1441aeea0();
        sub_1433e0bb0();
        v1 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        *(uint8_t *)&g_1498e6ba0 = 0;
        ((struct class_146400e18 *)(v1))->sub_14439d1e0();
    } else if (a1 == 4) {
        sub_1433e0bd0();
        sub_1441af7e0();
        sub_1441aa670();
        sub_1433b83a0();
        sub_143619930();
        sub_1441aa690();
        v2 = ((struct s_140072420_39 *)(*(ptr_u *)&g_149296e78));
        if (v2 != NULL) {
            v2->f0x4_32 = 0;
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        }
        *(uint64_u *)&g_149296e78 = 0;
        sub_1441aee90();
        sub_1433e0c90();
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_78)));
        sub_141437b50();
        sub_145130990();
        while (*(uint32_u *)local_78 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_78)));
        }
        v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_149ab14a8));
        if (v4 != NULL) {
            sub_1441af390(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        }
        *(uint64_u *)&g_149ab14a8 = 0;
        sub_1441af080();
        v5 = ((struct s_1433e0d60_0 *)(*(ptr_u *)&g_149df7ad8));
        if (v5 != NULL) {
            sub_1433e0d60(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
        }
        *(uint64_u *)&g_149df7ad8 = 0;
        sub_14439e040();
        sub_1433e1220();
        v6 = *(ptr_u *)&g_14875c068;
        v7 = *(uint32_u *)&g_14875c064;
        if (v7 != 0) {
            v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v9 = (uint64_t)v7 + 0x1fffffffffffffff;
            v10 = v9 & 0x1fffffffffffffff;
            v11 = v10 - ((uint32_t)v9 & 7) + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
            v14 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            do {
                v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
                v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v8);
                if (((uint8_t)v19 & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3)) = 0x1ffff;
                }
                if (((uint8_t)(v19 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 8) = 0x1ffff;
                }
                v20 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v8);
                if (((uint8_t)v21 & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 16) = 0x1ffff;
                }
                if (((uint8_t)(v21 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 24) = 0x1ffff;
                }
                v22 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
                v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
                v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v8);
                if (((uint8_t)(v24 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 32) = 0x1ffff;
                }
                if (((uint8_t)(v24 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 40) = 0x1ffff;
                }
                v25 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
                v26 = concat256_128(v_truncsats32to16x8(v25), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 48) = 0x1ffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v6)) + (v15 << 3) + 56) = 0x1ffff;
                }
                v15 = v15 + 8;
            } while (v11 != v15);
        }
        *(uint32_u *)&g_14875c064 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint64_u *)&g_14875c068 = 0;
        *(uint32_u *)&g_14875c060 = 0;
        sub_142cefa20();
    } else if (a1 == 1) {
        ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_14439d1d0();
        v27 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        if (v27 != NULL) {
            v27->vt->vf0_deleting_dtor(v27, 1);
        }
        *(uint64_u *)&g_14ab83d78 = 0;
    }
    sub_1414bbd40(); return;
}

void sub_1433e0bb0(void)
{
    struct s_1433e26c0_0 *v1;

    v1 = ((struct s_1433e26c0_0 *)(*(ptr_u *)&g_14ab5d000));
    if (v1 != NULL) {
        sub_1433e26c0(v1); return;
    }
    return;
}

void sub_1433e0bd0(void)
{
    struct s_1433e0bd0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1433de3e0_0 *v4;

    v1 = ((struct s_141b85ae0_32 *)(*(ptr_u *)&g_14875dca8));
    v2 = *(uint32_u *)&g_14875dca4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1433de3e0(v4);
                    v4 = ((struct s_141b85ae0_37 *)(((char *)((void *)v4)) + 56));
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = ((struct s_141b85ae0_32 *)(((char *)((void *)v1)) + 64));
        } while ((uint64_t)v1 != v3);
        v1 = ((struct s_141b85ae0_32 *)(*(ptr_u *)&g_14875dca8));
    }
    *(uint32_u *)&g_14875dca4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14875dca8 = 0;
    *(uint32_u *)&g_14875dca0 = 0;
    return;
}

void sub_1433e0c90(void)
{
    struct s_1433e2680_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;

    v1 = ((struct s_1433e2680_0 *)(*(ptr_u *)&g_149999bc8));
    if (v1 != NULL) {
        sub_1433e2680(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    *(uint64_u *)&g_149999bc8 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8f0));
    *(uint64_u *)&g_1499ff448 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
    *(uint64_u *)&g_14875e8f0 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_1499ff440 = 0;
    return;
}

void sub_1433e0d60(struct s_1433e0d60_0 *a1)
{
    struct s_1414dce60_0 *v1;
    struct s_1433e0d60_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v12, v13, v15, v18, v19, v20, v22, v24, v27, v28, v30, v32, v34, v35,
        v38, v39, v40, v42, v44, v47, v48, v50;
    uint64_t v6, v8, v10, v21, v23, v25, v41, v43, v45, v55, v56, v57, v58, v59, v60, v61;
    bool v11, v26, v46;
    void *v14, *v29, *v36, *v49;
    struct s_1414dce60_0 *v16;
    struct s_1433e0d60_33 *v17;
    struct s_1433e0d60_34 *v31;
    struct s_1433e0d60_35 *v33;
    struct s_1433e0d60_36 *v37;
    struct s_14591efb0_0 *v51;
    struct s_14591efb0_0 *v52;
    struct s_14591efb0_0 *v53;
    struct s_14591efb0_0 *v54;

    if (a1->f0x24_32 != 0) {
        do {
            v1 = ((struct s_1400c6d90_32 *)(*(ptr_u *)a1->f0x28_64));
            if (v1 != NULL) {
                sub_1414dce60(v1);
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
                v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
                v4 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
                v5 = (v4 & 0x7f000000) != 0 ? v4 : (v3 & 0xffffff) | 0x1000000;
                v6 = v2->f0x20_64;
                v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
                v8 = v5 & 0xffffff;
                v9 = v5 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0xffffff) | v9;
                    v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v8);
                    v11 = v6 == v10;
                    if (v6 != v10) {
                        v6 = v11 ? v6 : v10;
                    } else {
                        break;
                    }
                }
                if (v2->f0x18_64 != 0) {
                    sub_140189080(v2, v1);
                }
            }
            v12 = a1->f0x24_32;
            v13 = v12 - 1;
            if (v12 == 1) {
                a1->f0x24_32 = 0;
                goto L_b11;
            }
            v14 = (void *)a1->f0x28_64;
            *(uint64_u *)v14 = *(uint64_u *)(((char *)(v14)) + ((uint64_t)v13 << 3));
            v15 = a1->f0x24_32;
            a1->f0x24_32 = v15 - 1;
        } while (v15 != 1);
    }
L_b11:
    if (a1->f0x14_32 != 0) {
        do {
            v16 = ((struct s_1400c6d90_32 *)(*(ptr_u *)a1->f0x18_64));
            if (v16 != NULL) {
                sub_1414dce60(v16);
                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
                v18 = ((uint64_t)v16 - v17->f0x0_64) / v17->f0x8_32;
                v19 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0x7f000000) | v18) + 0x1000000;
                v20 = (v19 & 0x7f000000) != 0 ? v19 : (v18 & 0xffffff) | 0x1000000;
                v21 = v17->f0x20_64;
                v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                v23 = v20 & 0xffffff;
                v24 = v20 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0xffffff) | v24;
                    v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v23);
                    v26 = v21 == v25;
                    if (v21 != v25) {
                        v21 = v26 ? v21 : v25;
                    } else {
                        break;
                    }
                }
                if (v17->f0x18_64 != 0) {
                    sub_140189080(v17, v16);
                }
            }
            v27 = a1->f0x14_32;
            v28 = v27 - 1;
            if (v27 == 1) {
                a1->f0x14_32 = 0;
                goto L_b22;
            }
            v29 = (void *)a1->f0x18_64;
            *(uint64_u *)v29 = *(uint64_u *)(((char *)(v29)) + ((uint64_t)v28 << 3));
            v30 = a1->f0x14_32;
            a1->f0x14_32 = v30 - 1;
        } while (v30 != 1);
    }
L_b22:
    if (a1->f0x34_32 != 0) {
        do {
            v31 = ((struct s_140e2dda0_44 *)(*(ptr_u *)a1->f0x38_64));
            v32 = v31->f0x10_32;
            if (v32 != 0x1ffff) {
                v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v34 = v32 & 0x1ffff;
                v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                if ((~v35 & v33->f0x30_32) == 0) {
                    if ((v35 & 0x7fe0000) == (v32 & 0xfffe0000)) {
                        v36 = (void *)v33->f0x0_64;
                        if (v36 != NULL && v31->f0x18_8 == 1) {
                            sub_141363ea0(((struct class_1462e6510 *)(((char *)(v36)) + v34 * v33->f0x8_32)), 0);
                        }
                    }
                }
            }
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
            v38 = ((uint64_t)v31 - v37->f0x0_64) / v37->f0x8_32;
            v39 = ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38) + 0x1000000;
            v40 = (v39 & 0x7f000000) != 0 ? v39 : (v38 & 0xffffff) | 0x1000000;
            v41 = v37->f0x20_64;
            v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            v43 = v40 & 0xffffff;
            v44 = v40 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0xffffff) | v44;
                v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v41 == v45;
                if (v41 != v45) {
                    v41 = v46 ? v41 : v45;
                } else {
                    break;
                }
            }
            if (v37->f0x18_64 != 0) {
                sub_140189080(v37, v31);
            }
            v47 = a1->f0x34_32;
            v48 = v47 - 1;
            if (v47 == 1) {
                a1->f0x34_32 = 0;
                goto L_b38;
            }
            v49 = (void *)a1->f0x38_64;
            *(uint64_u *)v49 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v48 << 3));
            v50 = a1->f0x34_32;
            a1->f0x34_32 = v50 - 1;
        } while (v50 != 1);
    }
L_b38:
    v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
    if (__builtin_expect(!!(v51 != NULL), 0)) {
        sub_14591efb0(v51);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 56);
    }
    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
    *(uint64_u *)&g_14875e8c8 = 0;
    if (__builtin_expect(!!(v52 != NULL), 0)) {
        sub_14591efb0(v52);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 56);
    }
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d8));
    *(uint64_u *)&g_14875e8d0 = 0;
    if (__builtin_expect(!!(v53 != NULL), 0)) {
        sub_14591efb0(v53);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 56);
    }
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8e0));
    *(uint64_u *)&g_14875e8d8 = 0;
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        sub_14591efb0(v54);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
    }
    *(uint64_u *)&g_14875e8e0 = 0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 96)));
    v55 = a1->f0x68_64;
    if (__builtin_expect(!!(v55 != 0), 0)) {
        sub_144d9c130(v55);
    }
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v56 = a1->f0x58_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v57 = a1->f0x48_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v58 = a1->f0x38_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v59 = a1->f0x28_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v60 = a1->f0x18_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v61 = a1->f0x8_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1433e1220(void)
{
    struct s_1433e1260_0 *v1;

    v1 = ((struct s_1433e1260_0 *)(*(ptr_u *)&g_14ab5d000));
    if (v1 != NULL) {
        sub_1433e1260(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    *(uint64_u *)&g_14ab5d000 = 0;
    return;
}

void sub_1433e1260(struct s_1433e1260_0 *a1)
{
    uint32_t v1, v7, v13, v14, v15, v17, v19, v22, v45, v46, v47, v49, v56, v57, v58, v60, v62, v66, v67,
        v68, v70, v73, v74, v75, v77, v79, v88, v109, v112, v114, v120;
    struct s_1433e1260_32 *v2, *v3;
    uint64_t v4, v6, v11, v16, v18, v20, v24, v25, v52, v54, v59, v61, v63, v76, v78, v80, v89, v90, v107,
        v108, v110, v113, v117, v118, v121, v122;
    struct s_1452e2b10_0 *v5, *v111;
    void *v8, *v9, *v23, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v48, *v50, *v51, *v53, *v69, *v71, *v86, *v87, *v91, *v92, *v93, *v94, *v95,
        *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v119, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138;
    struct s_1433e1260_33 *v10;
    struct s_1433e1260_34 *v12;
    bool v21, v64, v81;
    struct s_14591efb0_0 *v42;
    struct s_14591efb0_0 *v43;
    struct s_1433e1260_35 *v44;
    struct s_1433e1260_36 *v55;
    struct s_1433e1260_37 *v65;
    struct s_1433e1260_38 *v72;
    struct s_14591efb0_0 *v82;
    struct s_14591efb0_0 *v83;
    struct s_1421b9400_0 *v84;
    struct s_14445ac90_0 *v85;
    struct s_1433e1260_39 *v115, *v116;

    v1 = a1->f0x94_32;
    v2 = ((struct s_1433e1260_32 *)(((char *)((void *)a1)) + 160));
    if (v1 != 0) {
        v3 = v2;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v5 = (struct s_1452e2b10_0 *)v3->f0x60_64;
            if (v5 != NULL) {
                sub_1452e2b10(v5, v3->f0x58_16);
            }
            v3->f0x60_64 = 0;
            sub_1416a9910(((struct s_1416a9910_0 *)(v3)));
            v3 = ((struct s_1433e1260_32 *)(((char *)((void *)v3)) + 144));
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    a1->f0x94_32 = 0;
    v6 = a1->f0x2920_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2920_64 = 0;
    a1->f0x2928_32 = 0;
    a1->f0x2918_8 = 1;
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = ((char *)(v8)) + ((uint64_t)v7 << 3);
        do {
            v10 = ((struct s_140dc6fb0_0 *)(*(ptr_u *)v8));
            if (v10 == NULL) goto continue_b16;
            v10->f0xc_32 = 0;
            v11 = v10->f0x10_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v10->f0x8_32 = 0;
            v10->f0x10_64 = 0;
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e4c0));
            v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
            v14 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
            v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
            v16 = v12->f0x20_64;
            v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            v18 = v15 & 0xffffff;
            v19 = v15 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0xffffff) | v19;
                v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v18);
                v21 = v16 == v20;
                if (v16 != v20) {
                    v16 = v21 ? v16 : v20;
                } else {
                    break;
                }
            }
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v10);
            }
        continue_b16:
            v8 = ((char *)(v8)) + 8;
        } while (v8 != v9);
    }
    a1->f0x14_32 = 0;
    v22 = a1->f0x0_32;
    if (v22 != 0) {
        v23 = (void *)a1->f0x8_64;
        v24 = (uint64_t)v22 * 272;
        v25 = 0;
        do {
            v26 = ((char *)(v23)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 272;
        } while (v24 != v25);
    }
    a1->f0x4_32 = 0;
    v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e4c8));
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        sub_14591efb0(v42);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
    }
    v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e4c0));
    *(uint64_u *)&g_14875e4c8 = 0;
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        sub_14591efb0(v43);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
    }
    *(uint64_u *)&g_14875e4c0 = 0;
    sub_1433e1bf0();
    v44 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ab1468));
    v45 = v44->f0xc_32;
    if (v45 != 0) {
        v46 = v45;
        for (;;) {
            v47 = v46 - 1;
            v48 = (void *)v44->f0x0_64;
            v49 = v47 & 0xffffff;
            if (((v48 == NULL) | ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v49 << 2)) & v44->f0x30_32) != 0)) != 0) goto continue_b65;
            v50 = ((char *)(v48)) + v49 * v44->f0x8_32;
            *(uint32_u *)(((char *)(v50)) + 28) = 0;
            v51 = ((char *)(v50)) + 32;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(((char *)(v50)) + 24) = 0;
            *(uint64_u *)v51 = 0;
            *(uint32_u *)(((char *)(v50)) + 12) = 0;
            v53 = ((char *)(v50)) + 16;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)(((char *)(v50)) + 8) = 0;
            *(uint64_u *)v53 = 0;
            v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab1468));
            v56 = ((uint64_t)v50 - v55->f0x0_64) / v55->f0x8_32;
            v57 = ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0x7f000000) | v56) + 0x1000000;
            v58 = (v57 & 0x7f000000) != 0 ? v57 : (v56 & 0xffffff) | 0x1000000;
            v59 = v55->f0x20_64;
            v60 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
            v61 = v58 & 0xffffff;
            v62 = v58 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v55->f0x28_64 + (v61 << 2)) = ((uint32_t)v59 & 0xffffff) | v62;
                v63 = atomic_cas64((uint64_t)&v55->f0x20_64, v59, ((v59 & 0xffffffff00000000) + 0x100000000) | v61);
                v64 = v59 == v63;
                if (v59 != v63) {
                    v59 = v64 ? v59 : v63;
                } else {
                    break;
                }
            }
            if (v55->f0x18_64 != 0) {
                sub_140189080(v55, v50);
            }
        continue_b65:
            if (v46 != 1) {
                v46 = v47;
            } else {
                break;
            }
        }
    }
    v65 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ab1460));
    v66 = v65->f0xc_32;
    if (v66 != 0) {
        v67 = v66;
        for (;;) {
            v68 = v67 - 1;
            v69 = (void *)v65->f0x0_64;
            v70 = v68 & 0xffffff;
            if (((v69 == NULL) | ((~*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v70 << 2)) & v65->f0x30_32) != 0)) != 0) goto continue_b73;
            v71 = ((char *)(v69)) + v70 * v65->f0x8_32;
            sub_1408b83f0(((struct s_1408b83f0_0 *)(v71)));
            v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab1460));
            v73 = ((uint64_t)v71 - v72->f0x0_64) / v72->f0x8_32;
            v74 = ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) & 0x7f000000) | v73) + 0x1000000;
            v75 = (v74 & 0x7f000000) != 0 ? v74 : (v73 & 0xffffff) | 0x1000000;
            v76 = v72->f0x20_64;
            v77 = atomic_add32((uint64_t)&v72->f0x10_32, 0xffffffff);
            v79 = v75 & 0x7f000000;
            v78 = v75 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v72->f0x28_64 + (v78 << 2)) = ((uint32_t)v76 & 0xffffff) | v79;
                v80 = atomic_cas64((uint64_t)&v72->f0x20_64, v76, ((v76 & 0xffffffff00000000) + 0x100000000) | v78);
                v81 = v76 == v80;
                if (v76 != v80) {
                    v76 = v81 ? v76 : v80;
                } else {
                    break;
                }
            }
            if (v72->f0x18_64 != 0) {
                sub_140189080(v72, v71);
            }
        continue_b73:
            if (v67 != 1) {
                v67 = v68;
            } else {
                break;
            }
        }
    }
    v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab1468));
    if (__builtin_expect(!!(v82 != NULL), 0)) {
        sub_14591efb0(v82);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 56);
    }
    v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab1460));
    *(uint64_u *)&g_149ab1468 = 0;
    if (__builtin_expect(!!(v83 != NULL), 0)) {
        sub_14591efb0(v83);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 56);
    }
    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f648));
    *(uint64_u *)&g_149ab1460 = 0;
    if (v84 != NULL) {
        sub_1421b9400(v84);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 56);
    }
    *(uint64_u *)&g_14ab7f648 = 0;
    v85 = (struct s_14445ac90_0 *)a1->f0x38_64;
    if (v85 != NULL) {
        sub_14445ac80(v85);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 40);
    }
    v86 = (void *)a1->f0x40_64;
    if (v86 != NULL) {
        VCALL(v86, 0)(v86, 1);
    }
    sub_1433e2610(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 0x2960)));
    v87 = (void *)a1->f0x2948_64;
    v88 = a1->f0x2940_32;
    if (v88 != 0) {
        v89 = (uint64_t)v88 * 272;
        v90 = 0;
        do {
            v91 = ((char *)(v87)) + v90;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v91)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v91)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v91)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v91)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v91)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v91)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v91)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v91)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v91)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v91)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v91)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v91)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v91)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v91)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v91)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v90 = v90 + 272;
        } while (v89 != v90);
        v87 = (void *)a1->f0x2948_64;
    }
    a1->f0x2944_32 = 0;
    if (v87 != NULL) {
        sub_144d9c130(((uint64_t)(v87)));
    }
    a1->f0x2940_32 = 0;
    a1->f0x2948_64 = 0;
    a1->f0x2934_32 = 0;
    v107 = a1->f0x2938_64;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    a1->f0x2930_32 = 0;
    a1->f0x2938_64 = 0;
    if (a1->f0x292a_16 != 0) {
        v108 = a1->f0x2920_64;
        if (v108 != 0) {
            sub_144d9c130(v108);
        }
    }
    v109 = a1->f0x94_32;
    if (v109 != 0) {
        v110 = ((uint64_t)v109 << 4) + ((uint64_t)v109 << 7);
        do {
            v111 = (struct s_1452e2b10_0 *)v2->f0x60_64;
            if (v111 != NULL) {
                sub_1452e2b10(v111, v2->f0x58_16);
            }
            v2->f0x60_64 = 0;
            sub_1416a9910(((struct s_1416a9910_0 *)(v2)));
            v2 = ((struct s_1433e1260_32 *)(((char *)((void *)v2)) + 144));
            v110 = v110 - 144;
        } while (v110 != 0);
    }
    a1->f0x90_64 = 15;
    sub_1433d7b60(((struct s_14000cce0_41 *)(((char *)((void *)a1)) + 112)));
    v112 = a1->f0x28_32;
    if (v112 != 0) {
        v113 = 0;
        v114 = v112;
        do {
            v115 = ((struct s_1433e1260_39 *)(*(ptr_u *)(a1->f0x20_64 + (v113 << 3))));
            if (v115 == NULL) goto continue_b135;
            do {
                v116 = (struct s_1433e1260_39 *)v115->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v115, 24);
                v115 = v116;
            } while (v115 != NULL);
            v114 = a1->f0x28_32;
        continue_b135:
            v113 = v113 + 1;
        } while (v113 < v114);
    }
    v117 = a1->f0x20_64;
    if (v117 != 0) {
        sub_144d9c130(v117);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x14_32 = 0;
    v118 = a1->f0x18_64;
    if (v118 != 0) {
        sub_144d9c130(v118);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v119 = (void *)a1->f0x8_64;
    v120 = a1->f0x0_32;
    if (v120 != 0) {
        v121 = (uint64_t)v120 * 272;
        v122 = 0;
        do {
            v123 = ((char *)(v119)) + v122;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v123)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v123)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v123)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v123)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v123)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v123)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v123)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v123)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = ((char *)(v123)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = ((char *)(v123)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = ((char *)(v123)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = ((char *)(v123)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = ((char *)(v123)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = ((char *)(v123)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = ((char *)(v123)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v122 = v122 + 272;
        } while (v121 != v122);
        v119 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v119 != NULL) {
        sub_144d9c130(((uint64_t)(v119)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1433e1bf0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_1421b9400_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_1421b9400_0 *v32;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_1421b9400_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1421b9400_0 *v37;
    struct s_1421b9400_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;
    struct s_1421b9400_0 *v43;
    struct s_1421b9400_0 *v44;
    struct s_1421b9400_0 *v45;
    struct s_1421b9400_0 *v46;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14a0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3c8));
    *(uint64_u *)&g_1498f14a0 = 0;
    *(uint64_u *)&g_14ab7f7f8 = 0;
    *(uint64_u *)&g_14ab7f978 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3c0));
    *(uint64_u *)&g_14875e3c8 = 0;
    *(uint64_u *)&g_14ab7f7f0 = 0;
    *(uint64_u *)&g_14ab7f970 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e320));
    *(uint64_u *)&g_14875e3c0 = 0;
    *(uint64_u *)&g_14ab7f7e8 = 0;
    *(uint64_u *)&g_14ab7f968 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3b8));
    *(uint64_u *)&g_14875e320 = 0;
    *(uint64_u *)&g_14ab7f7e0 = 0;
    *(uint64_u *)&g_14ab7f960 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f1488));
    *(uint64_u *)&g_14875e3b8 = 0;
    *(uint64_u *)&g_14ab7f7d0 = 0;
    *(uint64_u *)&g_14ab7f950 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3b0));
    *(uint64_u *)&g_1498f1488 = 0;
    *(uint64_u *)&g_14ab7f7d8 = 0;
    *(uint64_u *)&g_14ab7f958 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3a8));
    *(uint64_u *)&g_14875e3b0 = 0;
    *(uint64_u *)&g_14ab7f7c8 = 0;
    *(uint64_u *)&g_14ab7f948 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e3a0));
    *(uint64_u *)&g_14875e3a8 = 0;
    *(uint64_u *)&g_14ab7f7c0 = 0;
    *(uint64_u *)&g_14ab7f940 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e398));
    *(uint64_u *)&g_14875e3a0 = 0;
    *(uint64_u *)&g_14ab7f7b8 = 0;
    *(uint64_u *)&g_14ab7f938 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e388));
    *(uint64_u *)&g_14875e398 = 0;
    *(uint64_u *)&g_14ab7f7b0 = 0;
    *(uint64_u *)&g_14ab7f930 = 0;
    if (v11 != NULL) {
        sub_1421b9400(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e390));
    *(uint64_u *)&g_14875e388 = 0;
    *(uint64_u *)&g_14ab7f7a0 = 0;
    *(uint64_u *)&g_14ab7f920 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e380));
    *(uint64_u *)&g_14875e390 = 0;
    *(uint64_u *)&g_14ab7f7a8 = 0;
    *(uint64_u *)&g_14ab7f928 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e378));
    *(uint64_u *)&g_14875e380 = 0;
    *(uint64_u *)&g_14ab7f798 = 0;
    *(uint64_u *)&g_14ab7f918 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e370));
    *(uint64_u *)&g_14875e378 = 0;
    *(uint64_u *)&g_14ab7f790 = 0;
    *(uint64_u *)&g_14ab7f910 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e368));
    *(uint64_u *)&g_14875e370 = 0;
    *(uint64_u *)&g_14ab7f788 = 0;
    *(uint64_u *)&g_14ab7f908 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e360));
    *(uint64_u *)&g_14875e368 = 0;
    *(uint64_u *)&g_14ab7f780 = 0;
    *(uint64_u *)&g_14ab7f900 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e358));
    *(uint64_u *)&g_14875e360 = 0;
    *(uint64_u *)&g_14ab7f778 = 0;
    *(uint64_u *)&g_14ab7f8f8 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e350));
    *(uint64_u *)&g_14875e358 = 0;
    *(uint64_u *)&g_14ab7f770 = 0;
    *(uint64_u *)&g_14ab7f8f0 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f1498));
    *(uint64_u *)&g_14875e350 = 0;
    *(uint64_u *)&g_14ab7f768 = 0;
    *(uint64_u *)&g_14ab7f8e8 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e348));
    *(uint64_u *)&g_1498f1498 = 0;
    *(uint64_u *)&g_14ab7f760 = 0;
    *(uint64_u *)&g_14ab7f8e0 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e340));
    *(uint64_u *)&g_14875e348 = 0;
    *(uint64_u *)&g_14ab7f758 = 0;
    *(uint64_u *)&g_14ab7f8d8 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e338));
    *(uint64_u *)&g_14875e340 = 0;
    *(uint64_u *)&g_14ab7f750 = 0;
    *(uint64_u *)&g_14ab7f8d0 = 0;
    if (v23 != NULL) {
        sub_1421b9400(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e330));
    *(uint64_u *)&g_14875e338 = 0;
    *(uint64_u *)&g_14ab7f748 = 0;
    *(uint64_u *)&g_14ab7f8c8 = 0;
    if (v24 != NULL) {
        sub_1421b9400(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e318));
    *(uint64_u *)&g_14875e330 = 0;
    *(uint64_u *)&g_14ab7f740 = 0;
    *(uint64_u *)&g_14ab7f8c0 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f808));
    *(uint64_u *)&g_14875e318 = 0;
    *(uint64_u *)&g_14ab7f738 = 0;
    *(uint64_u *)&g_14ab7f8b8 = 0;
    if (v26 != NULL) {
        sub_1421b9400(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e310));
    *(uint64_u *)&g_14ab7f808 = 0;
    *(uint64_u *)&g_14ab7f730 = 0;
    *(uint64_u *)&g_14ab7f8b0 = 0;
    if (v27 != NULL) {
        sub_1421b9400(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e328));
    *(uint64_u *)&g_14875e310 = 0;
    *(uint64_u *)&g_14ab7f728 = 0;
    *(uint64_u *)&g_14ab7f8a8 = 0;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e308));
    *(uint64_u *)&g_14875e328 = 0;
    *(uint64_u *)&g_14ab7f720 = 0;
    *(uint64_u *)&g_14ab7f8a0 = 0;
    if (v29 != NULL) {
        sub_1421b9400(v29);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 56);
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e300));
    *(uint64_u *)&g_14875e308 = 0;
    *(uint64_u *)&g_14ab7f718 = 0;
    *(uint64_u *)&g_14ab7f898 = 0;
    if (v30 != NULL) {
        sub_1421b9400(v30);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
    }
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2f0));
    *(uint64_u *)&g_14875e300 = 0;
    *(uint64_u *)&g_14ab7f710 = 0;
    *(uint64_u *)&g_14ab7f890 = 0;
    if (v31 != NULL) {
        sub_1421b9400(v31);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 56);
    }
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2f8));
    *(uint64_u *)&g_14875e2f0 = 0;
    *(uint64_u *)&g_14ab7f700 = 0;
    *(uint64_u *)&g_14ab7f880 = 0;
    if (v32 != NULL) {
        sub_1421b9400(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2e8));
    *(uint64_u *)&g_14875e2f8 = 0;
    *(uint64_u *)&g_14ab7f708 = 0;
    *(uint64_u *)&g_14ab7f888 = 0;
    if (v33 != NULL) {
        sub_1421b9400(v33);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 56);
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2e0));
    *(uint64_u *)&g_14875e2e8 = 0;
    *(uint64_u *)&g_14ab7f6f8 = 0;
    *(uint64_u *)&g_14ab7f878 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
    }
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2d8));
    *(uint64_u *)&g_14875e2e0 = 0;
    *(uint64_u *)&g_14ab7f6f0 = 0;
    *(uint64_u *)&g_14ab7f870 = 0;
    if (v35 != NULL) {
        sub_1421b9400(v35);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2d0));
    *(uint64_u *)&g_14875e2d8 = 0;
    *(uint64_u *)&g_14ab7f6e8 = 0;
    *(uint64_u *)&g_14ab7f868 = 0;
    if (v36 != NULL) {
        sub_1421b9400(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
    }
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2c8));
    *(uint64_u *)&g_14875e2d0 = 0;
    *(uint64_u *)&g_14ab7f6e0 = 0;
    *(uint64_u *)&g_14ab7f860 = 0;
    if (v37 != NULL) {
        sub_1421b9400(v37);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 56);
    }
    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2b8));
    *(uint64_u *)&g_14875e2c8 = 0;
    *(uint64_u *)&g_14ab7f6d8 = 0;
    *(uint64_u *)&g_14ab7f858 = 0;
    if (v38 != NULL) {
        sub_1421b9400(v38);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f1480));
    *(uint64_u *)&g_14875e2b8 = 0;
    *(uint64_u *)&g_14ab7f6d0 = 0;
    *(uint64_u *)&g_14ab7f850 = 0;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2c0));
    *(uint64_u *)&g_1498f1480 = 0;
    *(uint64_u *)&g_14ab7f6c8 = 0;
    *(uint64_u *)&g_14ab7f848 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
    }
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f1490));
    *(uint64_u *)&g_14875e2c0 = 0;
    *(uint64_u *)&g_14ab7f6c0 = 0;
    *(uint64_u *)&g_14ab7f840 = 0;
    if (v41 != NULL) {
        sub_1421b9400(v41);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 56);
    }
    v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2b0));
    *(uint64_u *)&g_1498f1490 = 0;
    *(uint64_u *)&g_14ab7f6b8 = 0;
    *(uint64_u *)&g_14ab7f838 = 0;
    if (v42 != NULL) {
        sub_1421b9400(v42);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
    }
    v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a8));
    *(uint64_u *)&g_14875e2b0 = 0;
    *(uint64_u *)&g_14ab7f6b0 = 0;
    *(uint64_u *)&g_14ab7f830 = 0;
    if (v43 != NULL) {
        sub_1421b9400(v43);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab14b0));
    *(uint64_u *)&g_14875e2a8 = 0;
    *(uint64_u *)&g_14ab7f6a8 = 0;
    *(uint64_u *)&g_14ab7f828 = 0;
    if (v44 != NULL) {
        sub_1421b9400(v44);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 56);
    }
    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a0));
    *(uint64_u *)&g_149ab14b0 = 0;
    *(uint64_u *)&g_14ab7f6a0 = 0;
    *(uint64_u *)&g_14ab7f820 = 0;
    if (v45 != NULL) {
        sub_1421b9400(v45);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 56);
    }
    v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e298));
    *(uint64_u *)&g_14875e2a0 = 0;
    *(uint64_u *)&g_14ab7f698 = 0;
    *(uint64_u *)&g_14ab7f818 = 0;
    if (v46 != NULL) {
        sub_1421b9400(v46);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 56);
    }
    *(uint64_u *)&g_14875e298 = 0;
    *(uint64_u *)&g_14ab7f690 = 0;
    *(uint64_u *)&g_14ab7f810 = 0;
    return;
}

void sub_1433e2610(struct s_1433e2610_0 *a1)
{
    uint64_t v1;

    sub_1433e2650(a1);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1433e2650(struct s_1433e2650_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 4);
        do {
            *(uint32_u *)(a1->f0x8_64 + v2) = 0x1ffff;
            a1->f0x4_32 = a1->f0x4_32 - 1;
            v2 = v2 - 20;
        } while (v2 != -20);
    }
    return;
}

void sub_1433e2680(struct s_1433e2680_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x62_16 != 0) {
        v1 = a1->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x52_16 != 0) {
        v2 = a1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1433e26c0(struct s_1433e26c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    void *v2, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30;
    uint64_t v6, v7, v9, v10, v13, v14;
    bool v12;

    v1 = a1->f0x2940_32;
    v2 = (void *)a1->f0x2948_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            sub_1433e28a0(((struct s_140001550_33 *)(*(uint64_u *)(((char *)(v2)) + v10 + 8))));
            if (v4 == v3) {
                v11 = v3;
                goto continue_b16;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b16;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b16:
            v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v10 != v9);
        v2 = (void *)a1->f0x2948_64;
        v8 = a1->f0x2940_32;
    }
    if (v8 == 0) {
        a1->f0x2944_32 = 0;
        return;
    }
    v13 = (uint64_t)v8 * 272;
    v14 = 0;
    do {
        v15 = ((char *)(v2)) + v14;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v15)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v15)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v15)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v15)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v15)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v15)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v15)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v15)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v15)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v15)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v15)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v15)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v15)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v15)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v15)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v14 = v14 + 272;
    } while (v13 != v14);
    a1->f0x2944_32 = 0;
    return;
}

void sub_1433e28a0(struct s_1433e28a0_0 *a1)
{
    void *v1, *v2;
    struct s_1433e29c0_0 *v3;
    struct s_1433e28a0_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 8;
    if ((uint8_t)sub_144e7ac10(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1->f0x4_32);
        if (v2 != NULL) {
            v3 = ((struct s_1433e29c0_0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_1433d6dc0(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149296e78)), v3);
                sub_1433e29c0(v3);
            }
        }
    }
    sub_144fefc30(v1);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e4c8));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1); return;
    }
    return;
}

uint64_t sub_1433e29c0(struct s_1433e29c0_0 *a1)
{
    void *v1, *v5, *v9;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v7, v8, v11, v12, v13;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
    sub_1433d6dc0(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149296e78)), a1);
    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x5c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1413df480(((struct s_1413df490_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    v5 = (void *)a1->f0x50_64;
    v6 = a1->f0x4c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            sub_1408b82f0(((struct s_140094bc0_1 *)(*(uint64_u *)(((char *)(v5)) + v8))));
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    v9 = (void *)a1->f0x40_64;
    v10 = a1->f0x3c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        do {
            sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(*(uint64_u *)(((char *)(v9)) + v12))), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v12 = v12 + 8;
        } while (v11 != v12);
        v9 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    if (*(uint32_u *)local_30 == 0) {
        v13 = 0;
    } else {
        do {
            v13 = sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
        } while (*(uint32_u *)local_30 != 0);
    }
    return v13;
}
