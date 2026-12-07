#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c54f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc70.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_1412e2960.h"
#include "americas/src/sub_story/game/scene/scene_141324cc0.h"
#include "americas/src/sub_story/game/peds/peds_141476170.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/system/system_14151d4c0.h"
#include "americas/src/sub_story/game/script/script_14154b1b0.h"
#include "americas/src/sub_story/game/audio/audio_14154b250.h"
#include "americas/src/sub_story/game/audio/audio_14154e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14180eb10.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/vfx/vfx_141f843d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f871a0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/system/system_14246e7c0.h"
#include "americas/src/sub_story/game/peds/peds_1424aeb60.h"
#include "americas/src/sub_story/game/vfx/vfx_1425243c0.h"
#include "americas/src/sub_story/game/camera/camera_142532a70.h"
#include "americas/src/sub_story/game/camera/camera_142532ad0.h"
#include "americas/src/sub_story/game/system/system_142532d00.h"
#include "americas/src/sub_story/game/camera/camera_142532dc0.h"
#include "americas/src/sub_story/game/camera/camera_142532df0.h"
#include "americas/src/sub_story/game/camera/camera_142532e30.h"
#include "americas/src/sub_story/game/camera/camera_142539410.h"
#include "americas/src/sub_story/game/camera/camera_1425397d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425517c0.h"
#include "americas/src/sub_story/game/animation/animation_142bd1980.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/system/system_1432ee9e0.h"
#include "americas/src/sub_story/game/physics/physics_1437e6300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_1453788b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d410.h"
#include "americas/src/sub_story/game/system/system_1454e5ef0.h"
#include "americas/src/sub_story/game/system/system_1454e5f30.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c7e30.h"
#include "americas/src/sub_story/game/peds/peds_145729480.h"
#include "americas/src/sub_story/game/task/ai_1457294e0.h"

uint64_t sub_1410161a0(void *a1, uint64_t a2, uint32_t a3, struct class_146529140 *a4)
{
    struct s_1410161a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410161a0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 464) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafd8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146529140 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146529140 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafd8));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1410162d0(struct s_1410162d0_0 *a1, uint64_t a2, struct s_1410162d0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146529140 *)((struct class_146529140 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_141016320(struct s_141016320_0 *a1, uint64_t a2)
{
    struct s_141016320_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141016320_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 98) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 776)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafd8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146529140 *class_146529140::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146529140_vtbl *)((void *)&g_146529140));
    this->f0x10_64 = 30;
    this->f0x1f08_64 = 0;
    sub_141016470(((struct s_141016470_0 *)(((char *)((void *)this)) + 7952)));
    *(uint64_u *)(((char *)((void *)this)) + 8080) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 8088) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 8096) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 8104) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 8112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8128) = v256(0, 0, 0, 0);
    this->f0x1fe0_8 = this->f0x1fe0_8 & 0xfe;
    this->f0x1fe4_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 8168) = v256(0, 0, 0, 0);
    this->f0x2008_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 8208)), 0);
    this->f0x2020_32 = 0;
    this->f0x2028_64 = 0xffffffff00000000;
    this->f0x2030_32 = 4;
    this->f0x2034_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 8252) = 0;
    this->f0x2050_64 = 0;
    this->f0x2057_32 = 0;
    this->f0x205b_8 = this->f0x205b_8 & 0xfc;
    return this;
}

struct s_141016470_0 *sub_141016470(struct s_141016470_0 *a1)
{
    *(uint128_u *)a1 = 0;
    sub_144e523e0(((char *)((void *)a1)) + 16, 1);
    a1->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0;
    a1->f0x5c_64 = 0x3f8000003f800000;
    a1->f0x64_16 = 0;
    a1->f0x66_8 = 0;
    a1->f0x68_64 = 0;
    a1->f0x6e_64 = 0;
    return a1;
}

uint64_t class_146529140::vf1()
{
    struct s_1410164f0_32 *v1;
    uint64_t v2, v4, v8, v11, v13, v14, v17, v29, v32, v43, v44, v49, v50, v56, v57, v64, v65;
    struct s_1410164f0_33 *v3;
    uint32_t v5, v6, v10, v12, v23, v25, v26, v40, v45, v51, v52, v53, v58, v59, v61, v62, v66;
    void *v7, *v9, *v15, *v16, *v18, *v33, *v41, *v42, *v47, *v48, *v55, *v63;
    uint8_t v19, v39;
    struct s_1410164f0_41 *v20;
    struct s_1410164f0_42 *v21;
    struct s_140f3f520_0 *v22;
    struct s_1410164f0_43 *v24;
    struct s_1414761d0_0 *v27;
    int16_t v28;
    struct s_1410164f0_34 *v30;
    struct s_1410164f0_35 *v31;
    struct class_1462e6510 *v34;
    struct class_1462e6510 *v35;
    struct s_1410164f0_38 *v36;
    struct s_1410164f0_39 *v37;
    struct s_1410164f0_40 *v38, *v60;
    uint32_t v46, v54;
    uint8_t local_58[16];
    uint8_t local_48[12];

    v1 = (struct s_1410164f0_32 *)sub_144ecb080(((struct s_1400016d0_33 *)(sub_145310cd0(this->f0x8_64))));
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x78_32;
    }
    this->f0x1fe4_32 = v2;
    v3 = (struct s_1410164f0_33 *)sub_1451f1730(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = this->f0x8_64;
        v5 = 0;
    } else {
        v5 = v3->f0x20a0_32;
        this->sub_141016ab0(v3->f0x176_8);
        sub_141016bf0(((struct s_140005030_32 *)(((char *)((void *)this)) + 16)), ((struct s_140001550_33 *)(((char *)((void *)v3)) + 408)));
        v6 = v3->f0x184_32;
        v7 = (void *)v3->f0x188_64;
        v8 = (uint64_t)v6 << 5;
        if (__builtin_expect(!!(this->f0x1fc0_32 < v6), 0)) {
            this->f0x1fc4_32 = 0;
            v9 = (void *)sub_144d9c140(16, v8);
            v10 = this->f0x1fc4_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v9, ((void *)(this->f0x1fc8_64)), (uint64_t)v10 << 5);
            }
            v11 = this->f0x1fc8_64;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            this->f0x1fc8_64 = (uint64_t)v9;
            this->f0x1fc0_32 = v6;
            memcpy(v9, v7, v8);
        } else {
            v12 = this->f0x1fc4_32;
            if (__builtin_expect(!!(v12 < v6), 0)) {
                memcpy(((void *)(this->f0x1fc8_64)), v7, (uint64_t)v12 << 5);
                v13 = this->f0x1fc4_32;
                v14 = v13 << 5;
                v15 = (void *)(v14 + this->f0x1fc8_64);
                v16 = ((char *)(v7)) + v14;
                v17 = (v6 - v13) << 5;
                memcpy(v15, v16, v17);
            } else if (v6 != 0) {
                v18 = (void *)this->f0x1fc8_64;
                memcpy(v18, v7, v8);
            }
        }
        this->f0x1fc4_32 = v6;
        this->f0x205a_8 = this->f0x205a_8 | 0x18;
        v19 = v3->f0x20ae_8;
        if (__builtin_expect(!!((v19 & 2) != 0), 0)) {
            v20 = (struct s_1410164f0_41 *)sub_145310cd0(this->f0x8_64);
            v21 = (struct s_1410164f0_42 *)sub_144e34680(v20->f0x9c_32);
            if (v21 != NULL) {
                v22 = (struct s_140f3f520_0 *)v3->f0x2090_64;
                if (v22 == NULL) {
                    v23 = v3->f0x19c_32;
                    *(ptr_u *)local_48 = ((char *)((void *)v3)) + 416;
                    *(uint32_u *)&local_48[8] = v23;
                    sub_14101a6d0(local_58, ((struct s_14101ae20_1 *)(local_48)), v20, 8);
                    sub_140f3f520(((struct s_140004550_1 *)(*(uint64_u *)local_58)), ((char *)((void *)v21)) + 16, 0);
                    v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_58[8]));
                    if (v24 != NULL) {
                        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                        if (v25 == 1) {
                            VCALL(v24, 1)(v24);
                            v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                            if (v26 == 1) {
                                VCALL(v24, 2)(v24);
                            }
                        }
                    }
                } else {
                    sub_140f3f520(v22, ((char *)((void *)v21)) + 16, 0);
                }
                v27 = (struct s_1414761d0_0 *)v21->f0x10_64;
                sub_1414761d0(v27, ((struct s_1400016d0_33 *)(sub_145310cd0(this->f0x8_64))));
            }
        } else {
            v28 = v3->f0x174_16;
            v29 = ((uint64_t)(sub_145310cd0(this->f0x8_64)));
            if (__builtin_expect(!!((v19 & 4) != 0), 0)) {
                v30 = (struct s_1410164f0_34 *)sub_1410170e0(v3, v29);
            } else {
                v30 = (struct s_1410164f0_34 *)sub_141016b00(v3, (uint32_t)v28, v3->f0x20a8_32, v29, 0, 0);
            }
            if (v30 != NULL) {
                sub_141016e80(this, v30);
                if (v28 == -1) {
                    sub_140dfa360(v30, v30->f0x11a0_32, 0xffffffff);
                }
            }
        }
        v31 = (struct s_1410164f0_35 *)this->f0x1f08_64;
        if (v31 == NULL || (v31->f0x11c9_8 & 0x20) == 0) {
            this->f0x1fd4_32 = v3->f0x190_32 + *(uint32_u *)&g_14abbef40;
            sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 536))), this);
        } else {
            this->f0x1fd0_32 = v3->f0x190_32;
        }
        v4 = this->f0x8_64;
        if ((v3->f0x20ae_8 & 1) == 0) {
            v32 = ((uint64_t)(sub_145310cd0(v4)));
            v33 = (void *)(v32 + 148);
            *(uint8_t *)v33 = *(uint8_t *)v33 | 0x80;
            *(uint8_t *)(v32 + 144) = 255;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)sub_145310cd0(v4)))->vf42(local_58);
    if (*(uint32_u *)local_58 != 0) {
        v34 = (struct class_1462e6510 *)sub_145310cd0(this->f0x8_64);
        if (class_1462e6510__vf21(v34) == 0) {
            sub_140ae0b10(((struct s_1400016d0_33 *)(v34)), 0);
        }
    }
    v35 = (struct class_1462e6510 *)sub_145310cd0(this->f0x8_64);
    if (class_1462e6510__vf21(v35) != 0) {
        v36 = (struct s_1410164f0_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(v35)));
        if (v36 != NULL && v36->f0x170_64 == 0) {
            VCALL(v36, 138)(v36, 0, 0, 0, 0, 0);
        }
    }
    v37 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f120));
    if (__builtin_expect(!!(v37 == NULL), 0)) {
        v38 = NULL;
    } else {
        v39 = v37->f0x20_8;
        if (v5 != 0) {
            if ((v39 & 1) == 0 || v37->f0x21_8 == 1) {
                v40 = v37->f0x14_32;
                if (v40 == 0) goto L_14101673f;
                v41 = (void *)v37->f0x18_64;
                v42 = *(ptr_u *)&g_14ab83ec0;
                v43 = (uint64_t)v40 << 2;
                v44 = 0;
                for (;;) {
                    v45 = *(uint32_u *)(((char *)(v41)) + v44);
                    v38 = ((struct s_140049890_34 *)(((char *)(v42)) + v45));
                    if (*(uint32_u *)((v45 != 0 ? (uint64_t)v38 : (uint64_t)v45) + 32) == v5) break;
                    v44 = v44 + 4;
                    if (v43 == v44) goto L_14101673f;
                }
            } else {
                v46 = v37->f0x14_32 - 1;
                if (v46 < 0) goto L_141016744;
                v47 = (void *)v37->f0x18_64;
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = 0;
                v50 = (uint32_t)v46;
                for (;;) {
                    v51 = (uint32_t)(v49 + v50) >> 1;
                    v52 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2));
                    v38 = ((struct s_140049890_34 *)(((char *)(v48)) + v52));
                    v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v38 : (uint64_t)v52) + 32);
                    if (v53 == v5) break;
                    if (__builtin_expect(!!(v53 > v5), 0)) {
                        v50 = v51 - 1;
                    } else {
                        v49 = v51 + 1;
                    }
                    if ((int32_t)v49 > (int32_t)v50) goto L_141016744;
                }
            }
            if (v38 != NULL && v38->f0x19_8 != 0) goto L_b51;
        }
    L_14101673f:
        if (__builtin_expect(!!((v39 & 1) != 0), 1)) {
        L_141016744:
            if (v37->f0x21_8 != 1) {
                v54 = v37->f0x14_32 - 1;
                if (v54 < 0) {
                    v38 = NULL;
                    goto L_b51;
                }
                v37 = (struct s_1410164f0_39 *)v37->f0x18_64;
                v55 = *(ptr_u *)&g_14ab83ec0;
                v56 = 0;
                v57 = (uint32_t)v54;
                for (;;) {
                    v58 = (uint32_t)(v56 + v57) >> 1;
                    v59 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v58 << 2));
                    v60 = ((struct s_140049890_34 *)(((char *)(v55)) + v59));
                    v61 = *(uint32_u *)((v59 != 0 ? (uint64_t)v60 : (uint64_t)v59) + 32);
                    if (v61 == 0xe4df46d5) goto L_b49;
                    if (v61 > 0xe4df46d5) {
                        v57 = v58 - 1;
                    } else {
                        v56 = v58 + 1;
                    }
                    if ((int32_t)v56 > (int32_t)v57) {
                        v38 = NULL;
                        goto L_b51;
                    }
                }
            }
        }
        v62 = v37->f0x14_32;
        if (v62 == 0) {
            v38 = NULL;
            goto L_b51;
        }
        v37 = (struct s_1410164f0_39 *)v37->f0x18_64;
        v63 = *(ptr_u *)&g_14ab83ec0;
        v64 = (uint64_t)v62 << 2;
        v65 = 0;
        for (;;) {
            v66 = *(uint32_u *)(((char *)((void *)v37)) + v65);
            v60 = ((struct s_140049890_34 *)(((char *)(v63)) + v66));
            if (*(uint32_u *)((v66 != 0 ? (uint64_t)v60 : (uint64_t)v66) + 32) == 0xe4df46d5) break;
            v65 = v65 + 4;
            if (v64 == v65) {
                v38 = NULL;
                goto L_b51;
            }
        }
    L_b49:
        if (v60 == NULL) {
            v38 = NULL;
        } else {
            v38 = v60->f0x19_8 != 0 ? v60 : NULL;
        }
    }
L_b51:
    this->f0x1ff8_64 = (uint64_t)v38;
    this->f0x205a_8 = this->f0x205a_8 | 0x40;
    return (uint64_t)v37;
}

void class_146529140::sub_141016ab0(uint8_t a2)
{
    this->f0x2058_8 = a2;
    return;
}

void *class_1462e6510::vf42(void *a2)
{
    struct s_141016ac0_32 *v1;

    v1 = (struct s_141016ac0_32 *)this->f0x20_64;
    if (v1 == NULL || (this->f0x30_8 == 4 && (v1->f0x52_8 & 2) == 0)) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1404a9aa0(v1, a2);
    }
    return a2;
}

void *sub_141016b00(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v10, v11;
    uint8_t v2;
    struct s_141016b00_32 *v3;
    bool v8, v13;
    uint32_t v9;
    void *v12;

    v1 = a5;
    v2 = a6;
    if (*(uint64_u *)a1 == 0) {
        return NULL;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) {
            return NULL;
        }
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            break;
        }
    }
    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v10 = v3->f0x28_64 + v5;
    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
    v11 = v3->f0x0_64;
    v12 = (void *)(v3->f0x8_32 * (uint32_t)v4 + v11);
    v13 = v11 == 0;
    if (__builtin_expect(!!(v13 || v3->f0x18_64 == 0), 1)) {
        if (v13) {
            return NULL;
        }
    } else {
        sub_14004c030(v3, v12);
    }
    sub_141017110(((struct s_1401eadd0_0 *)(v12)), ((struct s_141017110_1 *)(a1)), a2, a3, a4, v1, v2);
    return v12;
}

struct s_141016bf0_0 *sub_141016bf0(struct s_141016bf0_0 *a1, struct s_141016bf0_1 *a2)
{
    uint32_t v1, v7, v8, v10, v21, v25;
    void *v2, *v4, *v5, *v13, *v14, *v15, *v18, *v19, *v22, *v23, *v24, *v26, *v28;
    uint64_t v3, v9, v11, v12, v16, v17, v27;
    struct s_141016bf0_36 *v6;
    struct s_141016bf0_34 *v20;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 120;
        v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
        for (;;) {
            *(uint32_u *)(((char *)(v2)) - 12) = 0;
            v4 = ((char *)(v2)) - 8;
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 16) = 8;
            *(uint64_u *)v4 = 0;
            v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) - 32)));
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v6, 1)(v6);
                    v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v8 == 1), 0)) {
                        VCALL(v6, 2)(v6);
                    }
                }
            }
            v2 = ((char *)(v2)) + 264;
            v9 = v3 - 264;
            if (v3 == 264) break;
            v3 = v9;
        }
    }
    a1->f0x4_32 = 0;
    v10 = a2->f0x4_32;
    if (v10 == 0) {
        return a1;
    }
    v11 = ((uint64_t)v10 << 8) + ((uint64_t)v10 << 3);
    if (a1->f0x0_32 < v10) {
        a1->f0x0_32 = v10;
    }
    v12 = (uint64_t)a2 + v11 + 8;
    v13 = ((char *)((void *)a2)) + 8;
    v14 = ((char *)((void *)a1)) + 252;
    v15 = ((char *)((void *)a1)) + 120;
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v17 = 0;
    do {
        v18 = ((char *)(v13)) + v17;
        v19 = ((char *)(v14)) + v17;
        *(uint32_u *)(((char *)(v19)) - 212) = *(uint32_u *)(((char *)(v18)) + 32);
        *(v256_u *)(((char *)(v19)) - 244) = *(v256_u *)v18;
        *(v256_u *)(((char *)(v19)) - 204) = *(v256_u *)(((char *)(v18)) + 40);
        v20 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v18)) + 80)));
        *(uint128_u *)(((char *)(v19)) - 172) = *(uint128_u *)(((char *)(v18)) + 72);
        if (v20 != NULL) {
            v21 = atomic_add32((uint64_t)&v20->f0x8_32, 1);
        }
        v22 = ((char *)(v15)) + v17;
        *(uint32_u *)(((char *)(v19)) - 156) = *(uint32_u *)(((char *)(v18)) + 88);
        v23 = ((char *)(v19)) - 140;
        *(ptr_u *)v23 = v22;
        v24 = ((char *)(v19)) - 148;
        *(uint64_u *)v24 = 8;
        v25 = *(uint32_u *)(((char *)(v18)) + 100);
        if (v25 != 0) {
            v26 = *(ptr_u *)(((char *)(v18)) + 104);
            v27 = (uint64_t)v25 << 4;
            if (v25 > 8) {
                v28 = (void *)sub_144d9c140(4, v27);
                if (v28 == NULL) {
                    v28 = v22;
                }
                *(ptr_u *)v23 = v28;
                *(uint32_u *)v24 = v25;
                v22 = v28;
            }
            memcpy(v22, v26, v27);
            *(uint32_u *)(((char *)(v19)) - 144) = v25;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v16 == 0) {
            *(uint32_u *)(((char *)(v19)) - 4) = 0;
        }
        *(uint32_u *)(((char *)(v19)) - 4) = *(uint32_u *)(((char *)(v18)) + 240);
        *(uint128_u *)v19 = *(uint128_u *)(((char *)(v18)) + 244);
        v17 = v17 + 264;
    } while ((uint64_t)v18 + 264 != v12);
    a1->f0x4_32 = v10;
    return a1;
}

uint64_t sub_141016e80(struct s_141016e80_0 *a1, struct s_141016e80_1 *a2)
{
    struct s_141016e80_1 *v1;
    uint8_t v2;
    struct s_141016e80_37 *v3;
    struct s_141016e80_32 *v4;
    uint64_t v5, v8, v18;
    struct s_140f3f520_0 *v6, *v10;
    struct s_141016e80_33 *v7;
    struct s_141016e80_34 *v9;
    uint32_t v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_1f50[16];
    uint8_t local_1f40[12];
    uint8_t local_1f30[8];
    uint8_t local_1f28[7920];

    __chkstk();
    v1 = (struct s_141016e80_1 *)a1->f0x1f08_64;
    if (v1 == a2) {
        return 8000;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint8_t)sub_14053a920(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x11c9_8);
        sub_140e0cdc0(v1);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        sub_1455060a0(v3, v1);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v1);
        }
    } else {
        v2 = 0;
    }
    a1->f0x1f08_64 = (uint64_t)a2;
    v4 = (struct s_141016e80_32 *)sub_145310cd0(a1->f0x8_64);
    v5 = ((uint64_t)(sub_144e34680(v4->f0x9c_32)));
    if (v5 == 0) {
        v6 = (struct s_140f3f520_0 *)__clobbered_rcx;
    } else {
        v7 = (struct s_141016e80_33 *)sub_1451f1730(a1->f0x1fe4_32);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            *(uint64_u *)local_1f30 = 30;
            sub_14120dc70(local_1f30, ((struct s_140216c50_0 *)(((char *)((void *)a2)) + 40)));
            v8 = (__clobbered_r9 & 0xffffffffffff0000) | 34;
            v9 = NULL;
        } else {
            v10 = (struct s_140f3f520_0 *)v7->f0x2090_64;
            v9 = (struct s_141016e80_34 *)v7->f0x2098_64;
            if (v9 != NULL) {
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
            }
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                sub_140f3f520(v10, ((void *)(v5 + 16)), 1);
                v6 = (struct s_140f3f520_0 *)__clobbered_rcx;
                goto L_b9;
            }
            *(uint64_u *)local_1f30 = 30;
            sub_14120dc70(local_1f30, ((struct s_140216c50_0 *)(((char *)((void *)a2)) + 40)));
            v8 = v7->f0x20a4_16;
        }
        v12 = *(uint32_u *)&local_1f30[4];
        *(ptr_u *)local_1f40 = local_1f28;
        *(uint32_u *)&local_1f40[8] = v12;
        sub_14101a6d0(local_1f50, ((struct s_14101ae20_1 *)(local_1f40)), v4, v8);
        if (v9 != NULL) {
            v13 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v9, 1)(v9);
                v14 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v9, 2)(v9);
                }
            }
        }
        v6 = ((struct s_140004550_1 *)(*(ptr_u *)local_1f50));
        v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f50[8]));
        sub_14101b3b0(((struct s_1405a6a00_1 *)(local_1f30)));
        if (v6 != NULL) {
            sub_140f3f520(v6, ((void *)(v5 + 16)), 1);
            v6 = (struct s_140f3f520_0 *)__clobbered_rcx;
        }
    L_b9:
        if (v9 != NULL) {
            v15 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (__builtin_expect(!!(v15 == 1), 0)) {
                VCALL(v9, 1)(v9);
                v16 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v16 != 1) {
                    v6 = (struct s_140f3f520_0 *)__clobbered_rcx;
                } else {
                    VCALL(v9, 2)(v9);
                    v6 = (struct s_140f3f520_0 *)__clobbered_rcx;
                }
            }
        }
    }
    if ((uint8_t)sub_14053a920(((uint64_t)v6 & 0xffffffffffffff00) | a2->f0x11c9_8) != 0) {
        if (v2 == 0) {
            sub_145218c30(v4);
        }
    } else {
        v17 = a2->f0x760_32;
        if (v2 != (uint8_t)(v17 != 0)) {
            if (v17 == 0) {
                v4->f0x101_8 = v4->f0x101_8 | 0x20;
            } else {
                sub_145218c30(v4);
            }
        }
    }
    sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 560))), a1);
    v18 = ((uint64_t)(sub_144e688c0(v4->f0x9c_32)));
    if (v18 != 0) {
        v18 = VCALL(v18, 35)(v18, 255);
    }
    return v18;
}

void *sub_1410170e0(void *a1, uint64_t a2)
{
    return (void *)sub_141016b00(a1, 1, (uint32_t)(a2 == 0) + 1, a2, 0, 1);
}

struct s_141017110_0 *sub_141017110(struct s_141017110_0 *a1, struct s_141017110_1 *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v4, *v6, *v9, *v11, *v16, *v17, *v20, *v21, *v34, *v37, *v45, *v47, *v49, *v60;
    uint32_t v2, v5, v8, v27, v35, v36, v41, v56, v72;
    uint64_t v3, v7, v10, v13, v18, v24, v46, v48, v50, v51, v52, v53, v54, v55, v57, v58, v63, v66, v73,
        v74;
    struct s_141017110_36 *v12, *v68;
    struct s_1450caf90_0 *v14;
    int32_t v15;
    uint8_t v19, v26, v59;
    uint128_t v22, v23, v25;
    struct s_141017110_41 *v28;
    bool v29;
    struct s_141017110_42 *v30, *v32, *v38, *v61;
    struct s_141017110_43 *v31, *v39, *v62;
    uint16_t v33, v43, v44, v65, v69, v70;
    struct s_141017110_45 *v40;
    struct s_141017110_34 *v42;
    struct s_141017110_46 *v64;
    struct s_141017110_49 *v67;
    struct s_141017110_47 *v71;
    uint32_t local_354;
    uint64_t local_350;
    uint32_t local_348;
    uint32_t local_344;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint8_t local_328[336];

    v1 = ((char *)((void *)a2)) + 32;
    local_354 = a4;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = *(uint32_u *)(a2->f0x0_64 + 32);
    a1->f0x14_32 = 0xffffffff;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)a2;
    a1->f0x38_64 = a2->f0x10_64;
    a1->f0x40_64 = 40;
    v2 = a2->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!(v2 > 40), 0)) {
            a1->f0x40_32 = v2;
        }
        memcpy(((char *)((void *)a1)) + 72, v1, v3);
        a1->f0x44_32 = v2;
    }
    v4 = ((char *)((void *)a1)) + 392;
    *(uint128_u *)v4 = 0;
    local_350 = (uint64_t)v1;
    v5 = a2->f0x164_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x168_64;
        v7 = (uint64_t)v5 << 3;
        sub_141e07720(((struct s_14082a380_0 *)(v4)), v5);
        memcpy(((void *)(a1->f0x190_64)), v6, v7);
        a1->f0x18c_32 = v5;
    }
    a1->f0x1a0_16 = a2->f0x178_16;
    a1->f0x198_64 = a2->f0x170_64;
    a1->f0x1a4_32 = a2->f0x17c_32;
    *(uint128_u *)&a1->f0x1a8_32 = 0;
    v8 = a2->f0x184_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x188_64;
        v10 = (uint64_t)v8 << 5;
        v11 = (void *)sub_144d9c140(16, v10);
        a1->f0x1b0_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x1a8_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x1ac_32 = v8;
    }
    a1->f0x1b8_32 = a2->f0x190_32;
    a1->f0x1c0_64 = 40;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = (struct s_141017110_36 *)a5;
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v13 == 0) {
        a1->f0x308_32 = 0;
    }
    v14 = (struct s_1450caf90_0 *)a6;
    a1->f0x308_32 = a2->f0x17c_32;
    v15 = a3 < 32767 ? a3 : 32767;
    a1->f0x30c_64 = 0;
    a1->f0x312_64 = 0;
    a1->f0x31a_16 = ~(v15 >> 31) & v15;
    a1->f0x31c_16 = v15;
    a1->f0x320_32 = 0;
    a1->f0x328_64 = 0;
    a1->f0x330_32 = 0;
    a1->f0x338_64 = 0;
    a1->f0x340_64 = (uint64_t)v12;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v12, ((char *)((void *)a1)) + 832, 0);
    }
    a1->f0x348_64 = (uint64_t)v14;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_1450caf90(v14, ((char *)((void *)a1)) + 840);
    }
    v16 = ((char *)((void *)a1)) + 848;
    local_338 = (uint64_t)v16;
    ((struct class_1465fb960 *)((struct class_1465fb960 *)v16))->ctor();
    v17 = ((char *)((void *)a1)) + 1872;
    *(uint128_t *)v17 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)v13;
    if (v18 == 0) {
        a1->f0x760_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v18 = *(uint64_u *)v13;
    }
    if (v18 == 0) {
        a1->f0x764_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v18 = *(uint64_u *)v13;
    }
    v19 = a7;
    local_340 = (uint64_t)&a1->f0x340_64;
    if (v18 == 0) {
        a1->f0x768_32 = 0;
    }
    v20 = ((char *)((void *)a1)) + 1968;
    v21 = ((char *)((void *)a1)) + 2464;
    *(uint128_t *)(((char *)((void *)a1)) + 1904) = 0;
    a1->f0x780_64 = 0;
    a1->f0x7a0_64 = (uint64_t)v20;
    a1->f0x790_64 = 1;
    *(uint64_u *)v20 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v20)) + 8) = 0x8080808080808080;
    a1->f0x990_64 = (uint64_t)v21;
    a1->f0x980_64 = 1;
    *(uint64_u *)v21 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v21)) + 8) = 0x8080808080808080;
    *(uint128_t *)(((char *)((void *)a1)) + 2992) = 0;
    a1->f0xbc0_64 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 3016)))->ctor();
    *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
    a1->f0xc18_64 = 0;
    a1->f0xc20_32 = 0x3f800000;
    a1->f0xc30_64 = 0;
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), 0));
    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_fmul32x4(v23, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v24 << 64) | v24, 0, 1, -1, 4);
    *(uint64_u *)(((char *)((void *)a1)) + 3136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3144) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 3152) = v25;
    *(uint128_t *)(((char *)((void *)a1)) + 3168) = 0;
    a1->f0xc70_64 = 0xffffffff;
    a1->f0xc78_8 = 0;
    a1->f0xc80_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3224) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 3232) = v25;
    *(uint128_t *)(((char *)((void *)a1)) + 3248) = 0;
    a1->f0xcc0_64 = 0xffffffff;
    a1->f0xcc8_8 = 0;
    a1->f0xcd0_64 = 0x1ffffffffffff;
    a1->f0xcd8_32 = 0x1ffff;
    a1->f0xce8_64 = 0;
    a1->f0xcf8_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3336) = v256(0, 0, 0, 0);
    a1->f0xd48_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3408) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3424) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3432) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3440) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3448) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 3456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3472) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 3480) = 0xffffffff;
    a1->f0xda0_8 = (a1->f0xda0_8 & 0xf0) + 1;
    a1->f0xdb8_64 = 0;
    a1->f0xdc8_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3576) = v256(0, 0, 0, 0);
    a1->f0xe18_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3616) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3624) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3632) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3640) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3656) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 3664) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3680) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 3688) = 0xffffffff;
    a1->f0xe70_8 = (a1->f0xe70_8 & 0xf0) + 1;
    v26 = (a1->f0xf40_8 & 0xf0) + 1;
    a1->f0xe88_64 = 0;
    a1->f0xe98_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3784) = v256(0, 0, 0, 0);
    a1->f0xee8_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3824) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3832) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3840) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3848) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3856) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3864) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 3872) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3888) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 3896) = 0xffffffff;
    a1->f0xf40_8 = v26;
    a1->f0xf58_64 = 0;
    a1->f0xf68_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3992) = v256(0, 0, 0, 0);
    a1->f0xfb8_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4032) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4040) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4048) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4056) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4064) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4072) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4080) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4096) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4104) = 0xffffffff;
    a1->f0x1010_8 = (a1->f0x1010_8 & 0xf0) + 1;
    a1->f0x1028_32 = 0;
    a1->f0x1024_32 = 0;
    a1->f0x1020_32 = 0;
    a1->f0x1030_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4148) = 0;
    a1->f0x1044_32 = 0xffffffff;
    a1->f0x1048_f32 = (float)a3;
    a1->f0x104c_64 = 0x1ffff00000000;
    a1->f0x1054_32 = 0;
    a1->f0x1058_16 = 0;
    a1->f0x105a_8 = 1;
    a1->f0x105c_64 = 0x3f8000003f800000;
    a1->f0x1064_32 = 0;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4200)), 1.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4224)), 1.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4248)), 1.0f, 0.0f, 0.0f);
    a1->f0x10b0_64 = 0;
    a1->f0x10b8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 4320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4344) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4368) = 0;
    sub_1411505b0(((struct s_1411505b0_0 *)(((char *)((void *)a1)) + 4384)));
    a1->f0x11b4_64 = 0;
    a1->f0x11c0_64 = 0;
    a1->f0x11c8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4512) = 0;
    a1->f0x11c9_8 = v19 << 5;
    a1->f0x11ca_8 = 32;
    a1->f0x11cb_8 = a1->f0x11cb_8 & 0xe0;
    a1->f0x11cc_16 = 0;
    a1->f0x11ce_8 = (a1->f0x11ce_8 & 0xc0) + 1;
    v27 = a2->f0x170_32;
    v28 = (struct s_141017110_41 *)a1->f0x28_64;
    if (v19 == 0) {
        v29 = v28 == NULL;
        if (v29) {
            v30 = NULL;
        } else {
            v30 = (struct s_141017110_42 *)v28->f0x28_64;
        }
        if (v30->f0x118_16 != 0) {
            v31 = ((struct s_141017110_43 *)(*(ptr_u *)v30->f0x110_64));
            if (v31 != NULL && v31->f0x28_64 != 0) goto L_141017885;
        }
        if ((*(uint8_t *)(v30->f0x10_64 + 868) & 2) == 0) goto L_141017c3b;
    L_141017885:
        if (v27 != 0) {
            v32 = (struct s_141017110_42 *)v28->f0x28_64;
            v33 = v32->f0x118_16;
            v34 = (void *)v32->f0x110_64;
            v35 = (uint32_t)sub_140540ca0(v34, v33, v27);
            if (v35 == -1 || v35 >= v33) {
                v36 = 0xffffffff;
                goto L_b33;
            }
            v37 = ((char *)(v34)) + ((uint64_t)v35 << 3);
        } else {
            if (v29) {
                v38 = NULL;
            } else {
                v38 = (struct s_141017110_42 *)v28->f0x28_64;
            }
            if (v38->f0x118_16 == 0) {
                v36 = 0xffffffff;
                goto L_b33;
            }
            v37 = (void *)v38->f0x110_64;
        }
        v39 = ((struct s_141017110_43 *)(*(ptr_u *)v37));
        if (v39 == NULL) {
            v36 = 0xffffffff;
        } else {
            v36 = *(uint32_u *)(v39->f0x10_64 + 20);
        }
    L_b33:
        v40 = ((struct s_141017110_45 *)(*(ptr_u *)(v28->f0x28_64 + 232)));
        if (v40 == NULL) {
            v41 = v27;
            v42 = ((struct s_140216c50_0 *)(((char *)((void *)a1)) + 40));
        } else {
            v43 = v40->f0x8_16;
            if (v43 == 0) {
                v41 = v27;
                v42 = ((struct s_140216c50_0 *)(((char *)((void *)a1)) + 40));
            } else {
                local_330 = (uint64_t)&a1->f0x28_64;
                if (v43 > a1->f0x332_16) {
                    v44 = a1->f0x330_16;
                    v45 = (void *)a1->f0x328_64;
                    v46 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 4);
                    v47 = (void *)sub_144d9c140(4, v46);
                    memcpy(v47, v45, ((uint64_t)v44 << 2) + ((uint64_t)v44 << 4));
                    if (v44 != v43) {
                        v48 = (uint64_t)((uint32_t)v44 << 2) * 5;
                        v49 = ((char *)(v47)) + v48;
                        v50 = v46 - v48;
                        do {
                            if (v49 != NULL) {
                                *(uint32_u *)(((char *)(v49)) + 16) = 0;
                                *(uint64_u *)v49 = 0;
                                *(uint64_u *)(((char *)(v49)) + 8) = 0xffffffff;
                            }
                            v49 = ((char *)(v49)) + 20;
                            v50 = v50 - 20;
                        } while (v50 != 0);
                    }
                    if (__builtin_expect(!!(v45 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v45)));
                    }
                    a1->f0x332_16 = v43;
                    a1->f0x328_64 = (uint64_t)v47;
                }
                v51 = v36;
                local_344 = v27;
                local_348 = v36;
                a1->f0x330_16 = v43;
                v52 = 16;
                v53 = 16;
                v54 = 0;
                do {
                    v55 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 232) + v52;
                    v56 = *(uint32_u *)v55;
                    v57 = a1->f0x328_64 + v53;
                    *(uint32_u *)(v57 - 16) = *(uint32_u *)(v55 - 16);
                    *(uint32_u *)(v57 - 12) = v56;
                    *(uint64_u *)(v57 - 8) = 0xffffffff;
                    *(uint32_u *)v57 = 0;
                    v58 = sub_141017ec0(((struct s_1400b3550_1 *)(a1)));
                    v59 = a1->f0x11ce_8;
                    a1->f0x11ce_8 = (v59 & 0xfb) | (uint8_t)((uint8_t)v58 != 0 ? 4 : (uint32_t)(v59 & 4));
                    if (v51 == v54) {
                        *(uint32_u *)(a1->f0x328_64 + v51 * 20 + 16) = (int16_t)a1->f0x31a_16;
                    }
                    v54 = v54 + 1;
                    v52 = v52 + 24;
                    v53 = v53 + 20;
                } while (v43 != v54);
                a1->f0x11cb_8 = a1->f0x11cb_8 | 2;
                v41 = local_344;
                v36 = local_348;
                v42 = (struct s_141017110_34 *)local_330;
            }
        }
        sub_141017ef0(((struct s_1400b3550_1 *)(a1)), v41);
        sub_1412e1f80(a1, v36, 1, (uint32_t)(int16_t)a2->f0x174_16);
        v60 = (void *)local_350;
        goto L_b49;
    }
L_141017c3b:
    if (__builtin_expect(!!(v28 == NULL), 0)) {
        v61 = NULL;
    } else {
        v61 = (struct s_141017110_42 *)v28->f0x28_64;
    }
    v60 = (void *)local_350;
    if (v61->f0x118_16 == 0) {
        v42 = ((struct s_140216c50_0 *)(((char *)((void *)a1)) + 40));
    } else {
        v62 = ((struct s_141017110_43 *)(*(ptr_u *)v61->f0x110_64));
        if (v62 == NULL || v62->f0x30_64 == 0) {
            v42 = ((struct s_140216c50_0 *)(((char *)((void *)a1)) + 40));
        } else {
            sub_141017ef0(((struct s_1400b3550_1 *)(a1)), v27);
            v42 = ((struct s_140216c50_0 *)(((char *)((void *)a1)) + 40));
        }
    }
L_b49:
    v63 = sub_1450e1330(((void *)(v42->f0x0_64)), 58);
    v64 = ((struct s_14018aa50_32 *)(*(ptr_u *)local_340));
    if (__builtin_expect(!!((uint8_t)v63 != 0 || v64 == NULL), 1)) {
        if (v64 == NULL) {
            v65 = atomic_add16((uint64_t)&g_147647138, 1);
            v66 = local_354;
            a1->f0x318_16 = v65;
            a1->f0x105a_8 = 0;
            goto L_b57;
        }
        if (v64->f0x30_8 == 4) {
            v67 = (struct s_141017110_49 *)((void * (*)(FD_ANYARGS))sub_14504f500)(v64->f0x9c_32, 58);
            if (v67 != NULL) {
                v67->f0x23_8 = v67->f0x23_8 | 0x20;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v64, 73))(v64, 58)   != 0) {
        v68 = ((struct class_1462e6510 *)(*(ptr_u *)local_340));
        if ((uint8_t)sub_14501d380(v68->f0x9c_32) != 0) {
            v69 = atomic_add16((uint64_t)&g_147647138, 1);
            v60 = (void *)local_350;
            v66 = local_354;
            a1->f0x318_16 = v69;
            goto L_b53;
        }
        sub_1401de7d0(((struct s_1400016d0_33 *)(v68)));
        v60 = (void *)local_350;
    }
    v68 = (struct s_141017110_36 *)a1->f0x340_64;
    v70 = atomic_add16((uint64_t)&g_147647138, 1);
    v66 = local_354;
    a1->f0x318_16 = v70;
    if (v68 == NULL) {
        a1->f0x105a_8 = 0;
        goto L_b57;
    }
L_b53:
    v71 = (struct s_141017110_47 *)v68->f0x20_64;
    if (v71 == NULL) {
        a1->f0x105a_8 = 0;
    } else if ((v71->f0x99_8 & 7) != 4) {
        a1->f0x105a_8 = 0;
    } else if (!(v71->f0xcc_f32 > 0.0f)) {
        a1->f0x105a_8 = 0;
    }
L_b57:
    sub_141018320(((struct s_141018320_0 *)(local_338)), a1, v66);
    if ((a1->f0x11c9_8 & 0x20) != 0) {
        sub_1412e0f50(a1);
    } else {
        sub_141017f40(a1);
        sub_1412e0ff0(a1);
        sub_141017ea0(((struct s_141019060_0 *)(v17)), a1);
        *(uint64_u *)local_328 = 40;
        *(uint64_u *)&local_328[328] = 40;
        v72 = a2->f0x1c_32;
        if (v72 == 0) {
            sub_1412e0f50(a1);
        } else {
            v73 = (uint64_t)v72 << 3;
            v74 = 0;
            do {
                sub_141017e80(((struct s_140005030_32 *)(local_328)), ((void *)(*(uint64_u *)(((char *)(v60)) + v74))));
                v74 = v74 + 8;
            } while (v73 != v74);
            if ((*(uint32_u *)&local_328[332] | *(uint32_u *)&local_328[4]) == 0) {
                sub_1412e0f50(a1);
            } else {
                sub_141017e90(v42);
                sub_141018570(a1, ((struct s_141018570_1 *)(local_328)));
            }
        }
        if ((uint8_t)sub_1450e1330(((void *)(v42->f0x0_64)), 235) != 0) {
            sub_141018080(((struct s_1400b3550_1 *)(a1)), 1);
        }
    }
    sub_1450dc4c0(((struct class_1465fb960 *)(local_338)));
    return a1;
}

void sub_141017e80(struct s_1454e5ef0_1 *a1, void *a2)
{
    sub_1454e5ef0(((uint64_t)(a2)), a1); return;
}

void sub_141017e90(struct s_141017e90_0 *a1)
{
    a1->f0x1c_32 = 0;
    a1->f0x164_32 = 0;
    return;
}

void sub_141017ea0(struct s_141019460_0 *a1, struct s_141017ea0_1 *a2)
{
    sub_141019460(a1, ((struct s_1400095e0_32 *)(a2->f0x28_64 + 64)), 0, a2); return;
}

int8_t sub_141017ec0(struct s_14550c740_0 *a1)
{
    uint8_t local_30[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_10();
    return sub_14550c740(a1, ((struct s_140050480_35 *)(local_30)));
}

void sub_141017ef0(struct s_141017ef0_0 *a1, uint32_t a2)
{
    struct s_141017ef0_32 *v1;
    struct s_141017ef0_33 *v2;

    v1 = (struct s_141017ef0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_141017ef0_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_1412e0b90(a1, (uint32_t)sub_140540ca0(((void *)(v2->f0x110_64)), v2->f0x118_16, a2), ((uint64_t)a2 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_141017f40(struct s_141017f40_0 *a1)
{
    struct s_1400afd20_0 *v1, *v7;
    void *v2, *v9, *v12, *v13;
    uint64_t v3, v10, v11;
    struct s_141017f40_32 *v4;
    struct s_141017f40_33 *v5;
    struct s_140daa230_1 *v6;
    uint32_t v8;

    v1 = (struct s_1400afd20_0 *)a1->f0x780_64;
    if (v1 != NULL) {
        sub_140e0d5e0(((struct s_14047fa70_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        a1->f0x780_64 = 0;
        sub_1412e2960(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 2432)));
    }
    v2 = (void *)a1->f0x348_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 11)(v2);
    }
    v4 = (struct s_141017f40_32 *)a1->f0x28_64;
    if (v4 != NULL) {
        v5 = (struct s_141017f40_33 *)v4->f0x28_64;
        if (v5 != NULL && v3 != 0) {
            v6 = (struct s_140daa230_1 *)v5->f0x48_64;
            if (v6 != NULL) {
                v7 = (struct s_1400afd20_0 *)sub_144f97130(352);
                sub_140daa230(((struct s_140da9c80_34 *)(v7)), v6, ((void *)(v3)), a1);
                a1->f0x780_64 = (uint64_t)v7;
                sub_14031ff90(((struct s_14031ff90_0 *)(v7)), ((void *)(v5->f0x50_64)));
                sub_1424aeb60(((struct s_140218690_34 *)(a1->f0x780_64)), v5->f0x58_64);
                sub_1400afd20(((struct s_1400aec80_1 *)(a1->f0x780_64)), ((void *)(v5->f0x60_64)));
                sub_1450dc4c0(((struct class_1465fb960 *)(((char *)((void *)a1)) + 848)));
            }
        }
    }
    v8 = a1->f0x754_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x758_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            VCALL(v12, 14)(v12);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v13 = (void *)a1->f0xbb0_64;
    if (v13 == NULL) {
        return;
    }
    sub_14180eb10(v13); return;
}

void sub_141018080(struct s_141018080_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1, a2);
        a2 = (uint32_t)a2;
    }
    v2 = a1->f0x11ca_8;
    v3 = v2 & 0x10;
    a1->f0x11ca_8 = (v2 & 0xef) | ((uint8_t)a2 << 4);
    if (((v3 == 0) | (uint8_t)a2) != 0) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            if ((uint8_t)a2 != 0) {
                v4 = 5;
                sub_140692510(a1, v4); return;
            }
        }
        return;
    }
    sub_140692b50(((struct s_1401eadd0_0 *)(a1)));
    v4 = 3;
    sub_140692510(a1, v4); return;
}

struct class_1465fb960 *class_1465fb960::ctor()
{
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->ctor();
    this->vt = ((struct class_1465fb960_vtbl *)((void *)&g_1465fb960));
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 1;
    ((struct class_1465fc210 *)((struct class_1465fc210 *)((uint64_t)this + 336)))->ctor();
    this->f0x290_64 = 0;
    this->f0x298_64 = 0x1ffff0001ffff;
    ((struct class_1461dc3f0 *)((struct class_1461dc3f0 *)((uint64_t)this + 672)))->ctor();
    this->f0x320_32 = 0x1ffff;
    this->f0x328_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_32 = 0;
    this->f0x33c_16 = this->f0x33c_16 | 0x7ff;
    this->f0x33e_8 = (this->f0x33e_8 & 0xe0) | 0xf;
    this->f0x340_64 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 840)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 856)));
    this->f0x368_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x36c_32 = 0;
    }
    this->f0x370_64 = 1;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 928) = v256(0, 0, 0, 0);
    this->f0x3c0_32 = 0x3f800000;
    this->f0x3c8_64 = 0;
    this->f0x3d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3ef_64 = 0;
    this->f0x3f7_8 = 1;
    return this;
}

struct class_1465fc210 *class_1465fc210::ctor()
{
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->ctor();
    this->vt = ((struct class_1465fc210_vtbl *)((void *)&g_1465fc210));
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x130_64 = 0;
    return this;
}

struct class_1461dc3f0 *class_1461dc3f0::ctor()
{
    struct class_1461dc3f0 *self = this;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->ctor();
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&self->f0x10_64))->ctor_2();
    self->f0x18_64 = 0;
    self->f0x20_64 = 0x1000000000000;
    self->vt = ((struct class_1461dc3f0_vtbl *)((void *)&g_1461dc3f0));
    self->f0x10_64 = (uint64_t)&g_1461dc410;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    return self;
}

void sub_141018320(struct s_141018320_0 *a1, struct s_141018320_1 *a2, uint32_t a3)
{
    struct s_14154b250_1 *v1;
    struct s_141018320_33 *v2;
    struct s_141018320_34 *v3;
    uint64_t v4, v7;
    uint32_t v5, v6;
    struct s_141018320_38 *v8;
    struct s_144f1a340_1 *v9;
    uint8_t local_88[36];
    uint128_t local_58;
    uint8_t local_40[24];

    a1->f0x140_32 = a3;
    a1->f0x290_64 = (uint64_t)a2;
    a1->f0x3f4_16 = a2->f0x318_16;
    v1 = (struct s_14154b250_1 *)a2->f0x340_64;
    if (v1 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_88);
        *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)local_88;
    }
    a1->f0x3e0_64 = 0;
    v2 = (struct s_141018320_33 *)a2->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141018320_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    }
    *(uint32_u *)local_88 = 2;
    a1->f0x3f8_8 = (uint8_t)sub_140577b10(((struct s_140577b10_0 *)(v2)), ((struct s_140577b10_1 *)(local_88)));
    a1->f0x368_32 = *(uint32_u *)(v3->f0x10_64 + 36);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xbb6d65de);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    v4 = sub_145334830(((struct s_1400b3550_1 *)(a2)), ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_88)));
    v5 = *(uint32_u *)&local_88[32];
    if (((v5 != 0) & (uint8_t)v4) != 1) {
        v6 = a1->f0x368_32;
        if (v6 == 0) {
            return;
        }
        v7 = v6;
    } else {
        a1->f0x368_32 = v5;
        v7 = v5;
    }
    sub_14154e7b0(a1, ((struct s_1410aa2f0_34 *)(sub_14243bf90(v7))));
    if (a1->f0x340_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1410ab780(((struct s_1401eadd0_0 *)(a1->f0x290_64))) == 0) {
        sub_14154b1b0(a1, ((struct class_1462e6510 *)(a2->f0x340_64)), ((void *)(a2->f0x348_64)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 728) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)a1)) + 760) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x318_64 = 0x3f8000003f800000;
    a1->f0x330_32 = 0;
    a1->f0x328_64 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 840)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 856)), 0.0005f, 0);
    v8 = (struct s_141018320_38 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1, 0.0005f))), 0xdd9382de);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_144f1a340_1 *)v8->f0x10_64;
    }
    sub_144f1a340(a1, v9);
    return;
}

int32_t sub_141018570(struct s_141018570_0 *a1, struct s_141018570_1 *a2)
{
    uint32_t v1, v4, v6, v13, v16, v18, v22, v27, v28, v31, v35, v40, v41, v46, v53, v54, v55, v56, v60,
        v61, v62, v63, v67, v69, v73, v76, v78, v79, v84, v91, v97, v105, v106, v113;
    void *v2, *v5, *v9, *v11, *v14, *v17, *v21, *v23, *v25, *v36, *v37, *v42, *v43, *v49, *v50, *v64,
        *v70, *v72, *v87, *v88, *v92, *v93, *v100, *v107, *v108, *v115;
    struct s_141018570_51 *v3;
    uint64_t v7, v10, v12, v19, v24, v26, v29, v30, v32, v33, v44, v45, v51, v52, v57, v58, v65, v66,
        v68, v71, v75, v77, v81, v82, v86, v89, v94, v95, v109, v110, v117, v118, v119;
    int64_t v8, v20;
    struct s_141018570_32 *v15;
    struct s_141018570_46 *v34;
    struct s_141018570_47 *v38;
    struct s_141018570_48 *v39, *v47;
    uint32_t v48;
    struct s_141018570_42 *v59;
    struct s_141018570_49 *v74;
    struct s_141018570_37 *v80;
    struct s_141018570_38 *v83;
    struct s_141018570_39 *v85, *v98;
    struct s_141324cc0_1 *v90;
    struct s_141324cc0_1 *v96;
    uint8_t v99, v112;
    struct s_141018570_58 *v101;
    struct s_1454164a0_2 *v102;
    struct s_141018570_59 *v103;
    struct s_141018570_40 *v104;
    struct s_1456c7e30_1 *v111;
    struct s_1412e1510_1 *v114;
    struct s_141018570_41 *v116;
    uint8_t local_7c8[56];
    uint8_t local_790[16];
    uint8_t local_780[32];
    uint8_t local_760[8];
    uint8_t local_758[32];
    uint8_t local_738[32];
    uint8_t local_718[32];
    uint8_t local_6f8[336];
    uint8_t local_468[400];
    uint8_t local_2d0[8];
    uint8_t local_2c8[320];
    uint8_t local_188[8];

    v1 = a2->f0x14c_32;
    *(ptr_u *)&local_7c8[40] = a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(ptr_u *)&local_790[8] = ((char *)((void *)a2)) + ((uint64_t)v1 << 3) + 336;
        *(ptr_u *)&local_7c8[48] = ((char *)((void *)a1)) + 456;
        v2 = ((char *)((void *)a2)) + 336;
        for (;;) {
            v3 = ((struct s_14003aff0_32 *)(*(ptr_u *)v2));
            sub_1400f2130(local_6f8, v3);
            v4 = a1->f0x1c4_32;
            if (v4 == 0) {
                v5 = *(ptr_u *)&local_7c8[48];
            } else {
                v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_6f8 + 16) + 12);
                v7 = v4;
                v5 = *(ptr_u *)&local_7c8[48];
                v8 = v4;
                do {
                    v7 = v7 >> 1;
                    v9 = ((char *)(v5)) + (v7 << 3);
                    if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v9 + 16) + 12), v6) != 0) {
                        v7 = ~v7 + v8;
                        v5 = ((char *)(v9)) + 8;
                    }
                    v8 = v7;
                } while (v8 > 0);
            }
            v10 = *(uint64_u *)&local_7c8[48] + ((uint64_t)v4 << 3);
            if ((uint64_t)v5 != v10 && *(uint32_u *)(*(uint64_u *)v5 + 32) == v3->f0x20_32) {
                v11 = ((char *)(v5)) + 8;
                memmove(v5, v11, v10 - (uint64_t)v11);
                v12 = *(uint64_u *)&local_7c8[40] + 452;
                *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
            }
            a1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
            v2 = ((char *)(v2)) + 8;
            if ((uint64_t)v2 == *(uint64_u *)&local_790[8]) break;
        }
    }
    v13 = a2->f0x4_32;
    if (v13 != 0) {
        v14 = ((char *)((void *)a1)) + 456;
        *(ptr_u *)&local_7c8[48] = ((char *)((void *)a2)) + ((uint64_t)v13 << 3);
        for (;;) {
            v15 = (struct s_141018570_32 *)a2->f0x8_64;
            sub_1400f2130(local_6f8, v15);
            v16 = a1->f0x1c4_32;
            if (v16 == 0) {
                v17 = v14;
            } else {
                v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_6f8 + 16) + 12);
                v19 = v16;
                v17 = v14;
                v20 = v16;
                do {
                    v19 = v19 >> 1;
                    v21 = ((char *)(v17)) + (v19 << 3);
                    if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v21 + 16) + 12), v18) != 0) {
                        v19 = ~v19 + v20;
                        v17 = ((char *)(v21)) + 8;
                    }
                    v20 = v19;
                } while (v20 > 0);
            }
            if ((uint64_t)v17 != (uint64_t)v14 + ((uint64_t)v16 << 3)) {
                sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v17 + 16) + 12), local_6f8);
                a1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
                if (*(uint32_u *)local_6f8 == *(uint32_u *)(v15->f0x10_64 + 12)) goto continue_b13;
            } else {
                a1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
            }
            sub_1400f2130(local_6f8, v15);
            v22 = a1->f0x1c4_32;
            v23 = ((char *)(v14)) + ((uint64_t)v22 << 3);
            if (v23 != v17) {
                v24 = ((uint64_t)v17 - (uint64_t)v14) & 0x7fffffff8;
                v25 = ((char *)(v14)) + v24;
                v26 = (uint64_t)v23 - (uint64_t)v25 - 8;
                *(uint64_u *)v23 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v22 - 1) << 3) + 456);
                memmove(((char *)(v23)) - v26, v25, v26);
                v27 = a1->f0x1c4_32;
                *(uint64_u *)(((char *)((void *)a1)) + v24 + 456) = *(uint64_u *)local_6f8;
            } else {
                *(uint64_u *)v17 = *(uint64_u *)local_6f8;
                v27 = v22;
            }
            a1->f0x1c4_32 = v27 + 1;
        continue_b13:
            if ((uint64_t)&a2->f0x8_64 != *(uint64_u *)&local_7c8[48]) {
                a2 = ((struct s_141018570_1 *)(((char *)((void *)a2)) + 8));
            } else {
                break;
            }
        }
    }
    sub_1407bf270(((struct s_140216c50_0 *)(local_468)), ((void *)(a1->f0x28_64)));
    v28 = a1->f0x1c4_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 << 3;
        v30 = 0;
        for (;;) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_6f8))->ctor_4();
            if ((uint8_t)sub_145220bc0(((struct s_140531b60_38 *)(*(uint64_u *)(((char *)((void *)a1)) + v30 + 456))), ((struct class_146300e48 *)(local_6f8))) != 0) break;
            v30 = v30 + 8;
            if (__builtin_expect(!!(v29 == v30), 1)) {
                v31 = a1->f0x1c4_32;
                if (v31 == 0) goto L_b21;
                v32 = (uint64_t)v31 << 3;
                v33 = 0;
                for (;;) {
                    *(v256_u *)local_738 = v256(0, 0, 0, 0);
                    sub_1400f2130(local_6f8, ((void *)(*(uint64_u *)(((char *)((void *)a1)) + v33 + 456))));
                    sub_141019110(((struct s_140216c50_0 *)(local_468)), local_6f8, ((uint64_t)(local_738)));
                    v33 = v33 + 8;
                    if (v32 == v33) goto L_b21;
                }
            }
        }
        v34 = (struct s_141018570_46 *)sub_1409672d0(((void *)(*(uint64_u *)&local_6f8[8])));
        v35 = v34->f0x4_32;
        if (v35 != 0) {
            v36 = (void *)v34->f0x8_64;
            v37 = ((char *)(v36)) + ((uint64_t)v35 << 2);
            do {
                v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                if (v38 == NULL) {
                    v39 = NULL;
                } else {
                    v40 = *(uint32_u *)v36;
                    if (v40 == 0) {
                        v39 = NULL;
                    } else {
                        if (__builtin_expect(!!(v38->f0x20_8 != 1 || v38->f0x21_8 == 1), 0)) {
                            v41 = v38->f0x14_32;
                            if (v41 == 0) {
                                v39 = NULL;
                                goto continue_b74;
                            }
                            v43 = *(ptr_u *)&g_14ab83ec0;
                            v42 = (void *)v38->f0x18_64;
                            v44 = (uint64_t)v41 << 2;
                            v45 = 0;
                            for (;;) {
                                v46 = *(uint32_u *)(((char *)(v42)) + v45);
                                v47 = ((struct s_140049890_34 *)(((char *)(v43)) + v46));
                                if (*(uint32_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == v40) break;
                                v45 = v45 + 4;
                                if (v44 == v45) {
                                    v39 = NULL;
                                    goto continue_b74;
                                }
                            }
                        } else {
                            v48 = v38->f0x14_32 - 1;
                            if (v48 < 0) {
                                v39 = NULL;
                                goto continue_b74;
                            }
                            v49 = (void *)v38->f0x18_64;
                            v50 = *(ptr_u *)&g_14ab83ec0;
                            v51 = 0;
                            v52 = (uint32_t)v48;
                            for (;;) {
                                v53 = (uint32_t)(v51 + v52) >> 1;
                                v54 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 2));
                                v47 = ((struct s_140049890_34 *)(((char *)(v50)) + v54));
                                v55 = *(uint32_u *)((v54 != 0 ? (uint64_t)v47 : (uint64_t)v54) + 32);
                                if (v55 == v40) break;
                                if (__builtin_expect(!!(v55 > v40), 0)) {
                                    v52 = v53 - 1;
                                } else {
                                    v51 = v53 + 1;
                                }
                                if (__builtin_expect(!!((int32_t)v51 > (int32_t)v52), 1)) {
                                    v39 = NULL;
                                    goto continue_b74;
                                }
                            }
                        }
                        if (__builtin_expect(!!(v47 == NULL), 1)) {
                            v39 = NULL;
                        } else {
                            v39 = v47->f0x19_8 == 0 ? NULL : v47;
                        }
                    }
                }
            continue_b74:
                *(v256_u *)local_718 = v256(0, 0, 0, 0);
                sub_1400f2130(local_2d0, v39);
                sub_141019110(((struct s_140216c50_0 *)(local_468)), local_2d0, ((uint64_t)(local_718)));
                v36 = ((char *)(v36)) + 4;
            } while (v36 != v37);
        }
    }
L_b21:
    v56 = *(uint32_u *)&local_468[28];
    *(uint64_u *)local_2d0 = 40;
    if (__builtin_expect(!!(v56 != 0), 0)) {
        v57 = (uint64_t)v56 << 3;
        v58 = 0;
        do {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_6f8))->ctor_7();
            if ((uint8_t)sub_145220bc0(((struct s_140531b60_38 *)(*(uint64_u *)(local_7c8 + v58 + 896))), ((struct class_146300e48 *)(local_6f8))) == 0) goto continue_b24;
            v59 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_6f8[8]));
            v60 = v59->f0x20_32;
            if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v60 >> 5) << 2) + 776) >> (v60 & 0x1f)) & 1), 0)) {
                sub_140019da0(v59->f0x28_32, local_188);
                sub_140019da0(v59->f0x24_32, local_790);
                v61 = *(uint32_u *)&local_2d0[4];
                v62 = *(uint32_u *)local_790;
                *(uint32_u *)&local_2d0[4] = v61 + 1;
                *(uint32_u *)(local_7c8 + ((uint64_t)v61 << 3) + 1280) = v62;
                *(uint32_u *)(local_7c8 + ((uint64_t)v61 << 3) + 1284) = *(uint32_u *)local_188;
            }
        continue_b24:
            v58 = v58 + 8;
        } while (v57 != v58);
        v63 = *(uint32_u *)&local_2d0[4];
        if (v63 != 0) {
            v64 = ((char *)((void *)a1)) + 1184;
            a1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
            v66 = (uint64_t)local_2c8;
            v65 = (uint64_t)local_7c8 + ((uint64_t)v63 << 3) + 1272;
            for (;;) {
                sub_14246e7c0(((struct class_1465fc210 *)(v64)), ((struct s_140531b60_38 *)(sub_142532a70(((struct s_140057c80_38 *)(local_468)), *(uint32_u *)v66))));
                sub_141212230(((struct s_140057c80_38 *)(local_468)), *(uint32_u *)v66);
                v67 = *(uint32_u *)(v66 + 4);
                if (v67 != 0) {
                    *(v256_u *)local_758 = v256(0, 0, 0, 0);
                    sub_1404bf860(local_6f8, v67);
                    sub_141019110(((struct s_140216c50_0 *)(local_468)), local_6f8, ((uint64_t)(local_758)));
                }
                v68 = v66 + 8;
                if (v66 == v65) break;
                v66 = v68;
            }
        }
    }
    *(uint64_u *)local_6f8 = 40;
    *(uint64_u *)&local_6f8[328] = 40;
    *(uint64_u *)local_188 = 40;
    v69 = a1->f0x44_32;
    if (v69 != 0) {
        v70 = *(ptr_u *)&local_7c8[40];
        v71 = (uint64_t)v70 + ((uint64_t)v69 << 3) + 72;
        v72 = ((char *)(v70)) + 72;
        do {
            v73 = *(uint32_u *)&local_2d0[4];
            if (__builtin_expect(!!(v73 != 0), 0)) {
                v74 = ((struct s_141018570_49 *)(*(ptr_u *)v72));
                v75 = (uint64_t)v73 << 3;
                v76 = *(uint32_u *)(v74->f0x10_64 + 12);
                v77 = 0;
                for (;;) {
                    sub_140019da0(v76, local_790);
                    if (*(uint32_u *)local_790 == *(uint32_u *)(local_7c8 + v77 + 1280)) break;
                    v77 = v77 + 8;
                    if (v75 == v77) {
                        sub_141018fc0(local_6f8, ((void *)(*(uint64_u *)v72)));
                        goto continue_b30;
                    }
                }
                v78 = *(uint32_u *)&local_188[4];
                *(uint32_u *)&local_188[4] = v78 + 1;
                *(ptr_u *)(local_7c8 + ((uint64_t)v78 << 3) + 1608) = v74;
            } else {
                sub_141018fc0(local_6f8, ((void *)(*(uint64_u *)v72)));
            }
        continue_b30:
            v72 = ((char *)(v72)) + 8;
        } while ((uint64_t)v72 != v71);
    }
    v79 = *(uint32_u *)&local_468[28];
    v80 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
    if (v79 != 0) {
        v81 = (uint64_t)v79 << 3;
        v82 = 0;
        do {
            v83 = ((struct s_14003aff0_32 *)(*(ptr_u *)(local_7c8 + v82 + 896)));
            if ((uint8_t)sub_141018f80(local_6f8, v83->f0x20_32) == 0) {
                sub_141017e80(((struct s_140005030_32 *)(local_6f8)), v83);
            }
            v82 = v82 + 8;
        } while (v81 != v82);
    }
    v84 = *(uint32_u *)&local_188[4];
    v85 = ((struct s_14003aff0_32 *)(((char *)((void *)v80)) + 40));
    if (__builtin_expect(!!(v84 != 0), 0)) {
        v86 = (uint64_t)v84 << 3;
        v87 = ((char *)((void *)v80)) + 1184;
        v88 = ((char *)((void *)v80)) + 1872;
        v89 = 0;
        for (;;) {
            v90 = ((struct s_140531b60_38 *)(*(ptr_u *)(local_7c8 + v89 + 1608)));
            sub_14246e7c0(((struct class_1465fc210 *)(v87)), v90);
            sub_142532ad0(((struct s_140216c50_0 *)(v85)), v90);
            sub_142532d00(((struct s_141019060_0 *)(v88)), v90, v80);
            v89 = v89 + 8;
            if (v86 == v89) break;
        }
    }
    v91 = *(uint32_u *)&local_6f8[332];
    if (__builtin_expect(!!(v91 != 0), 1)) {
        v92 = ((char *)((void *)v80)) + 1184;
        v93 = ((char *)((void *)v80)) + 1872;
        v80 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
        v94 = (uint64_t)v91 << 3;
        v95 = 0;
        for (;;) {
            v96 = ((struct s_140531b60_38 *)(*(ptr_u *)(local_7c8 + v95 + 544)));
            if (__builtin_expect(!!((uint8_t)sub_141324cc0(((struct s_140216c50_0 *)(v85)), v96) != 0), 0)) {
                sub_14246e7c0(((struct class_1465fc210 *)(v92)), v96);
                sub_142532d00(((struct s_141019060_0 *)(v93)), v96, ((struct s_1401eadd0_0 *)(*(uint64_u *)&local_7c8[40])));
            }
            v95 = v95 + 8;
            if (v94 == v95) break;
        }
    }
    v97 = *(uint32_u *)&local_6f8[4];
    if (v97 == 0) {
        v98 = v85;
        v99 = 0;
    } else {
        v100 = (void *)v80->f0x348_64;
        if (v100 != NULL) {
            v101 = ((struct s_141018570_58 *)(*(ptr_u *)(((char *)(v100)) - 8)));
            v102 = (struct s_1454164a0_2 *)sub_1401ec990(v80);
            v103 = (struct s_141018570_59 *)v101->f0x10_64;
            *(ptr_u *)&local_7c8[48] = v101;
            v104 = (struct s_141018570_40 *)sub_140dfa990(v103->f0x60_32, ((void *)(v103->f0x68_64)), v102);
            v105 = *(uint32_u *)&local_6f8[4];
            *(ptr_u *)local_790 = v80;
            if (v105 == 0) {
                v99 = 0;
                v98 = v85;
                v80 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
                goto L_b47;
            }
            v106 = v105;
            v80 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
        } else {
            *(ptr_u *)local_790 = v80;
            *(uint64_u *)&local_7c8[48] = 0;
            v106 = v97;
            v104 = NULL;
        }
        v107 = ((char *)((void *)v80)) + 1184;
        v108 = ((char *)((void *)v80)) + 1872;
        v109 = (uint64_t)v106 << 3;
        v110 = 0;
        do {
            v98 = ((struct s_14003aff0_32 *)(*(ptr_u *)(local_7c8 + v110 + 216)));
            *(ptr_u *)local_780 = local_790;
            *(ptr_u *)&local_780[8] = (void *)sub_142532d90;
            *(ptr_u *)&local_780[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_780[24] = (void *)sub_140004380;
            sub_1400f2130(local_760, v98);
            v111 = (struct s_1456c7e30_1 *)sub_141019110(((struct s_140216c50_0 *)(v85)), local_760, ((uint64_t)(local_780)));
            if ((uint8_t)(uint64_t)v111 == 0) goto continue_b44;
            sub_141018fe0(((struct class_1465fc210 *)(v107)), ((struct s_140531b60_38 *)(v98)));
            ((void (*)(FD_ANYARGS))sub_141019060)(v108, v98, *(uint64_u *)&local_7c8[40],   &v111);
            if (v104 == NULL) goto continue_b44;
            v111 = (struct s_1456c7e30_1 *)sub_142ee3d40(((void *)(v104->f0x8_64)), v104->f0x10_16, v98->f0x20_32);
            if (*(uint64_u *)&local_7c8[48] != 0 && v111 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1456c7e30)(*(uint64_u *)&local_7c8[48], v111, 1,   &v111);
            }
        continue_b44:
            v110 = v110 + 8;
        } while (v109 != v110);
        v99 = *(uint32_u *)&local_6f8[4] != 0;
        v80 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_7c8[40]));
    }
L_b47:
    v112 = (*(uint32_u *)&local_6f8[332] != 0) | v99;
    v113 = ((uint64_t)v98 & 0xffffffffffffff00) | v112;
    if (v112 != 1) {
        if (__builtin_expect(!!(*(uint32_u *)&local_188[4] != 0), 0)) {
            sub_1412e0f50(v80);
        }
    } else {
        sub_1412e0f50(v80);
        v114 = (struct s_1412e1510_1 *)v80->f0x18_64;
        if (v114 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1412e1510(v80, v114) == 0), 0)) {
                sub_142532dc0(v80, __noarg, __noarg);
            }
        }
        v115 = (void *)v80->f0x348_64;
        if (v115 != NULL) {
            v116 = (struct s_141018570_41 *)VCALL(v115, 11)(v115);
            if (v116 != NULL) {
                v117 = ((uint64_t)(sub_144f3a1d0(v116->f0x9c_32)));
                if (v117 != 0) {
                    sub_140b9be50(((void *)(v117 + 5136)), 0xffffffff);
                }
            }
        }
    }
    *(uint32_u *)&local_468[388] = 0;
    v118 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!(v118 != 0), 0)) {
        sub_144d9c130(v118);
    }
    *(uint32_u *)&local_468[384] = 0;
    *(uint64_u *)&local_468[392] = 0;
    *(uint32_u *)&local_468[356] = 0;
    v119 = *(uint64_u *)&local_468[360];
    if (__builtin_expect(!!(v119 != 0), 0)) {
        sub_144d9c130(v119);
    }
    return v113;
}

int8_t sub_141018f80(void *a1, uint32_t a2)
{
    return sub_1425397d0(a2, ((struct s_140001550_33 *)(((char *)(a1)) + 328)));
}

struct class_146300e48 *class_146300e48::ctor_7()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 16;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141018fc0(void *a1, void *a2)
{
    sub_1454e5ef0(((uint64_t)(a2)), ((struct s_140005030_32 *)(((char *)(a1)) + 328))); return;
}

void sub_141018fe0(struct s_14101a010_0 *a1, struct s_145220bc0_0 *a2)
{
    uint8_t local_38[32];

    if (a2 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_8();
        if (__builtin_expect(!!((uint8_t)sub_145220bc0(a2, ((struct class_146300e48 *)(local_38))) != 0), 0)) {
            sub_14101a010(a1, ((struct class_146300e48 *)(local_38)));
        }
    }
    return;
}

struct class_146300e48 *class_146300e48::ctor_8()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141019060(struct s_141019060_0 *a1, struct s_141019060_1 *a2, struct s_1410196a0_2 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_1410190b0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2->f0x20_32) != 0), 0)) {
        return;
    }
    sub_141019460(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 40)), a2, a3); return;
}

int32_t sub_1410190b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_141019100(((struct s_14003aff0_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 24))), a3);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}

int8_t sub_141019100(struct s_141019100_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x20_32 == a2;
}

int32_t sub_141019110(struct s_141019110_0 *a1, void *a2, uint64_t a3)
{
    struct s_141019110_32 *v1, *v12, *v19;
    struct s_1410193d0_0 *v2;
    uint32_t v3, v4, v7, v17, v21;
    void *v5, *v6, *v10, *v18, *v20, *v24, *v26, *v28;
    uint64_t v8, v14, v15, v16, v22, v23, v25, v27;
    int64_t v9;
    struct s_1425243c0_0 *v11;
    struct s_141019110_36 *v13;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct s_141019110_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1410193d0_0 *)a1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x20_32;
    local_60 = a3;
    local_4c = v3;
    if ((uint8_t)sub_1410193d0(v2, v3) == 0) {
        return 0;
    }
    v4 = a1->f0x1c_32;
    v5 = ((char *)((void *)a1)) + 32;
    local_58 = (uint64_t)a2;
    if (v4 == 0) {
        v6 = v5;
    } else {
        v7 = *(uint32_u *)(v1->f0x10_64 + 12);
        v8 = v4;
        v6 = v5;
        v9 = v4;
        do {
            v8 = v8 >> 1;
            v10 = ((char *)(v6)) + (v8 << 3);
            if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v10 + 16) + 12), v7) != 0) {
                v8 = ~v8 + v9;
                v6 = ((char *)(v10)) + 8;
            }
            v9 = v8;
        } while (v9 > 0);
    }
    v11 = ((struct s_14003aff0_32 *)(((char *)(v5)) + ((uint64_t)v4 << 3)));
    if (v6 != v11) {
        v12 = ((struct s_141019110_32 *)(*(ptr_u *)v6));
        sub_140019da0(*(uint32_u *)(v12->f0x10_64 + 12), &local_48);
        sub_140019da0(*(uint32_u *)(v1->f0x10_64 + 12), &local_44);
        if (local_48 == local_44) {
            v11 = (struct s_1425243c0_0 *)(((uint64_t)v11 & 0xffffffffffffff00) | 1);
            if (v12->f0x20_32 == local_4c) {
                return (uint64_t)v11;
            }
            v13 = (struct s_141019110_36 *)local_60;
            *(ptr_u *)v6 = v1;
            v14 = v13->f0x8_64;
            if (v14 == 0) {
                return (uint64_t)v11;
            }
            v15 = *(uint64_u *)local_60;
            if (v15 == 0) {
                ((fn_t)v14)(v12, &local_44);
                return (uint64_t)v11;
            }
            ((fn_t)v14)(v15, v12);
            return (uint64_t)v11;
        }
        if (v4 == a1->f0x18_32) {
            return 0;
        }
        v6 = ((char *)(v5)) + (((uint64_t)v6 - (uint64_t)v5) & 0x7fffffff8);
        v16 = (uint64_t)v11 - (uint64_t)v6 - 8;
        *(uint64_u *)v11 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 - 1) << 3) + 32);
        v11 = ((struct s_14003aff0_32 *)(((char *)((void *)v11)) - v16));
        memmove(v11, v6, v16);
        v17 = a1->f0x1c_32;
    } else {
        if (v4 == a1->f0x18_32) {
            return 0;
        }
        v17 = v4;
    }
    v18 = (void *)local_58;
    a1->f0x1c_32 = v17 + 1;
    v19 = ((struct s_141019110_32 *)(*(ptr_u *)v18));
    *(ptr_u *)v6 = v19;
    v20 = (void *)a1->f0x168_64;
    v21 = a1->f0x164_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (uint64_t)v21 << 3;
        local_60 = v22 - 8;
        v23 = 0;
        for (;;) {
            v24 = ((char *)(v20)) + v23;
            if ((uint8_t)sub_1425243c0(((struct s_14003aff0_32 *)(*(uint64_u *)v24)), v19) != 0) break;
            v23 = v23 + 8;
            v11 = (struct s_1425243c0_0 *)(((uint64_t)v11 & 0xffffffffffffff00) | 1);
            if (v22 == v23) {
                return (uint64_t)v11;
            }
        }
        if (local_60 != v23) {
            v25 = v23 + 8;
            v26 = (void *)local_58;
            do {
                v11 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v20)) + v25)));
                if ((uint8_t)sub_1425243c0(v11, ((struct s_141019110_32 *)(*(uint64_u *)v26))) == 0) {
                    *(ptr_u *)v24 = v11;
                    v24 = ((char *)(v24)) + 8;
                }
                v25 = v25 + 8;
                v26 = (void *)local_58;
            } while (v22 != v25);
        }
    } else {
        v24 = v20;
    }
    v27 = (uint64_t)v21 << 3;
    v28 = ((char *)(v20)) + v27;
    v11 = (struct s_1425243c0_0 *)(((uint64_t)v11 & 0xffffffffffffff00) | 1);
    if (v24 != v28) {
        memmove(v24, v28, v27 + a1->f0x168_64 - (uint64_t)v28);
        a1->f0x164_32 = a1->f0x164_32 - (uint32_t)(((uint64_t)v28 - (uint64_t)v24) >> 3);
    }
    return (uint64_t)v11;
}

int8_t sub_141019390(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140019da0(a1, &local_1c);
    v1 = local_1c;
    sub_140019da0(a2, &local_20);
    return v1 < local_20;
}

int8_t sub_1410193d0(struct s_1410193d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    void *v2, *v8, *v11;
    uint64_t v3, v4, v6, v10;
    struct s_1410193d0_33 *v5;
    struct s_1410193d0_34 *v7;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14003eee0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 16)));
            v6 = sub_1402f4220(v5->f0x14_32, ((void *)(v5->f0x18_64)), a2);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = (struct s_1410193d0_34 *)a1->f0x10_64;
    v9 = v7->f0x54_32;
    v8 = (void *)v7->f0x58_64;
    v10 = (uint64_t)v9 << 2;
    v11 = ((char *)(v8)) + v10;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return v8 != v11;
    }
    do {
        if (*(uint32_u *)v8 == a2) {
            return v8 != v11;
        }
        v8 = ((char *)(v8)) + 4;
        v10 = v10 - 4;
    } while (v10 != 0);
    v8 = v11;
    return v8 != v11;
}

int32_t sub_141019460(struct s_141019460_0 *a1, struct s_141019460_1 *a2, void *a3, struct s_1410196a0_2 *a4)
{
    uint32_t v1, v2, v4, v14;
    uint64_t v3, v6, v7, v10, v11, v13, v17, v18, v19;
    void *v5, *v8, *v9, *v12, *v15, *v16, *v21;
    struct s_141019460_32 *v20;

    v1 = a2->f0x4_32;
    v2 = a1->f0x4_32 + v1;
    if (__builtin_expect(!!(a1->f0x0_32 < v2), 0)) {
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v5)) + v7;
                    v10 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v8 = v10;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v5)) + v11);
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    VCALL(v12, 0)(v12, 1);
                }
                v11 = v11 + 8;
            } while (v6 != v11);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v14 = a2->f0x4_32;
    } else {
        v14 = v1;
    }
    if (v14 != 0) {
        v15 = (void *)a2->f0x8_64;
        v16 = ((char *)((void *)a1)) + 32;
        v17 = (uint64_t)v14 << 3;
        v18 = 0;
        v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v20 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v15)) + v18)));
            sub_141019590(v20->f0x20_32, ((struct s_140003fc0_0 *)(v16)));
            v21 = (void *)sub_1410198a0(((struct s_1400065c0_32 *)(v20)), ((uint64_t)(a3)), a4);
            if (__builtin_expect(!!(v21 != NULL), 1)) {
                v19 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & (uint8_t)((uint8_t (*)(FD_ANYARGS))sub_1410196a0)(a1, v21, a4));
            }
            v18 = v18 + 8;
            if (v17 == v18) {
                return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
            }
        }
    }
    v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
}

void sub_141019590(uint64_t a1, struct s_141019590_1 *a2)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7, v9, v10;
    uint64_t v4, v5, v8, v11;
    uint32_t local_24;

    local_24 = a1;
    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = ((char *)(v3)) + (v5 << 2);
            v7 = *(uint32_u *)v6;
            v4 = v7 >= (uint32_t)a1 ? v5 : ~v5 + v4;
            v3 = (void *)(v7 < (uint32_t)a1 ? (uint64_t)v6 + 4 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 2)), 0)) {
        if (v2 != a2->f0x0_32) {
            v8 = v2;
        } else {
            v9 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v1 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v1, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x0_32 = v9;
            v8 = a2->f0x4_32;
            a1 = (uint32_t)a1;
        }
        a2->f0x4_32 = (uint32_t)v8 + 1;
        *(uint32_u *)(((char *)(v1)) + (v8 << 2)) = a1;
    } else if (*(uint32_u *)v3 != (uint32_t)a1) {
        sub_142539410(a2, v3, &local_24);
    }
    return;
}

void sub_1410196a0(struct s_1410196a0_0 *a1, void *a2, struct s_1410196a0_2 *a3)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v9, v11;
    void *v3, *v5;
    struct s_1410196a0_32 *v7;
    struct s_1410196a0_34 *v10;

    v1 = a1->f0x4_32;
    if (v1 > 31) {
        return;
    }
    if (v1 == a1->f0x0_32) {
        sub_141f843d0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)v2;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        v5 = *(ptr_u *)(((char *)(v3)) + (v4 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    *(ptr_u *)(((char *)(v3)) + (v4 << 3)) = a2;
    VCALL(a2, 4)(a2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   != 0), 0)) {
        v6 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
        a1->f0x10_32 = a1->f0x10_32 | v6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   == 0) {
            a1->f0x14_32 = a1->f0x14_32 | v6;
        }
        v7 = (struct s_1410196a0_32 *)a3->f0x340_64;
        if (v7 == NULL) {
            v8 = v6;
        } else {
            v9 = ((uint64_t)(sub_144eaa5c0(v7->f0x9c_32)));
            if (v9 == 0) {
                v8 = v6;
            } else {
                v10 = ((struct s_1410196a0_34 *)(*(ptr_u *)(*(uint64_u *)&g_14ab760a0 + 1088)));
                if (a1->f0x14_32 != 0) {
                    sub_1410197f0(((struct class_1461fd800 *)(v10->f0x220_64)), ((void *)(v9)));
                    v8 = v6;
                } else {
                    sub_1410197f0(((struct class_1461fd800 *)(v10->f0x228_64)), ((void *)(v9)));
                    v8 = v6;
                }
            }
        }
    } else {
        v8 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    }
    v11 = VCALL(a2, 9)(a2);
    a1->f0x18_32 = (-(uint32_t)(uint8_t)v11 & v8) | (~v8 & a1->f0x18_32);
    return;
}

void sub_1410197f0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1410197f0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafd8));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

int8_t class_1461fb430::vf7()
{
    return (this->f0x28_32 & 0xfffffffd) == 1;
}

void class_1461fc3c0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1412e1f80_0 *v1;

    v1 = (struct s_1412e1f80_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_1412e1f80(v1, 0xffffffff, (a3 & 0xffffffffffffff00) | 1, 0xffffffff); return;
}

int32_t class_1461fb4c0::vf7()
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_141019840_32 *v3;
    void *v4;

    v1 = this->f0x70_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1) {
            return v2;
        }
    } else if (this->f0x8c_32 > 1) {
        return v2;
    }
    v3 = (struct s_141019840_32 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x28_64;
        if ((uint8_t)sub_1450e1330(v4, 130) != 0) {
            return v2;
        }
        if ((uint8_t)sub_1450e1330(v4, 131) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_1410198a0(struct s_1410198a0_0 *a1, uint64_t a2, struct s_141019fa0_3 *a3)
{
    struct s_1410198a0_32 *v1;
    int32_t v2, v9, v19, v28, v37, v46, v55, v64;
    struct s_1410198a0_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v20, v23, v24, v25, v26, v29, v32, v33, v34, v35,
        v38, v41, v42, v43, v44, v47, v50, v51, v52, v53, v56, v59, v60, v61, v62, v65;
    bool v8, v18, v27, v36, v45, v54, v63;
    void *v11, *v21, *v30, *v39, *v48, *v57, *v66;
    struct class_1461fb310 *v12;
    struct s_1410198a0_39 *v13;
    struct s_1410198a0_38 *v22;
    struct s_1410198a0_34 *v31;
    struct s_1410198a0_33 *v40;
    struct s_1410198a0_36 *v49;
    struct s_1410198a0_37 *v58;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_147647430));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = (uint32_t)(uint8_t)sub_1408e1630(((void *)(a1->f0x10_64))) - 1;
    if (v2 > 27) {
        return NULL;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v4 = v3->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v4 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (v11 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1461fb310 *)(v12))->ctor(a1, a2, a3);
            v12->vt = ((struct class_1461fb310_vtbl *)((void *)&g_1461fc3c0));
            return (void *)v12;
        }
        break;
    case 1: case 2: case 6: case 9: case 10: case 11: case 14: case 15: case 16: case 17: case 19: case 20: case 21: case 22: case 24:
        return NULL;
    case 3:
        v12 = (struct class_1461fb310 *)((void * (*)(FD_ANYARGS))sub_14101a640)(96);
        if (v12 == NULL) {
            return NULL;
        }
        ((struct class_1461fb740 *)((struct class_1461fb740 *)v12))->ctor(a1, a2, a3);
        return (void *)v12;
    case 4: case 5:
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v14 = v13->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v14 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 != v17) {
                v14 = v18 ? v14 : v17;
            } else {
                break;
            }
        }
        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
        v20 = v13->f0x28_64 + v15;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
        v21 = (void *)v13->f0x0_64;
        if (v21 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v12);
            }
            ((struct class_1461fb980 *)((struct class_1461fb980 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 7:
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v23 = v22->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v23 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 != v26) {
                v23 = v27 ? v23 : v26;
            } else {
                break;
            }
        }
        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
        v29 = v22->f0x28_64 + v24;
        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
        v30 = (void *)v22->f0x0_64;
        if (v30 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v12);
            }
            ((struct class_1461fb670 *)((struct class_1461fb670 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 8:
        v12 = (struct class_1461fb310 *)((void * (*)(FD_ANYARGS))sub_14101a640)(96);
        if (v12 == NULL) {
            return NULL;
        }
        ((struct class_1461fb860 *)((struct class_1461fb860 *)v12))->ctor(a1, a2, a3);
        return (void *)v12;
    case 12:
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v32 = v31->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v32 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (v32 != v35) {
                v32 = v36 ? v32 : v35;
            } else {
                break;
            }
        }
        v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
        v38 = v31->f0x28_64 + v33;
        *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
        v39 = (void *)v31->f0x0_64;
        if (v39 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v12);
            }
            ((struct class_1461fb4c0 *)((struct class_1461fb4c0 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 13:
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v41 = v40->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v41 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v42 = (uint64_t)(uint32_t)v41 << 2;
            v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
            v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
            v45 = v41 == v44;
            if (v41 != v44) {
                v41 = v45 ? v41 : v44;
            } else {
                break;
            }
        }
        v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
        v47 = v40->f0x28_64 + v42;
        *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
        v48 = (void *)v40->f0x0_64;
        if (v48 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41));
            if (v40->f0x18_64 != 0) {
                sub_14004c030(v40, v12);
            }
            ((struct class_1461fb430 *)((struct class_1461fb430 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 18:
        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v50 = v49->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v50 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v51 = (uint64_t)(uint32_t)v50 << 2;
            v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
            v54 = v50 == v53;
            if (v50 != v53) {
                v50 = v54 ? v50 : v53;
            } else {
                break;
            }
        }
        v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
        v56 = v49->f0x28_64 + v51;
        *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
        v57 = (void *)v49->f0x0_64;
        if (v57 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50));
            if (v49->f0x18_64 != 0) {
                sub_14004c030(v49, v12);
            }
            ((struct class_1461fb7d0 *)((struct class_1461fb7d0 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 23:
        v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        v59 = v58->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v59 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v60 = (uint64_t)(uint32_t)v59 << 2;
            v61 = (*(uint32_u *)(v58->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000);
            v62 = atomic_cas64((uint64_t)&v58->f0x20_64, v59, v61);
            v63 = v59 == v62;
            if (v59 != v62) {
                v59 = v63 ? v59 : v62;
            } else {
                break;
            }
        }
        v64 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
        v65 = v58->f0x28_64 + v60;
        *(uint32_u *)v65 = *(uint32_u *)v65 | v58->f0x30_32;
        v66 = (void *)v58->f0x0_64;
        if (v66 != NULL) {
            v12 = ((struct class_1461fb310 *)(((char *)(v66)) + v58->f0x8_32 * (uint32_t)v59));
            if (v58->f0x18_64 != 0) {
                sub_14004c030(v58, v12);
            }
            ((struct class_1461fb5e0 *)((struct class_1461fb5e0 *)v12))->ctor(a1, a2, a3);
            return (void *)v12;
        }
        break;
    case 25:
        v12 = (struct class_1461fb310 *)((void * (*)(FD_ANYARGS))sub_14101a640)(96);
        if (v12 == NULL) {
            return NULL;
        }
        ((struct class_1461fb3a0 *)((struct class_1461fb3a0 *)v12))->ctor(a1, a2, a3);
        return (void *)v12;
    case 26:
        v12 = (struct class_1461fb310 *)((void * (*)(FD_ANYARGS))sub_14101a640)(96);
        if (v12 == NULL) {
            return NULL;
        }
        ((struct class_1461fb550 *)((struct class_1461fb550 *)v12))->ctor(a1, a2, a3);
        return (void *)v12;
    case 27:
        v12 = (struct class_1461fb310 *)((void * (*)(FD_ANYARGS))sub_14101a640)(96);
        if (v12 == NULL) {
            return NULL;
        }
        ((struct class_1461fb310 *)(v12))->ctor(a1, a2, a3);
        v12->vt = ((struct class_1461fb310_vtbl *)((void *)&g_1461fb8f0));
        *(uint64_u *)(((char *)((void *)v12)) + 40) = 0x80000000;
        *(uint8_t *)(((char *)((void *)v12)) + 48) = 0;
        return (void *)v12;
    default:
        __unreachable();
    }
    __trap("bp");
}

struct class_1461fb430 *class_1461fb430::ctor(void *a2, uint64_t a3, void *a4)
{
    uint8_t local_30[16];

    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb430_vtbl *)((void *)&g_1461fb430));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_9();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    this->f0x28_32 = *(uint32_u *)(*(uint64_u *)&local_30[8] + 32);
    return this;
}

struct class_146300e48 *class_146300e48::ctor_9()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 14;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_1461fb310 *class_1461fb310::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1461fb310_vtbl *)((void *)&g_1461fb310));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a4;
    return this;
}

void class_1461fb7d0::vf4()
{
    struct s_141019e90_32 *v1;
    void *v2;
    struct s_141019e90_33 *v3;
    struct s_141019e90_34 *v4;
    struct s_141019e90_35 *v5;
    uint64_t v6;

    v1 = (struct s_141019e90_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141019e90_33 *)VCALL(v2, 11)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141019e90_34 *)sub_1450e1520(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141019e90_35 *)v4->f0x88_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = sub_14553bf20(v5->f0x18_32);
    }
    if (v6 == (uint64_t)v1) {
        this->vf17(1); return;
    }
    return;
}

struct class_1461fb7d0 *class_1461fb7d0::ctor(void *a2, uint64_t a3, void *a4)
{
    uint8_t local_30[16];

    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb7d0_vtbl *)((void *)&g_1461fb7d0));
    this->f0x28_64 = 0;
    this->f0x2d_64 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    this->f0x30_32 = *(uint32_u *)(*(uint64_u *)&local_30[8] + 96);
    return this;
}

struct class_1461fb670 *class_1461fb670::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb670_vtbl *)((void *)&g_1461fb670));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

struct class_1461fb5e0 *class_1461fb5e0::ctor(void *a2, uint64_t a3, struct s_1401eadd0_0 *a4)
{
    uint64_t v1;

    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb5e0_vtbl *)((void *)&g_1461fb5e0));
    this->f0x28_32 = 0x80000000;
    this->f0x2c_8 = this->f0x2c_8 & 0x80;
    this->f0x30_32 = 0x3f800000;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = 0;
    } else if ((a4->f0x1a4_8 & 4) != 0) {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_1450e1330(((void *)(a4->f0x28_64)), 189);
    }
    sub_1400b1030(this, v1);
    return this;
}

void sub_14101a010(struct s_14101a010_0 *a1, struct class_146300e48 *a2)
{
    struct s_14101a010_32 *v1;
    uint32_t v2, v6;
    struct s_1454e5f30_1 *v3;
    uint64_t v4, v8, v10;
    struct s_14101a010_33 *v5;
    void *v7;
    struct s_1454e5f30_1 *v9;
    uint8_t local_128[258];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14101a010_32 *)sub_1409672d0(((void *)(a2->f0x8_64)));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1454e5f30_1 *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_1454e5f30(((struct s_141670470_0 *)(a1)), v3);
            v3 = ((struct s_140196350_32 *)(((char *)((void *)v3)) + 8));
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(sub_14151d4c0(((struct s_14151d4c0_0 *)(a1->f0x120_64))))));
    v5 = (struct s_14101a010_33 *)sub_140d052f0(((void *)(a2->f0x8_64)));
    v6 = v5->f0x4_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = (uint64_t)v6 << 4;
    for (;;) {
        v9 = (struct s_1454e5f30_1 *)sub_1432ee9e0(v7, ((struct s_1400704c0_1 *)(local_128)));
        if (v9 != NULL) {
            sub_1454e5f30(((struct s_141670470_0 *)(a1)), v9);
        }
        v7 = ((char *)(v7)) + 16;
        v10 = v8 - 16;
        if (v8 == 16) break;
        v8 = v10;
    }
    return;
}

struct class_1461fb4c0 *class_1461fb4c0::ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4)
{
    struct class_1461fb4c0 *self = this;
    void *v1, *v6, *v8;
    struct s_14101a120_32 *v2;
    struct s_14101a120_33 *v3;
    uint32_t v4, v5, v7, v10, v11, v12;
    struct s_14101a120_34 *v9;
    float v13, v14, v15, v17;
    uint128_t v16;
    uint8_t local_68[16];

    ((struct class_1461fb310 *)((struct class_1461fb310 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_1461fb4c0_vtbl *)((void *)&g_1461fb4c0));
    self->f0x28_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_64 = 0;
    self->f0x48_64 = 0xbf8000003f800000;
    self->f0x50_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 88)));
    v1 = ((char *)((void *)self)) + 152;
    *(uint128_u *)&self->f0x74_32 = 0;
    self->f0x90_64 = (uint64_t)v1;
    self->f0x88_64 = 1;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_68))->ctor_10();
    sub_14505b690(((struct class_1465eac40 *)(local_68)), ((void *)(a2->f0x10_64)));
    v2 = ((struct s_14101a120_32 *)(*(ptr_u *)&local_68[8]));
    self->f0x70_32 = v2->f0x20_32;
    self->f0x80_32 = v2->f0x2c_32;
    self->f0x74_32 = v2->f0x28_32;
    v3 = (struct s_14101a120_33 *)sub_140d052f0(v2);
    self->f0x78_64 = (uint64_t)v3;
    v5 = self->f0x8c_32;
    v4 = v3->f0x4_32;
    if (__builtin_expect(!!(v5 >= v4 || self->f0x88_32 >= v4), 0)) {
        v6 = (void *)self->f0x90_64;
    } else {
        if (__builtin_expect(!!(v4 < 2), 1)) {
            v7 = v5;
            v6 = v1;
        } else {
            v6 = (void *)sub_144d9c140(1, v4);
            v7 = self->f0x8c_32;
        }
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(self->f0x90_64)), v7);
        }
        v8 = (void *)self->f0x90_64;
        if (__builtin_expect(!!(((v8 == NULL) | (v1 == v8)) == 0), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        self->f0x90_64 = (uint64_t)v6;
        self->f0x88_32 = v4;
    }
    self->f0x8c_32 = v4;
    sub_14101a360(v4, v6);
    if (__builtin_expect(!!(self->f0x70_32 == 1), 0)) {
        v9 = ((struct s_1408496e0_0 *)(*(ptr_u *)&local_68[8]));
        v10 = self->f0x8c_32;
        v11 = v9->f0x34_32 % v10;
        v12 = v9->f0x30_64;
        self->f0x48_64 = v_select32x4(v_shl32x4(v_zext8to32x4(v12), 31), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = 6.2831855f / (float)(int64_t)(uint64_t)v10;
        self->f0x44_f32 = v13;
        v14 = v13 * (float)(int64_t)(uint64_t)v11;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        self->f0x40_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        sub_14101a380(self, v11, (uint8_t)v12 & 1);
    }
    return self;
}

void sub_14101a360(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return;
    }
    memset(a2, 0, a1); return;
}

uint128_t sub_14101a380(struct s_14101a380_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    int32_t v3, v5, v6;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (v1 + a2) % a1->f0x8c_32;
        return sub_14101a590(a1, v2);
    }
    v3 = v1 - a2;
    if (v3 > -1) {
        return sub_14101a590(a1, (uint32_t)v3);
    }
    v4 = a1->f0x8c_32;
    v5 = v3;
    do {
        v6 = v5 + v4;
        v5 = v6;
    } while (v5 < 0);
    return sub_14101a590(a1, (uint32_t)v6);
}

struct class_1461fb980 *class_1461fb980::ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4)
{
    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb980_vtbl *)((void *)&g_1461fb980));
    this->f0x28_16 = 256;
    this->f0x2c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x34_8 = (uint8_t)sub_14101a420(((void *)(a2->f0x10_64)), 5);
    this->f0x2a_8 = (uint8_t)sub_14101a420(((void *)(a2->f0x10_64)), 6);
    return this;
}

int8_t sub_14101a420(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1408e1630(a1) == a2;
    return v1;
}

int32_t sub_14101a440(uint32_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 4;
    while (*(uint32_u *)(((char *)(v1)) + 4) != (uint32_t)(a3 >> 32)) {
        if (v2 == 16) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 16;
        v2 = v2 - 16;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 4);
}

int32_t sub_14101a480(struct s_14101a480_0 *a1, struct s_14101a480_1 *a2)
{
    uint32_t v1, v2;
    struct s_14101a480_32 *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14101a480_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 0xfffffff5);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            a2->f0x0_64 = a1->f0x0_64;
            a2->f0x8_32 = v3->f0xc_32;
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_14101a4e0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 4;
    while (*(uint8_t *)(((char *)(v1)) + 12) == 0) {
        if (v2 == 16) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 16;
        v2 = v2 - 16;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 4);
}

void sub_14101a510(struct s_14101a510_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14101a510_32 *v1;
    uint128_t local_38;

    v1 = (struct s_14101a510_32 *)a1->f0x120_64;
    if (v1 != NULL && v1->f0x290_64 != 0) {
        local_38 = 0;
        if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a3, ((struct s_140194450_2 *)(&local_38))) != 0) {
            sub_1406c8b20(((struct class_146629d10 *)(a1)), ((struct s_1406c8b20_1 *)(&local_38)), (__clobbered_r8 & 0xffffffffffffff00) | 1, a2, ((uint64_t)(((char *)((void *)a1)) + 296)));
        }
    }
    return;
}

uint128_t sub_14101a590(struct s_14101a590_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    float v1, v2, v4;
    uint128_t v3;

    if (a1->f0x8c_32 > a2) {
        if (a1->f0x28_32 != a2) {
            a1->f0x28_32 = a2;
            if (a1->f0x70_32 == 1) {
                v1 = (float)(int64_t)(uint64_t)a2 * a1->f0x44_f32 * a1->f0x48_f32;
                v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v3 = fmodf(v2 + v1, 6.2831855f);
                v4 = as_f32((uint32_t)v3) - v2;
                xmm0 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
                a1->f0x34_32 = xmm0;
                a1->f0x3c_32 = xmm0;
                a1->f0x38_32 = 0;
                a1->f0x50_8 = 1;
            }
        }
    }
    return xmm0;
}

void *sub_14101a640(void)
{
    struct s_14101a640_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14101a6d0(void *a1, struct s_14101ae20_1 *a2, void *a3, uint16_t a4)
{
    struct s_14101a6d0_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_28[16];

    sub_14101ae20(((uint64_t)(local_28)), a2, ((uint64_t)(a3)), a4);
    sub_14101a740(((void *)(*(uint64_u *)local_28)));
    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_28[8]));
    *(uint128_u *)a1 = *(uint128_t *)local_28;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 1)(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_14101a740(void *a1)
{
    sub_14101a760(((struct s_140275110_33 *)(*(uint64_u *)a1)), 0xffffffff, 0, 0); return;
}

void sub_14101a760(struct s_14101a770_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    sub_14101a770(a1, (uint32_t)a2, a3, a4); return;
}

int32_t sub_14101a770(struct s_14101a770_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t r13;
    struct s_14101a770_32 *v1;
    uint8_t v2, v6, v17, v18, v22, v25, v26, v28, v29, v30, v39, v41, v45, v48, v49, v53, v59, v65, v86;
    float v3, v4;
    int32_t v5, v19, v20, v21, v33, v34, v36, v37;
    uint32_t v7, v8, v11, v12, v43, v46, v52, v60, v66, v88;
    uint64_t v9, v15, v40, v44, v47, v54, v57, v58, v62, v63, v67, v72, v73, v75, v77, v79, v80, v81,
        v82, v84, v85, v89;
    struct s_14101a770_33 *v10, *v23;
    void *v13, *v14, *v42, *v50, *v56, *v61, *v70, *v71, *v76, *v83;
    struct s_14101a770_34 *v16;
    struct s_14101a770_35 *v24, *v27, *v31;
    int8_t v32, v35, v38, v64;
    bool v51, v87;
    uint16_t v55, v69, v78;
    struct s_140004b40_0 *v68, *v74;
    uint8_t local_8a;
    uint8_t local_89;
    uint64_t local_88;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_14101a770_32 *)a1->f0x80_64;
    v2 = a3;
    local_8a = a4;
    if (v1 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(v1->f0xc8_32);
    }
    v4 = f32_max_x86(v3, a1->f0xd0_f32);
    a1->f0xdc_8 = 0;
    sub_145002820(a1);
    if (__builtin_expect(!!(a1->f0xd9_8 == 0), 1)) {
        v5 = a1->f0xc0_32;
        v6 = (v5 < a2) & (v5 != -1);
        v2 = (uint8_t)a3 | v6;
        v7 = (r13 & 0xffffffffffffff00) | v6;
    } else {
        v7 = 0;
    }
    a1->f0xc0_32 = a2;
    local_89 = v2;
    local_88 = (uint64_t)a1;
    local_70 = v7;
    v8 = a1->f0xc_32;
    if (v8 == 0) {
        local_7c = 0;
        v9 = v7;
        v10 = (struct s_14101a770_33 *)__clobbered_rdx;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = (void *)a1->f0x10_64;
        local_7c = 0;
        local_74 = a2;
        v14 = ((char *)(v13)) + ((uint64_t)v8 << 3);
        local_60 = (uint64_t)v14;
        v15 = v8;
        v9 = v7;
        v11 = 0;
        v10 = (struct s_14101a770_33 *)__clobbered_rdx;
        v12 = 0;
        do {
            v16 = ((struct s_14101a770_34 *)(*(ptr_u *)v13));
            if (v16 == NULL) goto continue_b74;
            v17 = v16->f0x98_8;
            if (__builtin_expect(!!((v17 & 4) != 0), 1)) {
                v15 = (v15 & 0xffffffffffffff00) | v17;
                goto continue_b74;
            }
            v18 = v16->f0x92_8;
            local_78 = v9;
            local_6c = v11;
            v19 = v18 == 0 ? (uint32_t)a2 : (v18 > a2 ? (uint32_t)v18 : (uint32_t)a2);
            if (__builtin_expect(!!((v17 & 0x40) != 0), 0)) {
                v20 = v16->f0x99_8;
                v21 = v19 > v20 ? v19 : v20;
            } else {
                if (__builtin_expect(!!(v19 == -1), 1)) {
                    v22 = v16->f0x6c_8;
                    v23 = (struct s_14101a770_33 *)((v15 & 0xffffffffffffff00) | v22);
                    v24 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 80));
                    if ((v22 & 0xf) != 0) {
                        v25 = 0;
                        v26 = 0;
                        v27 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 16));
                        goto L_b51;
                    }
                    v28 = v16->f0x4c_8;
                    v10 = (struct s_14101a770_33 *)(((uint64_t)v10 & 0xffffffffffffff00) | v28);
                    v29 = v16->f0x2c_8;
                    if (__builtin_expect(!!(((v28 | v29) & 0xf) == 0), 1)) {
                        v30 = v29;
                        goto L_b23;
                    }
                    v27 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 16));
                    v26 = 0;
                    v31 = (struct s_14101a770_35 *)((v28 & 0xf) == 0 ? ((v29 & 0xf) != 0 ? (uint64_t)v27 : 0) : (uint64_t)v16 + 48);
                    goto L_b26;
                }
                v21 = v19;
            }
            v32 = v16->f0x2c_8;
            v33 = v32 >> 4;
            v34 = v21 - v33;
            if (v21 >= v33) {
                v35 = v16->f0x4c_8;
                v10 = (struct s_14101a770_33 *)(((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | (uint8_t)v35);
                v36 = v35 >> 4;
                v37 = v34 - v36;
                if (__builtin_expect(!!(v34 >= v36), 0)) {
                    v38 = v16->f0x6c_8;
                    v23 = (struct s_14101a770_33 *)(((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | (uint8_t)v38);
                    if (__builtin_expect(!!(v37 >= v38 >> 4), 0)) {
                        v30 = v32;
                        goto L_b23;
                    }
                    v10 = v23;
                    v21 = v37;
                    v31 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 80));
                } else {
                    v23 = (struct s_14101a770_33 *)(uint64_t)(uint32_t)v34;
                    v21 = v34;
                    v31 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 48));
                }
            } else {
                v10 = (struct s_14101a770_33 *)(uint64_t)(uint8_t)v32;
                v23 = (struct s_14101a770_33 *)(uint64_t)(uint32_t)v34;
                v31 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 16));
            }
            if (((uint8_t)(uint64_t)v10 & 0xf) == 0) {
                v30 = v32;
                v10 = (struct s_14101a770_33 *)(((uint64_t)v10 & 0xffffffffffffff00) | v16->f0x4c_8);
                v23 = (struct s_14101a770_33 *)(((uint64_t)v23 & 0xffffffffffffff00) | v16->f0x6c_8);
            L_b23:
                v21 = 0;
                v31 = (struct s_14101a770_35 *)(((uint8_t)(uint64_t)v23 & 0xf) == 0 ? (((uint8_t)(uint64_t)v10 & 0xf) == 0 ? ((v30 & 0xf) != 0 ? (uint64_t)v16 + 16 : 0) : (uint64_t)v16 + 48) : (uint64_t)v16 + 80);
            }
            v27 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 16));
            v26 = (uint8_t)v21 & 0xf;
            v24 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + 80));
            if (__builtin_expect(!!(v31 == v24), 0)) {
                v25 = 0;
                v24 = v31;
                goto L_b51;
            }
            v23 = (struct s_14101a770_33 *)(((uint64_t)v23 & 0xffffffffffffff00) | v16->f0x6c_8);
        L_b26:
            v39 = (uint8_t)(uint64_t)v23 & 0xf;
            if (v39 == 2) {
                v23 = (struct s_14101a770_33 *)(((uint64_t)v23 & 0xffffffffffffff00) | v39);
                v25 = 1;
            } else if (v39 != 1) {
                v25 = 0;
                v23 = (struct s_14101a770_33 *)(uint64_t)v39;
            } else {
                ((void (*)(FD_ANYARGS))sub_1437e6300)(a1, v16, v24,   &v40);
                v41 = (v16->f0x6d_8 & 0xf0) | v26;
                v16->f0x6d_8 = v41;
                v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                v23 = (struct s_14101a770_33 *)((v40 & 0xffffffffffffff00) | v41);
                v25 = 1;
            }
            if (a1->f0xb8_16 == 35) {
                ((void (*)(FD_ANYARGS))sub_1451e8070)(v16->f0x68_32, v4,   &v23);
                v10 = (struct s_14101a770_33 *)__clobbered_rdx;
            }
            v42 = ((char *)((void *)v16)) + 48;
            if (v31 == v42) {
                v24 = v31;
            } else {
                v43 = (uint32_t)v16->f0x4c_8 & 0xf;
                if (__builtin_expect(!!(v43 == 1), 1)) {
                    ((void (*)(FD_ANYARGS))sub_1437e6300)(a1, v16, v42,   &v44);
                    v45 = (v16->f0x4d_8 & 0xf0) | v26;
                    v16->f0x4d_8 = v45;
                    v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                    v23 = (struct s_14101a770_33 *)((v44 & 0xffffffffffffff00) | v45);
                    v25 = 1;
                } else if (v43 == 2) {
                    v23 = (struct s_14101a770_33 *)(uint64_t)v43;
                    v25 = 1;
                } else {
                    v23 = (struct s_14101a770_33 *)(uint64_t)v43;
                }
                if (__builtin_expect(!!(a1->f0xb8_16 == 35), 1)) {
                    ((void (*)(FD_ANYARGS))sub_1451e8070)(v16->f0x48_32, v4,   &v23);
                    v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                }
                if (__builtin_expect(!!(v31 == v27), 0)) {
                    v24 = v31;
                } else {
                    v46 = (uint32_t)v16->f0x2c_8 & 0xf;
                    if (__builtin_expect(!!(v46 == 1), 1)) {
                        ((void (*)(FD_ANYARGS))sub_1437e6300)(a1, v16, v27,   &v47);
                        v48 = (v16->f0x2d_8 & 0xf0) | v26;
                        v16->f0x2d_8 = v48;
                        v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                        v23 = (struct s_14101a770_33 *)((v47 & 0xffffffffffffff00) | v48);
                        v25 = 1;
                    } else if (v46 == 2) {
                        v23 = (struct s_14101a770_33 *)(uint64_t)v46;
                        v25 = 1;
                    } else {
                        v23 = (struct s_14101a770_33 *)(uint64_t)v46;
                    }
                    if (a1->f0xb8_16 != 35) {
                        v24 = v31;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1451e8070)(v16->f0x28_32, v4,   &v23);
                        v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                        v24 = v31;
                    }
                }
            }
        L_b51:
            if (((v24 == NULL) | v25) == 0) {
                v49 = v24->f0x1c_8;
                v24->f0x1d_8 = (v24->f0x1d_8 & 0xf0) | v26;
                v50 = (void *)v16->f0x8_64;
                local_68 = (uint64_t)v50;
                v51 = v50 != v24;
                v52 = v51 ? 1 : (uint32_t)(uint8_t)v9;
                v53 = v49 & 0xf;
                if (v53 != 1) {
                    v10 = (struct s_14101a770_33 *)1;
                    v54 = ((uint64_t)v23 & 0xffffffffffffff00) | v53;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1437e6300)(a1, v16, v24,   &v54);
                    v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                }
                v55 = a1->f0xb8_16;
                local_78 = v52;
                if (v55 == 35) {
                    ((void (*)(FD_ANYARGS))sub_1451e8070)(v24->f0x18_32, v4,   &v54);
                    v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                }
                if (v27 != v24) {
                    v56 = ((char *)((void *)v16)) + 48;
                    v57 = 0;
                    v58 = 16;
                    do {
                        v59 = v27->f0x1c_8 & 0xf;
                        if ((uint8_t)(((v54 & 0xffffffffffffff00) | v59) - 3) > 1) {
                            if (v59 == 2) {
                                sub_14037c520(((struct s_140003c30_33 *)(v27)), 0);
                                v27->f0x1d_8 = v27->f0x1d_8 | 0xf0;
                                v27->f0x1e_8 = v27->f0x1e_8 & 0xfe;
                                v27->f0x1c_8 = (v27->f0x1c_8 & 0xf0) + 1;
                                v10 = (struct s_14101a770_33 *)__clobbered_rdx;
                            }
                        } else if (v27->f0x1d_8 >= 240) {
                            v27->f0x1e_8 = v27->f0x1e_8 | 1;
                        }
                        if (v57 == 64) break;
                        v54 = (uint64_t)v56 + v57;
                        v27 = ((struct s_14101a770_35 *)(((char *)((void *)v16)) + v58 + 32));
                        v57 = v57 + 32;
                        v58 = v58 + 32;
                    } while (v54 != (uint64_t)v24);
                }
                if (a2 == -1) {
                    v9 = v52;
                } else if (v51 || (v24->f0x1c_8 & 0xf) != 4) {
                    v9 = v52;
                } else if (v16->f0x96_8 > 1) {
                    v9 = v52;
                } else {
                    v24->f0x1e_8 = v24->f0x1e_8 | 2;
                    v12 = v12 | 4;
                    local_7c = v12;
                    v9 = v52;
                }
            } else {
                v9 = (uint32_t)v9;
            }
            v15 = ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 | v25);
            v11 = v15;
        continue_b74:
            v13 = ((char *)(v13)) + 8;
        } while (v13 != v14);
    }
    v60 = a1->f0x1c_32;
    if (v60 != 0) {
        v61 = (void *)a1->f0x20_64;
        v62 = (uint64_t)v60 << 3;
        v63 = 0;
        do {
            v10 = ((struct s_14093a7f0_33 *)(*(ptr_u *)(((char *)(v61)) + v63)));
            v64 = v10->f0xc_8;
            v65 = v64 >> 4;
            if (__builtin_expect(!!(v65 != 3), 0)) {
                if (v65 != 1) {
                    if ((~v64 & 0xf) == 0 && (v10->f0xd_8 & 1) == 0) goto continue_b87;
                } else {
                    sub_1437e63e0(a1, v10);
                }
            }
            v9 = (v9 & 0xffffffffffffff00) | 1;
        continue_b87:
            v63 = v63 + 8;
        } while (v62 != v63);
    }
    sub_14544d410(a1, ((uint64_t)v10 & 0xffffffffffffff00) | ((a2 == 0) & a4));
    if (((v2 | ~(uint8_t)v11) & 1) == 0 || ((uint8_t)v9 & 1) == 0) {
        if (__builtin_expect(!!(a1->f0xe0_8 != 1 || a1->f0xd9_8 != 1), 0)) {
            v66 = v12;
        } else {
            v67 = (int64_t)(int32_t)a1->f0x0_32 * 584;
            v68 = (struct s_140004b40_0 *)(v67 + 0x148fe6d28);
            sub_140004b40(v68);
            v69 = *(uint16_u *)(g_148fe6bf8 + v67);
            if (v69 == 0) {
                v66 = v12;
                sub_144d9dab0(v68);
            } else {
                v70 = ((char *)((void *)g_148fe6bf0)) + v67;
                v71 = *(ptr_u *)v70;
                v72 = (uint32_t)v69 << 3;
                while (*(uint64_u *)v71 != (uint64_t)a1) {
                    if (v72 == 8) {
                        v66 = v12;
                        sub_144d9dab0(v68);
                        goto L_b113;
                    }
                    v71 = ((char *)(v71)) + 8;
                    v72 = v72 - 8;
                }
                sub_14147b9e0(((struct s_14045f0d0_0 *)(v70)), v71);
                a1->f0xe0_8 = 0;
                v66 = v12;
                sub_144d9dab0(v68);
            }
        }
    } else {
        v73 = (int64_t)(int32_t)a1->f0x0_32 * 584;
        v74 = (struct s_140004b40_0 *)(v73 + 0x148fe6d28);
        sub_140004b40(v74);
        v75 = v73 + (uint64_t)g_148fe6bf0;
        v76 = *(ptr_u *)v75;
        v77 = v73 + (uint64_t)g_148fe6bf8;
        v78 = *(uint16_u *)v77;
        if (v78 != 0) {
            v79 = (uint64_t)v78 << 3;
            v80 = 0;
            do {
                if (*(uint64_u *)(((char *)(v76)) + v80) == (uint64_t)a1) goto L_b107;
                v80 = v80 + 8;
            } while (v79 != v80);
        }
        v81 = v73 + (uint64_t)g_148fe6bfa;
        if (v78 != *(uint16_u *)v81) {
            v82 = v78;
            v83 = v76;
            v84 = v78;
        } else {
            v85 = (uint64_t)v78 << 3;
            v83 = (void *)sub_144d9c140(8, v85 + 128);
            memcpy(v83, v76, v85);
            if (v76 != NULL) {
                sub_144d9c130(((uint64_t)(v76)));
            }
            *(uint16_u *)v81 = v78 + 16;
            *(ptr_u *)v75 = v83;
            v82 = *(uint16_u *)v77;
            v84 = v82;
        }
        *(uint16_u *)v77 = (uint32_t)v82 + 1;
        *(ptr_u *)(((char *)(v83)) + (v84 << 3)) = a1;
        a1->f0xe0_8 = 1;
    L_b107:
        if ((uint8_t)v7 == 0) {
            v66 = v12;
            sub_144d9dab0(v74);
        } else {
            a1->f0xe1_8 = 1;
            v66 = v12;
            sub_144d9dab0(v74);
        }
    }
L_b113:
    v86 = (uint8_t)v11 & 1;
    v87 = v86 != 0;
    if (!v87 && ((uint8_t)v9 & 1) == 0) {
        v88 = a1->f0xbc_32;
        a1->f0xc4_32 = v88;
        v89 = a1->f0x68_64;
        if (v89 != 0) {
            ((fn_t)v89)(a1->f0x80_64, v88);
        }
    }
    a1->f0xda_8 = v86;
    return v87 ? v66 : v66 | 2;
}

void sub_14101ae20(uint64_t a1, struct s_14101ae20_1 *a2, uint64_t a3, uint16_t a4)
{
    struct s_14101ae20_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v27, v30, v31, v32, v37, v38, v39;
    struct class_1462fe9d0 *v4;
    bool v7, v29;
    void *v9, *v11, *v24, *v26;
    int32_t v10, v14, v15, v16, v17, v19, v21, v22, v23, v25, v28, v34, v35, v41, v43, v44;
    struct s_14101ae20_33 *v12, *v13;
    struct s_14101ae20_34 *v18;
    struct s_14101ae20_35 *v20;
    struct s_14101ae20_36 *v33;
    uint16_t v36;
    struct s_14101ae20_39 *v40;
    struct s_14101ae20_40 *v42;
    uint16_t local_46a;
    uint8_t local_468[32];
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_430[10];
    uint8_t local_420[52];
    uint8_t local_3e8[100];

    local_46a = a4;
    sub_141f871a0(((struct s_1405f0ff0_0 *)(local_468)));
    v1 = ((struct s_1408661b0_32 *)(*(ptr_u *)&g_1476472d0));
    v2 = v1->f0x10_64;
    *(uint64_u *)&local_468[16] = a1;
    for (;;) {
        v3 = v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
            break;
        }
        v4 = (struct class_1462fe9d0 *)(v1->f0x8_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x18_32);
        v5 = (*(uint32_u *)v4 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000));
        v6 = atomic_cas64((uint64_t)&v1->f0x10_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = v1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v4 - v1->f0x8_64) / v1->f0x18_32);
            *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
            ((struct class_1462fe9d0 *)(v4))->ctor_2((uint64_t)(__noarg));
            v4->vt = ((struct class_1462fe9d0_vtbl *)((void *)&g_1461fc3a0));
            *(uint128_u *)&v4->f0x10_64 = 0;
            v4->f0x20_32 = 512;
            *(uint64_u *)&v4->f0x20_32 = 0;
            v9 = ((char *)((void *)v4)) + 8;
            v10 = atomic_add32((uint64_t)v9, 1);
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    v11 = *(ptr_u *)local_468;
    sub_141476170(v11, a3, local_46a, a2->f0x8_32 << 1);
    if (v4->f0x10_64 != (uint64_t)v11) {
        v12 = ((struct class_1462fe9d0 *)(*(ptr_u *)&local_468[8]));
        v13 = (struct s_14101ae20_33 *)v4->f0x18_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 1)(v13);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
        v4->f0x10_64 = (uint64_t)v11;
        v4->f0x18_64 = (uint64_t)v12;
        if (v12 != NULL) {
            v16 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
        }
    }
    v17 = a2->f0x8_32;
    if (v17 != 0) {
        v18 = (struct s_14101ae20_34 *)a2->f0x0_64;
        *(ptr_u *)&local_468[24] = ((char *)((void *)v18)) + (((uint64_t)v17 << 8) + ((uint64_t)v17 << 3));
        v19 = 0;
        do {
            if ((v18->f0xf0_8 & 4) == 0) {
                *(ptr_u *)local_430 = v4;
                if ((uint32_t)v3 != 0x1ffff) {
                    v4->vt->vf1(v4);
                }
                *(uint8_t *)&local_430[8] = 0;
                *(v256_u *)local_420 = *(v256_u *)(((char *)((void *)v18)) + 40);
                v20 = (struct s_14101ae20_35 *)v18->f0x50_64;
                *(uint128_u *)&local_420[32] = *(uint128_u *)(((char *)((void *)v18)) + 72);
                if (v20 != NULL) {
                    v21 = atomic_add32((uint64_t)&v20->f0x8_32, 1);
                }
                v22 = v18->f0x58_32;
                *(ptr_u *)&local_3e8[8] = &local_3e8[16];
                *(uint64_u *)local_3e8 = 112;
                *(uint32_u *)&local_420[48] = v22;
                sub_142550ed0(((struct s_142550ed0_0 *)(local_420)), ((struct s_140003fc0_0 *)(local_3e8)));
                sub_1425517c0(((struct s_1400548c0_2 *)(local_420)), ((struct s_140003fc0_0 *)(local_3e8)));
                v23 = *(uint32_u *)&local_3e8[4];
                if (v23 != 0) {
                    v24 = *(ptr_u *)&local_3e8[8];
                    v25 = v4->f0x20_32;
                    v26 = ((char *)(v24)) + ((uint64_t)v23 << 3);
                    do {
                        v27 = v4->f0x24_32;
                        for (;;) {
                            if ((uint32_t)v27 == v25) break;
                            v28 = atomic_cas32((uint64_t)&v4->f0x24_32, (uint32_t)v27, (uint32_t)(v27 + 1));
                            v29 = (uint32_t)v27 == v28;
                            v30 = v29 ? v27 : (uint64_t)v28;
                            if ((uint32_t)v27 == v28) {
                                v31 = (uint64_t)v4 + ((uint64_t)(uint32_t)v30 << 3) + 40;
                                *(uint64_u *)v31 = 0;
                                if ((uint32_t)v30 == v25) break;
                                *(uint64_u *)v31 = *(uint64_u *)v24;
                                break;
                            }
                            v27 = v30;
                        }
                        v24 = ((char *)(v24)) + 8;
                    } while (v24 != v26);
                }
                if (*(uint8_t *)&local_430[8] != 0) {
                    v4->vt->vf2_deleting_dtor(v4);
                }
                *(uint32_u *)&local_3e8[4] = 0;
                v32 = *(uint64_u *)&local_3e8[8];
                if (((v32 == 0) | ((uint64_t)&local_3e8[16] == v32)) == 0) {
                    sub_144d9c130(v32);
                }
                v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_420[40]));
                if (v33 != NULL) {
                    v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v33, 1)(v33);
                        v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v33, 2)(v33);
                        }
                    }
                }
                if (v4 != NULL) {
                    v4->vt->vf2_deleting_dtor(v4);
                }
            }
            sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x0_64 + 16) + 16), &local_438);
            v36 = local_46a;
            v37 = local_438;
            *(uint64_u *)local_430 = 0;
            *(uint16_u *)&local_430[8] = 1;
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_430)), v37, v36, 0) != 0) {
                *(uint32_u *)local_3e8 = 0x3fffff;
                *(uint128_u *)&local_3e8[20] = 0;
                *(uint128_u *)&local_3e8[8] = 0;
                *(v256_u *)&local_3e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3e8[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_3e8[96] = 255;
                sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x0_64 + 16) + 16), &local_3e8[72]);
                *(uint32_u *)&local_3e8[68] = 0x9b4a0c65;
                sub_1453788b0(v11, ((struct s_1453788b0_1 *)(local_3e8)));
            }
            v38 = v18->f0x8_64;
            if (v38 != 0) {
                *(uint32_u *)local_3e8 = 0x3fffff;
                *(uint128_u *)&local_3e8[16] = 0;
                *(v256_u *)&local_3e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3e8[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_3e8[96] = 255;
                *(uint8_t *)&local_3e8[98] = 0;
                sub_140019da0(v18->f0x1c_32, &local_3e8[32]);
                *(uint8_t *)&local_3e8[99] = v19 == 0;
                *(uint64_u *)&local_3e8[8] = v38;
                *(uint64_u *)&local_3e8[72] = v18->f0x10_64;
                *(uint32_u *)&local_3e8[68] = *(uint32_u *)(v18->f0x0_64 + 32);
                if ((uint8_t)sub_1453788b0(v11, ((struct s_1453788b0_1 *)(local_3e8))) == 0) {
                    sub_14501e9e0(((struct s_140324ed0_0 *)(local_430)));
                    v4->f0x24_32 = 0;
                    *(uint128_u *)*(uint64_u *)&local_468[16] = 0;
                    goto L_b44;
                }
                v19 = v19 + 1;
            }
            sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x0_64 + 16) + 16), &local_448);
            sub_1406933e0(&local_440, local_448);
            v39 = local_440;
            if ((uint8_t)sub_142bd2380(v39) != 0) {
                *(uint32_u *)local_3e8 = 0x3fffff;
                *(uint128_u *)&local_3e8[20] = 0;
                *(uint128_u *)&local_3e8[8] = 0;
                *(v256_u *)&local_3e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3e8[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_3e8[96] = 255;
                *(uint64_u *)&local_3e8[80] = v39;
                *(uint64_u *)&local_3e8[72] = v18->f0x10_64;
                *(uint32_u *)&local_3e8[68] = 0x12ae8aa0;
                sub_1453788b0(v11, ((struct s_1453788b0_1 *)(local_3e8)));
            }
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_430)));
            v18 = ((struct s_14101ae20_34 *)(((char *)((void *)v18)) + 264));
        } while ((uint64_t)v18 != *(uint64_u *)&local_468[24]);
    }
    v40 = ((struct s_14035e180_0 *)(*(ptr_u *)&local_468[8]));
    *(uint128_u *)*(uint64_u *)&local_468[16] = *(uint128_t *)local_468;
    if (v40 != NULL) {
        v41 = atomic_add32((uint64_t)&v40->f0x8_32, 1);
    }
L_b44:
    if ((uint32_t)v3 != 0x1ffff) {
        v4->vt->vf2_deleting_dtor(v4);
    }
    v42 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_468[8]));
    if (v42 != NULL) {
        v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v42, 1)(v42);
            v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
            if (v44 == 1) {
                VCALL(v42, 2)(v42);
            }
        }
    }
    return;
}

void sub_14101b3b0(struct s_14101b3b0_0 *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_14101b3b0_32 *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 30;
        return;
    }
    v2 = ((char *)((void *)a1)) + 120;
    v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    do {
        *(uint32_u *)(((char *)(v2)) - 12) = 0;
        v4 = ((char *)(v2)) - 8;
        v5 = *(ptr_u *)v4;
        if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint32_u *)(((char *)(v2)) - 16) = 8;
        *(uint64_u *)v4 = 0;
        v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) - 32)));
        if (v6 == NULL) goto continue_b5;
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 != 1) goto continue_b5;
        VCALL(v6, 1)(v6);
        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 2)(v6);
        }
    continue_b5:
        v2 = ((char *)(v2)) + 264;
        v3 = v3 - 264;
    } while (v3 != 0);
    a1->f0x0_64 = 30;
    return;
}
