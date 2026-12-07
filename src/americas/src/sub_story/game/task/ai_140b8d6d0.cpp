#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/vfx/vfx_140521990.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_14093d640.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/audio/audio_141993550.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_14253ae00.h"
#include "americas/src/sub_story/game/peds/peds_142fd62d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6350.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/peds/peds_143c93b30.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/physics/physics_1441adc80.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/scene/scene_145484d50.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456f39d0.h"
#include "americas/src/sub_story/game/peds/peds_1456f3a10.h"
#include "americas/src/sub_story/game/network/network_145f04860.h"

void sub_140b8d6d0(void)
{
    struct s_145302dc0_1 *v1;
    uint8_t v2, v3, v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint8_t *)&g_14a94ae20 = 0;
    sub_140b8dd30(v1);
    if (*(uint64_u *)&g_14a94acc0 != 0) {
        sub_145484d50();
        sub_140b8d880();
    }
    sub_140b8d800();
    v2 = (uint8_t)sub_140b8d980();
    *(uint8_t *)&g_14a9454c0 = v2;
    if (v2 == 0) {
        return;
    }
    sub_140b8e350(0, 0);
    sub_140b8ea30();
    if ((uint8_t)sub_14048ded0() != 0) {
        return;
    }
    if ((uint8_t)sub_140b905c0() == 0) {
        *(uint8_t *)&g_14a9454c1 = 0;
        sub_140b8dca0();
    } else if ((uint8_t)sub_140b8de00() == 0) {
        *(uint8_t *)&g_14a9454c1 = 0;
        sub_140b8dca0();
    } else {
        v3 = (uint8_t)sub_140b8e7b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)));
        *(uint8_t *)&g_14a9454c1 = v3;
        if (v3 == 0) {
            sub_140b8dca0();
        }
    }
    sub_140b8da60();
    sub_140b8f710();
    sub_140b8d7c0();
    sub_140b928b0(__noarg);
    if (__builtin_expect(!!((uint8_t)sub_140b8d840() == 0), 0)) {
        *(uint16_u *)&g_14a9454d8 = 0;
        *(uint8_t *)&g_14a9454c8 = 1;
    } else if (*(uint32_u *)&g_14a94adc4 == 0) {
        sub_140b8d7d0();
    }
    v4 = (uint8_t)sub_140b8d8d0();
    *(uint8_t *)&g_14a9454c3 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1414bc290(); return;
    }
    return;
}

void sub_140b8d7c0(void)
{
    sub_140b8d7e0(); return;
}

void sub_140b8d7d0(void)
{
    *(uint8_t *)&g_14a9454c2 = 1;
    return;
}

void sub_140b8d7e0(void)
{
    *(uint32_u *)&g_14a94adb8 = 0;
    *(uint8_t *)&g_14a94adbc = 0;
    return;
}

void sub_140b8d800(void)
{
    struct s_140b8d800_33 *v1;

    v1 = (struct s_140b8d800_33 *)sub_144e23bb0(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 3) != 0), 0)) {
        *(uint32_u *)&g_14a945434 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_140b8d840(void)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v1 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 64) & 0x40) != 0 || (*(uint8_t *)(v1 + 204) & 0x40) != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

void sub_140b8d880(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_140b8e350(0, 0);
    v1 = *(uint32_u *)&g_14a94aca4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14a94aca8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_1441afcf0(((struct s_1414bbe20_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), __noarg, __noarg, __noarg);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    sub_140b8e130(); return;
}

int32_t sub_140b8d8d0(void)
{
    struct s_140b8d8d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v2 = v1->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_140b8d9f0(&local_18, v2) != 0), 0)) {
        return 0;
    }
    v3 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v3 == 0 || (*(int8_t *)(v3 + 64) >= 0 && *(int8_t *)(v3 + 204) >= 0)) {
        return sub_140b8d930();
    }
    return 0;
}

int32_t sub_140b8d930(void)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return sub_140b90650(&local_18, 1);
}

int8_t sub_140b8d980(void)
{
    struct s_140b8d980_32 *v1;
    struct s_140b8d980_33 *v2;
    struct s_140b8d980_35 *v3;
    uint32_t v4;

    if ((*(uint8_t *)&g_14a94add0 & 1) == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b8d980_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((struct s_14050c850_32 *)(*(ptr_u *)(v2->f0x660_64 + 32)));
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
                v4 = v3->f0xd0_32 & 0x7ff;
                return v4 == 14;
            }
        }
    }
    return 0;
}

int8_t sub_140b8d9f0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_140b8d9f0_32 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_140b8d9f0_32 *)sub_145069eb0(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_144da28f0(a2);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            local_48 = v1;
            sub_144dc3790(&local_48, local_38);
            v4 = sub_14361afe0(v2, local_38, 0.0);
        } else {
            v4 = (v3 & 0xffffffffffffff00) | v2->f0xd7_8;
        }
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_140b8da60(void)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;

    *(uint8_t *)&g_14a945730 = 0;
    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156))));
    if (v1 != 0) {
        v2 = (void *)(v1 + 7536);
        v3 = sub_144fc5ef0(((struct s_14002fb50_0 *)(v2)));
        v4 = sub_140b8daf0(((struct s_14002fb50_0 *)(v2)));
        if (!(as_f32((uint32_t)v3 & 0x7fffffff) > 0.15f)) {
            if (!(as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.15f)) {
                return;
            }
        }
        *(uint8_t *)&g_14a945730 = 1;
    }
    return;
}

float sub_140b8daf0(struct s_140b8daf0_0 *a1)
{
    uint8_t local_28[24];

    sub_140b8db30(((void *)(a1->f0x0_64)), a1->f0x8_16, local_28);
    return as_f32((uint32_t)sub_140b8db70(((void *)(a1->f0x10_64)), local_28));
}

void sub_140b8db30(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f46f20(a1, a2, 0)));
    *(uint128_t *)a3 = *(uint128_t *)(v1 != 0 ? v1 + 3968 : (uint64_t)&g_147613e20);
    return;
}

float sub_140b8db70(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a1)) + 80);
        local_18 = v2;
        local_28 = *(uint128_t *)a2;
        v1 = sub_140b8dbb0(&local_18, &local_28);
    }
    return as_f32((uint32_t)v1);
}

float sub_140b8dbb0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    sub_144f7ac60(&local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, local_38), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > -1.0f)), 0)) {
        v6 = 0x40490fdb;
    } else if (1.0f > as_f32((uint32_t)v5)) {
        v6 = acosf(v5);
    } else {
        v6 = 0;
    }
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7)), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v8 = v_shuffle64x2(v7, v7, 1, 2);
    return as_f32((uint32_t)v6) * as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
}

void sub_140b8dca0(void)
{
    *(uint32_u *)&g_14a945428 = 0;
    sub_140b8dcf0();
    sub_140b8dce0();
    *(uint128_t *)&g_14a945750 = 0;
    sub_140b8e0a0(((struct s_140003fc0_0 *)(&g_14a94ac90))); return;
}

void sub_140b8dce0(void)
{
    *(uint8_t *)&g_14a945772 = 0;
    return;
}

int32_t sub_140b8dcf0(void)
{
    *(uint16_u *)&g_14a945770 = 11;
    *(uint64_u *)&g_14a9481f0 = 0;
    *(uint32_u *)&g_14a945773 = 0;
    *(v256_u *)&g_14a94577c = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a94579c = 0;
    return 0;
}

void sub_140b8dd30(struct s_145302dc0_1 *a1)
{
    struct s_140b8dd30_32 *v1;
    struct s_140b8dd30_33 *v2;
    struct s_140b8dd30_34 *v3;
    int8_t v4;
    uint32_t v5;
    uint128_t v6, v7;

    if (__builtin_expect(!!(*(uint64_u *)&g_14a94acc0 != (uint64_t)a1), 0)) {
        sub_140b938b0();
        sub_1414bc2f0(((struct s_140b90a20_0 *)(&g_14a94ade8)));
    }
    sub_145302dc0(&g_14a94acc0, a1);
    v1 = ((struct class_1462f7170 *)(*(ptr_u *)&g_14a94acc0));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b8dd30_33 *)sub_144e63d10(v1->f0x9c_32);
    v3 = (struct s_140b8dd30_34 *)v2->f0x928_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xc_8;
    v5 = (((uint64_t)v2 & 0xffffffffffffff00) | v4) - 1;
    if (__builtin_expect(!!((uint8_t)v5 > 1), 0)) {
        if (v4 != 4) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) + 8) + 32) + 40);
        }
    } else {
        v6 = v3->f0xb0_32;
    }
    v7 = VCALL(v3, 8)(v3, v5);
    sub_14517f870(((struct class_14667b290 *)(*(uint64_u *)&g_14a94acb8)), v7, v6); return;
}

int8_t sub_140b8de00(void)
{
    struct s_140b8de00_32 *v1;
    uint32_t v2, v7, v10, v14;
    struct s_140b8de00_33 *v3;
    struct s_140b8de00_34 *v4;
    struct s_140b8de00_36 *v5;
    uint64_t v6, v8, v17;
    uint8_t v9, v11, v13;
    struct s_140b8de00_35 *v12;
    uint128_t v15, v16;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b8de00_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = (struct s_140b8de00_34 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140b8de00_36 *)v4->f0x3f0_64;
        if (v5 != NULL && (v5->f0x3a_8 & 8) != 0) {
            return 0;
        }
    }
    v6 = sub_140b8dfa0(v3->f0xf04_32);
    v7 = v3->f0x14_32;
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v7, 0) == 0), 0)) {
        v8 = sub_144f14c70(v7, 1);
        v9 = (uint8_t)v8 ^ 1;
    } else {
        v9 = 0;
    }
    v10 = v3->f0x1bd0_32;
    v11 = (v10 == 6) | (v10 == 0);
    v12 = (struct s_140b8de00_35 *)sub_1450718b0(v1, 1);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, &local_50, v12->f0x2b58_16, v12->f0x2b5a_8);
        v14 = *(uint32_u *)&g_14a9b3f50;
        v15 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v14);
        sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, &local_58, v12->f0x2b54_16, v12->f0x2b56_8);
        v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v14);
        v13 = f32_fma(as_f32((uint32_t)v16), as_f32((uint32_t)v16), as_f32((uint32_t)v15) * as_f32((uint32_t)v15)) > 0.0f;
    }
    if (__builtin_expect(!!((v11 | ((uint8_t)v6 | (v9 | v13))) == 0), 1)) {
        v17 = sub_140b8dfd0(__noarg, __noarg, __noarg);
        return (uint8_t)v17 ^ 1;
    }
    return 0;
}

uint64_t sub_140b8dfa0(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_ole32x4(0x3fc020c5, a1) & v_fcmp_olt32x4(a1, 0x40001062);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_140b8dfd0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140b8dfd0_32 *v1;
    struct s_140b8dfd0_33 *v2;
    struct s_140b8dfd0_34 *v3;
    uint64_t v4;
    struct s_140b8e030_0 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    v2 = (struct s_140b8dfd0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140b8dfd0_34 *)v2->f0x1078_64;
        if (v3 != NULL) {
            v4 = sub_1450a0e90(v3->f0x180_32);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
    }
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v5 != NULL) {
        v4 = ((uint64_t)(sub_140b8e030(v5, v1, a3)));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140b8e030(struct s_140b8e030_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_1452e35e0_0 *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v5 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1452e35e0(v5, a2, (a3 & 0xffffffffffffff00) | 1) != 0), 1)) {
                    return (void *)v5;
                }
                v4 = a1->f0x8_32;
                a3 = __clobbered_r8;
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 16;
            if (__builtin_expect(!!(v3 >= (v4 < 64 ? v4 : 64)), 1)) {
                return NULL;
            }
        }
    }
    return NULL;
}

void sub_140b8e0a0(struct s_140b8e0a0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                sub_1441a9650(((struct s_1441a9650_0 *)(((char *)(v5)) + 64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140b8e130(void)
{
    uint32_t v1, v4, v12;
    void *v2, *v14;
    uint64_t v3, v5, v6, v8, v13;
    struct s_140b8e130_35 *v7;
    uint128_t v9;
    struct s_140069300_0 *v10;
    struct s_140b8e130_36 *v11;
    uint64_t local_e8;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[80];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_c8[16] = 0;
    }
    v1 = *(uint32_u *)&g_14a94aca4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a94aca8;
    v3 = 0;
    v4 = v1;
    v5 = 0xfffffffffffffff8;
    for (;;) {
        v6 = v3 << 3;
        v7 = ((struct s_140b8e130_35 *)(*(ptr_u *)(((char *)(v2)) + v6)));
        if (__builtin_expect(!!(v7->f0x0_8 == 11), 0)) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14a945454 != *(uint32_u *)&g_14a945450), 0)) {
                if ((uint8_t)sub_140bc10f0(v7->f0x29c0_32, v7->f0x2a14_16) != 0) {
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UNKNOWN_SCENARIO",   &v8);
                    ((uint128_t (*)(FD_ANYARGS))sub_14120cf10)(((char *)((void *)v7)) + 0x29c0,   &v9);
                    sub_1411cb470(((struct s_140da6a30_33 *)(((char *)((void *)v7)) + 0x29c0)), ((struct s_1401a1ca0_37 *)(&local_d8)));
                    *(uint128_t *)local_c8 = v_shuffle32x4(local_d8, v9, 0, 1, 2, 4);
                    sub_1433e71f0(((struct s_1400f8e20_33 *)(local_a8)), (uint32_t)v8, local_c8);
                    sub_1441bc6c0(((struct s_140598160_0 *)(local_a8)), ((struct s_1402618a0_32 *)(((char *)((void *)v7)) + 0x29c0)));
                    v10 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
                    v11 = (struct s_140b8e130_36 *)sub_141b25a60(v10, ((struct s_140036d30_16 *)(local_a8)), ((struct s_1400016d0_33 *)(sub_1404e2c40(v7->f0x29c4_32))), (__clobbered_r9 & 0xffffffffffffff00) | 12, ((uint64_t)(local_dc)));
                    if (v11 != NULL) {
                        v11->f0x50_32 = 0xa000000;
                        v11->f0x54_64 = 0;
                        v11->f0x5c_32 = 128;
                        *(uint128_u *)(((char *)((void *)v11)) + 96) = *(uint128_t *)&local_c8[16];
                        sub_1441bc810(((struct s_140005030_32 *)(&local_e8)), v11);
                        v12 = *(uint32_u *)&g_14a945454;
                        *(uint32_u *)&g_14a945454 = v12 + 1;
                        v13 = local_e8;
                        *(uint64_u *)(g_14a945458 + ((uint64_t)v12 << 3)) = v13;
                    }
                    sub_1441a9650(((struct s_1441a9650_0 *)(((char *)((void *)v7)) + 64)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144);
                    v14 = (void *)(*(uint64_u *)&g_14a94aca8 + v6);
                    memmove(v14, ((char *)(v14)) + 8, v5 + ((uint64_t)*(uint32_u *)&g_14a94aca4 << 3));
                    *(uint32_u *)&g_14a94aca4 = *(uint32_u *)&g_14a94aca4 - 1;
                    sub_1416a9910(((struct s_1416a9910_0 *)(local_a8)));
                    v4 = *(uint32_u *)&g_14a94aca4;
                    v2 = *(ptr_u *)&g_14a94aca8;
                }
            }
        }
        v3 = v3 + 1;
        v5 = v5 - 8;
        if (v3 >= v4) break;
    }
    return;
}

uint64_t sub_140b8e350(uint8_t a1, uint8_t a2)
{
    struct s_140b8e350_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v10, v11, v14, v16, v20, v21, v22, v23, v24, v25, v26, v29, v31, v32,
        v35, v37, v41, v42, v43, v44, v45, v47, v48, v49, v51, v55, v57, v58, v59, v61;
    uint64_t v6, v12, v17, v18, v27, v33, v38, v39, v52, v53, v62, v63;
    void *v7, *v13, *v15, *v28, *v34, *v36, *v50, *v60;
    struct s_140b8e350_34 *v9;
    uint8_t v19, v40, v54, v64;
    struct s_140b8e350_35 *v30;
    struct s_140b8e350_36 *v46;
    struct s_140b8e350_37 *v56;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_140b8e350_32 *)sub_144e23bb0(v1->f0x9c_32);
        if (__builtin_expect(!!((a2 | a1 | (v1 == NULL)) == 0), 1)) {
            if (__builtin_expect(!!((*(uint8_t *)(((char *)((void *)v1)) + 16) & 3) != 0), 1)) {
                return (uint64_t)v1;
            }
        }
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14a94543c;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = (uint64_t)v4 << 3;
            v7 = ((char *)((void *)g_14a945440)) + v6;
            v8 = *(uint32_u *)(g_14a945444 + v6);
            if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((v8 ^ v11) > 0x1ffff) {
                    v12 = v5;
                    v13 = ((char *)((void *)&g_14a945448)) + v6;
                    v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945440)) + (v12 << 3)));
                } else {
                    v14 = v9->f0x30_32;
                    if ((v11 & v14) != v14) {
                        v12 = v5;
                        v13 = ((char *)((void *)&g_14a945448)) + v6;
                        v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945440)) + (v12 << 3)));
                    } else {
                        v15 = (void *)v9->f0x0_64;
                        if (v15 == NULL) {
                            v12 = v5;
                            v13 = ((char *)((void *)&g_14a945448)) + v6;
                            v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945440)) + (v12 << 3)));
                        } else {
                            v16 = *(uint32_u *)(((char *)(v15)) + v10 * v9->f0x8_32 + 112);
                            v17 = sub_140d56bf0(v16);
                            if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                                v18 = (v17 & 0xffffffffffffff00) | 1;
                            } else {
                                v18 = sub_1416605f0(v16);
                            }
                            if (a2 == 0) {
                                if (((uint8_t)v18 | a1) == 0) {
                                    v1 = (struct s_140b8e350_32 *)sub_144dc06d0(*(uint32_u *)v7, v2);
                                    if ((uint32_t)(uint64_t)v1 < 5001) goto L_b15;
                                } else {
                                    v19 = ~(uint8_t)v18 & a1;
                                    if (v19 != 1) {
                                        v1 = (struct s_140b8e350_32 *)((v18 & 0xffffffffffffff00) | v19);
                                        goto L_b15;
                                    }
                                }
                            }
                            sub_1441af840(((struct s_1405a6a00_1 *)(v7)));
                            v12 = *(uint32_u *)&g_14a94543c;
                            v13 = ((char *)((void *)&g_14a945448)) + v6;
                            v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945440)) + (v12 << 3)));
                            v5 = v12;
                        }
                    }
                }
            } else {
                v12 = v5;
                v13 = ((char *)((void *)&g_14a945448)) + v6;
                v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945440)) + (v12 << 3)));
            }
            if (v13 == v1) {
                v20 = v5 - 1;
                *(uint32_u *)&g_14a94543c = v20;
                v4 = v4 - 1;
                v5 = v20;
            } else {
                v1 = (struct s_140b8e350_32 *)memmove(v7, v13, (v12 << 3) - v6 - 8);
                v21 = *(uint32_u *)&g_14a94543c;
                v22 = v21 - 1;
                *(uint32_u *)&g_14a94543c = v22;
                v4 = v4 - 1;
                v5 = v22;
            }
        L_b15:
            v23 = v4 + 1;
            if (v23 >= v5) break;
            v4 = v23;
        }
    }
    v24 = *(uint32_u *)&g_14a945454;
    if (v24 != 0) {
        v25 = 0;
        v26 = v24;
        for (;;) {
            v27 = (uint64_t)v25 << 3;
            v28 = ((char *)((void *)g_14a945458)) + v27;
            v29 = *(uint32_u *)(g_14a94545c + v27);
            if (__builtin_expect(!!(v29 != 0x1ffff), 0)) {
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v31 = v29 & 0x1ffff;
                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                if ((v29 ^ v32) > 0x1ffff) {
                    v33 = v26;
                    v34 = ((char *)((void *)&g_14a945460)) + v27;
                    v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945458)) + (v33 << 3)));
                } else {
                    v35 = v30->f0x30_32;
                    if ((v32 & v35) != v35) {
                        v33 = v26;
                        v34 = ((char *)((void *)&g_14a945460)) + v27;
                        v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945458)) + (v33 << 3)));
                    } else {
                        v36 = (void *)v30->f0x0_64;
                        if (v36 == NULL) {
                            v33 = v26;
                            v34 = ((char *)((void *)&g_14a945460)) + v27;
                            v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945458)) + (v33 << 3)));
                        } else {
                            v37 = *(uint32_u *)(((char *)(v36)) + v31 * v30->f0x8_32 + 112);
                            v38 = sub_140d56bf0(v37);
                            if ((uint8_t)v38 != 0) {
                                v39 = (v38 & 0xffffffffffffff00) | 1;
                            } else {
                                v39 = sub_1416605f0(v37);
                            }
                            if (__builtin_expect(!!(a2 == 0), 1)) {
                                if (((uint8_t)v39 | a1) == 0) {
                                    v1 = (struct s_140b8e350_32 *)sub_144dc06d0(*(uint32_u *)v28, v2);
                                    if ((uint32_t)(uint64_t)v1 < 5001) goto L_b30;
                                } else {
                                    v40 = ~(uint8_t)v39 & a1;
                                    if (v40 != 1) {
                                        v1 = (struct s_140b8e350_32 *)((v39 & 0xffffffffffffff00) | v40);
                                        goto L_b30;
                                    }
                                }
                            }
                            sub_1441af840(((struct s_1405a6a00_1 *)(v28)));
                            v33 = *(uint32_u *)&g_14a945454;
                            v34 = ((char *)((void *)&g_14a945460)) + v27;
                            v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945458)) + (v33 << 3)));
                            v26 = v33;
                        }
                    }
                }
            } else {
                v33 = v26;
                v34 = ((char *)((void *)&g_14a945460)) + v27;
                v1 = ((struct s_140001440_32 *)(((char *)((void *)g_14a945458)) + (v33 << 3)));
            }
            if (v34 == v1) {
                v41 = v26 - 1;
                *(uint32_u *)&g_14a945454 = v41;
                v25 = v25 - 1;
                v26 = v41;
            } else {
                v1 = (struct s_140b8e350_32 *)memmove(v28, v34, (v33 << 3) - v27 - 8);
                v42 = *(uint32_u *)&g_14a945454;
                v43 = v42 - 1;
                *(uint32_u *)&g_14a945454 = v43;
                v25 = v25 - 1;
                v26 = v43;
            }
        L_b30:
            v44 = v25 + 1;
            if (v44 >= v26) break;
            v25 = v44;
        }
    }
    v45 = *(uint32_u *)&g_14a94549c;
    if (v45 != 0x1ffff) {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v47 = v45 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        if (!((v45 ^ v48) > 0x1ffff)) {
            v49 = v46->f0x30_32;
            if ((v48 & v49) != v49) {
                v1 = (struct s_140b8e350_32 *)(uint64_t)v47;
            } else {
                v50 = (void *)v46->f0x0_64;
                if (v50 == NULL) {
                    v1 = (struct s_140b8e350_32 *)(uint64_t)v47;
                } else {
                    v51 = *(uint32_u *)(((char *)(v50)) + v47 * v46->f0x8_32 + 112);
                    v52 = sub_140d56bf0(v51);
                    if ((uint8_t)v52 != 0) {
                        v53 = (v52 & 0xffffffffffffff00) | 1;
                    } else {
                        v53 = sub_1416605f0(v51);
                    }
                    if (a2 == 0) {
                        if (((uint8_t)v53 | a1) == 0) {
                            v1 = (struct s_140b8e350_32 *)sub_144dc06d0(*(uint32_u *)&g_14a945498, v2);
                        if (__builtin_expect(!!(((uint8_t)v53 | a1) == 0), 0)) {
                                v1 = (struct s_140b8e350_32 *)sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a945498)));
                            }
                        } else {
                            v54 = ~(uint8_t)v53 & a1;
                            if (v54 != 1) {
                                v1 = (struct s_140b8e350_32 *)((v53 & 0xffffffffffffff00) | v54);
                            } else {
                                v1 = (struct s_140b8e350_32 *)sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a945498)));
                            }
                        }
                    } else {
                        v1 = (struct s_140b8e350_32 *)sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a945498)));
                    }
                }
            }
        } else {
            v1 = (struct s_140b8e350_32 *)(uint64_t)v47;
        }
    }
    v55 = *(uint32_u *)&g_14a9454a4;
    if (v55 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v57 = v55 & 0x1ffff;
    v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
    if ((v55 ^ v58) > 0x1ffff) {
        return v57;
    }
    v59 = v56->f0x30_32;
    if ((v58 & v59) != v59) {
        return v57;
    }
    v60 = (void *)v56->f0x0_64;
    if (v60 == NULL) {
        return v57;
    }
    v61 = *(uint32_u *)(((char *)(v60)) + v57 * v56->f0x8_32 + 112);
    v62 = sub_140d56bf0(v61);
    if (__builtin_expect(!!((uint8_t)v62 != 0), 0)) {
        v63 = (v62 & 0xffffffffffffff00) | 1;
    } else {
        v63 = sub_1416605f0(v61);
    }
    if (a2 != 0) {
        return sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a9454a0)));
    }
    if (((uint8_t)v63 | a1) == 0) {
        v1 = (struct s_140b8e350_32 *)sub_144dc06d0(*(uint32_u *)&g_14a9454a0, v2);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 < 5001), 0)) {
            return (uint64_t)v1;
        }
    } else {
        v64 = ~(uint8_t)v63 & a1;
        if (v64 != 1) {
            return (v63 & 0xffffffffffffff00) | v64;
        }
    }
    return sub_1441af840(((struct s_1405a6a00_1 *)(&g_14a9454a0)));
}

int32_t sub_140b8e7b0(struct s_140b8e7b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v16, v17, v18, v19, v21, v24, v25, v26, v31;
    uint64_t v2, v4, v7, v12, v13, v22, v28, v32;
    struct s_140b8e7b0_32 *v3, *v27;
    struct s_140b8e7b0_33 *v6;
    uint16_t v8;
    void *v9, *v20;
    struct s_140b8e7b0_34 *v10;
    struct s_140b8e7b0_35 *v11;
    uint8_t v14, v15, v23, v29, v30;
    struct s_140b8e7b0_36 *v33;
    struct s_140b8e7b0_37 *v34;
    uint8_t local_a8[36];
    uint8_t local_84[12];
    uint8_t local_78[56];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    if ((uint8_t)sub_144fc0700(a1) == 0) {
        return v1;
    }
    v2 = sub_140704870(a1, 1, 0);
    v3 = (struct s_140b8e7b0_32 *)(uint64_t)(uint32_t)v2;
    v4 = sub_140704870(a1, 0, 0);
    if ((uint8_t)v2 != 0 && (uint8_t)v4 != 0) {
        v5 = a1->f0x9c_32;
        v6 = (struct s_140b8e7b0_33 *)sub_144f3e9a0(v5, 0, 0xffffffff);
        if (v6 == NULL) {
            return 0;
        }
        *(uint64_u *)&local_84[4] = ((uint64_u)(sub_1401e8190(v5, 0xc9843c43)));
        v7 = ((uint64_t)(sub_1401e8190(v5, 0xe4b1cf68)));
        v8 = v6->f0x140_16;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            return 0;
        }
        v9 = (void *)v6->f0x138_64;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = (uint32_t)v8 << 2;
        v13 = 0;
        v3 = NULL;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v9)) + v13);
            if (v16 == 0x1ffff) goto continue_b9;
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v17 << 2));
            if ((v16 ^ v18) > 0x1ffff) goto continue_b9;
            v19 = v10->f0x30_32;
            if ((v18 & v19) != v19) goto continue_b9;
            v20 = (void *)v10->f0x0_64;
            if (v20 == NULL) goto continue_b9;
            v21 = *(uint32_u *)(((char *)(v20)) + v17 * v10->f0x8_32 + 348);
            if (v21 == 0x1ffff) {
                v22 = 0;
                v23 = v22 == v7;
                v3 = (struct s_140b8e7b0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v23);
                v14 = v14 | (v22 == *(uint64_u *)&local_84[4]);
                v15 = v15 | v23;
            } else {
                v24 = v21 & 0x1ffff;
                v25 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v24 << 2));
                v26 = ~v25 & v11->f0x30_32;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v27 = (struct s_140b8e7b0_32 *)(uint64_t)v26;
                    v28 = 0;
                } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                    v27 = (struct s_140b8e7b0_32 *)(uint64_t)v26;
                    v28 = 0;
                } else {
                    v28 = v24 * v11->f0x8_32 + v11->f0x0_64;
                    v27 = (struct s_140b8e7b0_32 *)(uint64_t)v26;
                }
                v29 = v28 == v7;
                v3 = (struct s_140b8e7b0_32 *)(((uint64_t)v27 & 0xffffffffffffff00) | v29);
                v14 = v14 | (v28 == *(uint64_u *)&local_84[4]);
                v15 = v15 | v29;
            }
        continue_b9:
            v13 = v13 + 4;
        } while (v12 != v13);
        v30 = v15 & v14;
        if ((v15 & 1) == (v14 & 1)) {
            if ((v30 & 1) == 0) {
                return 0;
            }
        } else {
            if (((v30 | (uint8_t)sub_1424b8bc0(v5, 0, 1, 1)) & 1) == 0) {
                return 0;
            }
            v3 = NULL;
        }
    }
    v31 = (uint32_t)sub_14522cfb0(a1, local_78, 6);
    if (v31 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v32 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v32 << 3) + 48)));
        if (v3 == NULL || v3->f0x30_8 != 4) goto continue_b28;
        if ((uint32_t)sub_1401e85d0(v3) != 0) goto continue_b28;
        v33 = (struct s_140b8e7b0_36 *)sub_1450449c0(v3->f0x9c_32);
        if (v33 != NULL && (v33->f0x10_32 & 6) == 2) goto continue_b28;
        sub_14059ed50(local_84, v3);
        if (*(uint32_u *)local_84 != 0) goto continue_b28;
        v34 = (struct s_140b8e7b0_37 *)sub_140558120(a1->f0x9c_32, 1);
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            return 0;
        }
        if (((uint64_t)(sub_140a09cc0(((void *)(v34->f0x138_64)), v34->f0x140_16))) != (uint64_t)v3) {
            return 0;
        }
    continue_b28:
        v32 = v32 + 1;
    } while (v31 != v32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

__regs_t sub_140b8ea30(void)
{
    struct s_140b8ea30_32 *v1;
    uint32_t v2, v3, v8, v9, v11, v23, v29;
    struct s_140b8ea30_33 *v4;
    struct s_140b8ea30_34 *v5;
    struct s_140b8ea30_52 *v6;
    struct s_140b8ea30_35 *v7;
    struct s_140b8ea30_38 *v10;
    struct s_140b8ea30_39 *v12;
    struct s_140b8ea30_40 *v13;
    struct s_140b8ea30_41 *v14;
    struct s_140b8ea30_42 *v15;
    struct s_140b8eed0_0 *v16;
    uint64_t v17, v22, v33, v35;
    struct s_140b8ea30_43 *v18;
    struct s_140b8ea30_44 *v19;
    struct s_140b8ea30_45 *v20;
    int8_t v21;
    struct s_140b8ea30_47 *v24;
    struct s_140b8ea30_48 *v25;
    struct s_14014da20_0 *v26;
    struct s_140c24aa0_0 *v27;
    struct s_140be9aa0_0 *v28;
    struct s_140b8ea30_50 *v30;
    struct s_140b8ea30_51 *v31;
    struct s_140da60a0_0 *v32;
    uint128_t v34;

    sub_140b8eeb0(0);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_140b8ea30_33 *)sub_144e23bb0(v3);
        if (v4 != NULL) {
            if ((v4->f0x10_8 & 1) != 0) {
                v2 = 23;
                return __tailcall(sub_140b8eeb0(v2));
            }
        }
        v5 = (struct s_140b8ea30_34 *)sub_145069eb0(v3);
        if (v5 != NULL && v5->f0xd8_8 == 1) {
            v6 = (struct s_140b8ea30_52 *)v5->f0xb0_64;
            if (v6 != NULL && v6->f0x7f_8 != 0) {
                v2 = 12;
                return __tailcall(sub_140b8eeb0(v2));
            }
        }
        if ((uint8_t)sub_1407d4520(v3) != 0) {
            v2 = 8;
        } else {
            v7 = (struct s_140b8ea30_35 *)sub_144ef6280(v3);
            if (v7 != NULL) {
                v8 = v7->f0x60_32;
                if (__builtin_expect(!!((v8 >> 28) & 1), 1)) {
                    v2 = 22;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v9 = v7->f0xec_32;
                if ((v9 >> 28) & 1) {
                    v2 = 22;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                if (((v9 | v8) >> 29) & 1) {
                    v2 = 21;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                if ((v7->f0x26_8 & 2) != 0 || (v7->f0xb2_8 & 2) != 0) {
                    v2 = 23;
                    return __tailcall(sub_140b8eeb0(v2));
                }
            }
            v10 = ((struct class_1466508f0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v3) + 1640) + 32)));
            if (v10 == NULL || (v10->f0xd0_32 & 0x7ff) != 267) {
                v11 = v3;
            } else {
                if ((uint8_t)((struct class_1466508f0 *)((struct class_1466508f0 *)v10))->vf157() == 0) {
                    v2 = 5;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
                v11 = v1->f0x9c_32;
            }
            v12 = (struct s_140b8ea30_39 *)sub_144fa1860(v11);
            if (v12 != NULL && (v12->f0xe49_8 & 8) != 0) {
                v2 = 5;
                return __tailcall(sub_140b8eeb0(v2));
            }
            v13 = (struct s_140b8ea30_40 *)sub_1450a16e0(v11);
            if (v13 == NULL) {
                v2 = 4;
                return __tailcall(sub_140b8eeb0(v2));
            }
            if (v13->f0x154_32 == 0) {
                v2 = 4;
                return __tailcall(sub_140b8eeb0(v2));
            }
            v14 = (struct s_140b8ea30_41 *)sub_144fc0590(v11);
            if (__builtin_expect(!!(v14 != NULL && v14->f0x247_8 != 0), 0)) {
                v2 = 6;
                return __tailcall(sub_140b8eeb0(v2));
            }
            v15 = (struct s_140b8ea30_42 *)sub_144dd7540(v11);
            if (__builtin_expect(!!(v15 != NULL && (v15->f0x11_8 & 8) != 0 && v15->f0x8e8_64 != 0), 0)) {
                v2 = 13;
                return __tailcall(sub_140b8eeb0(v2));
            }
            v16 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v11);
            if (v16 == NULL) {
                v2 = 5;
                return __tailcall(sub_140b8eeb0(v2));
            }
            if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
                v17 = ((int8_t (*)(FD_ANYARGS))sub_144eea7a0)(v16, 0, 0);
            } else {
                v17 = ((int8_t (*)(FD_ANYARGS))sub_140b8eed0)(v16, 0, 0);
            }
            if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                v2 = 5;
                return __tailcall(sub_140b8eeb0(v2));
            }
            if ((uint8_t)sub_140b8dfd0(__noarg, __noarg, __noarg) != 0) {
                v2 = 11;
                sub_140b8ef20();
                return __tailcall(sub_140b8eeb0(v2));
            }
            v18 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
            if ((uint8_t)sub_144f474a0(v18->f0x9c_32, 0) != 0) {
                v2 = 11;
                sub_140b8ef20();
                return __tailcall(sub_140b8eeb0(v2));
            }
            if ((uint32_t)sub_145324520(v18) == 0) {
                if ((uint8_t)sub_140b8f280() != 0) {
                    v2 = 11;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
                v20 = (struct s_140b8ea30_45 *)sub_144e63d10(v19->f0x9c_32);
                if (v20 != NULL) {
                    v21 = v20->f0x224_8;
                    v22 = sub_145204f00(v19, 0, 0, 0, 0, 0);
                    if (__builtin_expect(!!(v21 < 0 || (uint8_t)v22 != 0), 0)) {
                        v2 = 5;
                        sub_140b8ef20();
                        return __tailcall(sub_140b8eeb0(v2));
                    }
                }
                v23 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
                v24 = (struct s_140b8ea30_47 *)sub_144efb270(v23);
                if (v24 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_140b8ef90(v24->f0x13c_32) != 0), 0)) {
                        v2 = 10;
                        sub_140b8ef20();
                        return __tailcall(sub_140b8eeb0(v2));
                    }
                }
                v25 = (struct s_140b8ea30_48 *)sub_144da6540(v23);
                if (v25 != NULL) {
                    v26 = (struct s_14014da20_0 *)v25->f0x10e8_64;
                    if (v26 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_14501bab0(v26, 0, 0) != 0), 0)) {
                            v2 = 3;
                            return __tailcall(sub_140b8eeb0(v2));
                        }
                    }
                }
                if ((uint8_t)sub_140b8ef60() != 0) {
                    v2 = 14;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                if ((uint8_t)sub_1451a5a90(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0))) != 0) {
                    v2 = 14;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                if (__builtin_expect(!!((uint8_t)sub_140b8f0d0() != 0), 0)) {
                    v2 = 15;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
                if (sub_140c24aa0(v27) != 0) {
                    v2 = 16;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v28 = (struct s_140be9aa0_0 *)sub_1450718b0(v27, 1);
                if (v28 != NULL) {
                    if ((uint8_t)sub_140be9aa0(v28, 500) != 0) {
                        v2 = 5;
                        return __tailcall(sub_140b8eeb0(v2));
                    }
                }
                v29 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
                v30 = (struct s_140b8ea30_50 *)sub_144da10f0(v29);
                if (v30 == NULL) {
                    v2 = 17;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v31 = (struct s_140b8ea30_51 *)sub_144f3e9a0(v29, 0, 0xffffffff);
                if (__builtin_expect(!!(v31 != NULL), 0)) {
                    if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v31->f0x1e0_64)), ((void *)(v31->f0x3f0_64))) != 0) {
                        v2 = 18;
                        return __tailcall(sub_140b8eeb0(v2));
                    }
                }
                if ((uint8_t)sub_1452dd5f0(v29, 0) != 0) {
                    v2 = 19;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v32 = (struct s_140da60a0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v30->f0x650_64)), 16);
                if (v32 == NULL) {
                    v2 = 20;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v33 = ((int32_t (*)(FD_ANYARGS))sub_140da60a0)(v32,   &v34);
                if ((uint8_t)v33 == 0) {
                    v2 = 20;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                v35 = sub_140b8ef30();
                if ((uint8_t)v35 != 0) {
                    v2 = 2;
                    return __tailcall(sub_140b8eeb0(v2));
                }
                return __regs(  v35,   v34);
            }
            v2 = 9;
        }
        sub_140b8ef20();
    }
    return __tailcall(sub_140b8eeb0(v2));
}

void sub_140b8eeb0(int32_t a1)
{
    if (a1 == 0 || *(int32_u *)&g_14a94542c < a1) {
        *(uint32_u *)&g_14a94542c = a1;
    }
    return;
}

int8_t sub_140b8eed0(struct s_140b8eed0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = a1->f0x149c_32;
        return sub_140b8ef00(v1, a1->f0x14a0_32);
    }
    if (a2 != 1) {
        return sub_143c93b30(a1);
    }
    return sub_14097d2c0(a1->f0x14a0_32);
}

int8_t sub_140b8ef00(uint32_t a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 == 5), 0)) {
        return sub_14097d2c0(a2);
    }
    return a1 > 1;
}

void sub_140b8ef20(void)
{
    *(uint32_u *)&g_14a945430 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_140b8ef30(void)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06d0(*(uint32_u *)&g_14a945430, *(uint32_u *)&g_14abbef40) < 1001;
    return v1;
}

int8_t sub_140b8ef60(void)
{
    struct s_140b8ef60_33 *v1;
    uint8_t v2;

    v1 = (struct s_140b8ef60_33 *)sub_144fbf8e0(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 4) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140b8ef90(uint32_t a1)
{
    struct s_140b8ef90_32 *v1;
    uint64_t v2;
    struct s_140b8ef90_33 *v3;

    v1 = (struct s_140b8ef90_32 *)sub_144efb2c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140083270(v1->f0x18c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = (struct s_140b8ef90_33 *)sub_1408e7d50(v1->f0x184_32);
        if (v3 != NULL) {
            return (int32_t)v3->f0x204_32 > 0;
        }
    }
    return 0;
}

int8_t class_1466508f0::vf157()
{
    uint64_t v1, v2, v5;
    int32_t v3;
    int64_t v4;
    void *v6;

    v1 = sub_140b8f070(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return 1;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != 0) {
        v1 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x33a4d1880);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    v3 = this->f0x68_32;
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return 0;
    }
    v4 = 0;
    v5 = (uint32_t)v3;
    for (;;) {
        v6 = *(ptr_u *)(((char *)((void *)this)) + (v4 << 3) + 32);
        if (v6 != NULL) {
            v1 = VCALL(v6, 157)(v6, v5);
            if ((uint8_t)v1 != 0) break;
            v5 = this->f0x68_32;
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)v5) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140b8f070(struct s_140b8f070_0 *a1)
{
    struct s_140b8f070_32 *v1;
    struct s_140b8f070_33 *v2;
    uint64_t v3;

    v1 = (struct s_140b8f070_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b8f070_33 *)v1->f0x6e68_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, 0xb65cba9d) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(a1, 157)   == 0) {
                v3 = sub_144f874e0(a1->f0x9c_32);
                if ((uint8_t)v3 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140b8f0d0(void)
{
    struct s_140b8f180_0 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_140b8f0d0_33 *v4;
    struct s_140b8f0d0_34 *v5;
    void *v6, *v8;
    struct s_140b8f0d0_35 *v7;
    uint8_t local_13[3];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    *(uint16_u *)local_13 = 0;
    *(uint8_t *)&local_13[2] = 0;
    sub_140b8f180(v1, local_13);
    v2 = *(uint8_t *)&local_13[2];
    v3 = ((uint64_t)local_13 & 0xffffffffffffff00) | 1;
    if ((v2 & 2) != 0 || (v2 & 1) != 0) {
        return v3;
    }
    v4 = (struct s_140b8f0d0_33 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (struct s_140b8f0d0_34 *)v4->f0x88_64;
    if (v5 != NULL) {
        v6 = (void *)v5->f0x20_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1450e1330(v6, 261) != 0) {
                return v3;
            }
        }
    }
    v7 = (struct s_140b8f0d0_35 *)v4->f0xb0_64;
    if (v7 != NULL) {
        v8 = (void *)v7->f0x20_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1450e1330(v8, 261) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_140b8f180(struct s_140b8f180_0 *a1, void *a2)
{
    uint64_t v1, v6, v10;
    void *v2, *v8;
    uint8_t v3, v4, v5, v7, v9;
    uint8_t local_3a;
    uint8_t local_39;
    uint128_t local_38;

    v1 = sub_140394fa0(a1);
    v2 = ((char *)(a2)) + 1;
    v3 = (*(uint8_t *)v2 & 0xef) | ((uint8_t)v1 << 4);
    *(uint8_t *)v2 = v3;
    v4 = (v3 & 0xdf) | ((uint8_t)sub_140b8f260(a1->f0x9c_32) << 5);
    *(uint8_t *)v2 = v4;
    v5 = (uint8_t)sub_1451a5a90(a1);
    *(uint8_t *)v2 = (v4 & 0x3f) | (v5 << 6);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        sub_140b8f370(a1, a2); return;
    }
    ((void (*)(FD_ANYARGS))sub_142fd62d0)(a1, &local_39, &local_3a,   &v6);
    v7 = local_39;
    v8 = ((char *)(a2)) + 2;
    v9 = local_3a;
    *(uint8_t *)v8 = (v9 << 4) | ((*(uint8_t *)v8 & 0xe7) | (uint8_t)(((v6 & 0xffffffffffffff00) | v7) << 3));
    if (v9 == 0 && v7 == 0) {
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v10 = sub_142fd6350(a1, ((struct s_14001b8c0_0 *)(&local_38)));
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x7f) | ((uint8_t)v10 << 7);
    }
    sub_140b8f370(a1, a2); return;
}

int8_t sub_140b8f260(uint32_t a1)
{
    struct s_140b8f260_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b8f260_32 *)sub_144fbf8e0(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 4) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140b8f280(void)
{
    struct s_140b8f280_32 *v1;
    struct s_140b8f280_33 *v2;
    struct s_140b8f280_34 *v3;
    struct s_14089e730_0 *v4;
    uint32_t v5, v6;
    uint64_t local_20;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140b8f280_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (struct s_140b8f280_34 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(v1, 1, 0);
    } else {
        v4 = (struct s_14089e730_0 *)v2->f0x10a8_64;
        v3 = (struct s_140b8f280_34 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(v1, 1, 0);
        if (v4 != NULL) {
            if ((uint8_t)sub_14089e730(v4, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                return 1;
            }
        }
    }
    if (v3 == NULL) {
        v5 = 0;
    } else {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2b20_16, v3->f0x2b22_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        v5 = (uint32_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6);
    }
    return v5;
}

void sub_140b8f370(struct s_140b8f370_0 *a1, void *a2)
{
    uint32_t v1, v10, v16, v18;
    uint64_t v2, v26;
    void *v3, *v4, *v13, *v23, *v24;
    struct s_14253bd60_0 *v5;
    struct s_140b8f370_32 *v6;
    struct s_140b8f370_33 *v7;
    struct s_140b8f370_34 *v8;
    struct s_140b8f370_35 *v9;
    uint16_t v11;
    struct s_140b8f370_36 *v12;
    uint8_t v14, v27, v28;
    struct s_140b8f370_39 *v15;
    struct s_144ef66b0_0 *v17;
    struct s_140b8f370_41 *v19;
    struct s_140b8f370_42 *v20;
    struct s_140b8f370_43 *v21;
    struct s_140b8f370_45 *v22;
    struct s_140b8f370_44 *v25;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)(v2 + 5136);
    v4 = (void *)sub_145097680(((struct s_140407090_0 *)(v3)), 0);
    v5 = (struct s_14253bd60_0 *)sub_145097680(((struct s_140407090_0 *)(v3)), 1);
    if (v4 != NULL) {
        v6 = (struct s_140b8f370_32 *)sub_14050d320(((struct class_1463e5de0 *)(a1->f0x20_64)), v1, 0, 1, 1);
        if (v6 != NULL) {
            v7 = (struct s_140b8f370_33 *)v6->f0x28_64;
            if (v7 != NULL) {
                v8 = (struct s_140b8f370_34 *)sub_144eda820(v1);
                v9 = (struct s_140b8f370_35 *)sub_1406c11e0(v4);
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    v10 = 0;
                } else {
                    v10 = v9->f0x14_32;
                }
                v11 = v7->f0x118_16;
                if (v10 != -1 && v10 < v11) {
                    v12 = ((struct s_140b8f370_36 *)(*(ptr_u *)(v7->f0x110_64 + ((uint64_t)v10 << 3))));
                    if (v12 != NULL && *(uint32_u *)(v12->f0x10_64 + 224) != 0) goto L_140b8f46f;
                }
                if (*(uint32_u *)(v7->f0x10_64 + 40) == 0) {
                    if ((uint8_t)sub_1450e1330(v6, 179) != 0) {
                        v13 = ((char *)(a2)) + 2;
                        goto L_b47;
                    }
                }
            L_140b8f46f:
                if (__builtin_expect(!!((uint8_t)sub_1450e1330(v6, 156) != 0), 0)) {
                    v13 = ((char *)(a2)) + 1;
                    v14 = 8;
                    goto L_b30;
                }
                if (__builtin_expect(!!((uint8_t)sub_1450e1330(v6, 35) == 0), 1)) {
                    if ((uint8_t)sub_1450e1330(v6, 190) != 0) {
                        v13 = ((char *)(a2)) + 2;
                    } else {
                        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v6, 23) == 0), 1)) {
                            if (v11 != 0) {
                                v15 = ((struct s_140b8f370_39 *)(*(ptr_u *)v7->f0x110_64));
                                if (v15 != NULL) {
                                    if (__builtin_expect(!!((*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v7->f0x10_64 + 849) > -1), 0)) {
                                        v14 = 128;
                                        goto L_b29;
                                    }
                                }
                            }
                            v16 = *(uint32_u *)(v7->f0x10_64 + 840) & 0x410;
                            if (__builtin_expect(!!(v16 != 16), 1)) {
                                if ((uint8_t)sub_1450e1330(v6, 10) == 0) goto L_b2;
                                if (__builtin_expect(!!((uint8_t)sub_1450e1330(v6, 85) != 0), 0)) {
                                    if ((*(uint8_t *)(((char *)(a2)) + 1) & 0x10) != 0) {
                                        v13 = a2;
                                        v14 = 16;
                                        goto L_b31;
                                    }
                                    v14 = (uint8_t)sub_145268800(a1) != 0 ? (uint32_t)16 : 64;
                                    v13 = a2;
                                    goto L_b31;
                                }
                                if ((uint8_t)sub_1450e1330(v6, 4) != 0) {
                                    v13 = a2;
                                    v14 = 8;
                                    goto L_b31;
                                }
                                goto L_b2;
                            }
                            if (__builtin_expect(!!(v8 == NULL || (v8->f0x10_8 & 0x40) == 0), 0)) {
                                v14 = 2;
                            } else {
                                v14 = 4;
                            }
                        L_b29:
                            v13 = a2;
                            goto L_b30;
                        }
                        v13 = ((char *)(a2)) + 1;
                    }
                    v14 = 2;
                    goto L_b30;
                }
                v13 = ((char *)(a2)) + 1;
            L_b47:
                v14 = 4;
            L_b30:
            L_b31:
                *(uint8_t *)v13 = *(uint8_t *)v13 | v14;
            }
        }
    }
L_b2:
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v17 = (struct s_144ef66b0_0 *)a1->f0x20_64;
    v18 = a1->f0x9c_32;
    v19 = (struct s_140b8f370_41 *)sub_14050d320(v17, v18, 1, 1, 1);
    if (v19 == NULL) {
        return;
    }
    if ((uint8_t)sub_14253bd60(v5, 0) == 0) {
        v20 = (struct s_140b8f370_42 *)v19->f0x28_64;
        v21 = (struct s_140b8f370_43 *)v20->f0x10_64;
        if (__builtin_expect(!!((v21->f0x348_32 & 0x410) != 16), 0)) {
            if ((uint8_t)sub_1450e1330(v19, 190) == 0) {
                if (v20->f0x118_16 == 0) {
                    return;
                }
                v22 = ((struct s_140b8f370_45 *)(*(ptr_u *)v20->f0x110_64));
                if (v22 == NULL) {
                    return;
                }
                if ((*(uint32_u *)(v22->f0x10_64 + 28) & 0xfffffffe) == 2 && (int8_t)v21->f0x351_8 >= 0) {
                    if ((uint8_t)sub_141993550(v17, v18) == 0) {
                        v23 = ((char *)(a2)) + 1;
                        *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
                    }
                }
            } else {
                v24 = ((char *)(a2)) + 2;
                *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
            }
        } else {
            v25 = (struct s_140b8f370_44 *)sub_144eda820(v18);
            *(uint8_t *)a2 = *(uint8_t *)a2 | ((((v25->f0x10_8 & 0x40) == 0) << 1) + 2);
        }
    } else {
        v26 = sub_1450e1330(v19, 85);
        v27 = *(uint8_t *)a2;
        if ((uint8_t)v26 == 0) {
            v28 = v27 | 0x20;
        } else {
            v28 = v27 | 0x40;
        }
        *(uint8_t *)a2 = v28;
    }
    return;
}

void sub_140b8f710(void)
{
    struct s_140b8f710_33 *v1;
    struct s_1441bc670_0 *v2;
    uint64_t v3, v7, v16, v22, v23;
    uint32_t v4, v6, v13, v14, v37, v38, v39;
    int32_t v5;
    struct s_140b8f710_37 *v8;
    uint128_t v9, v10, v11, v12, v17, v18, v20, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v15;
    uint8_t v19;
    struct s_140b8f710_35 *v21;
    struct s_140b8f710_36 *v26;
    float v27;
    struct s_140b8f710_34 *v36;
    uint8_t local_618[140];
    uint32_t local_58c;
    uint8_t local_588[64];
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[988];

    v1 = (struct s_140b8f710_33 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v1 == NULL) {
        sub_140b90060(((struct s_1401013c0_1 *)(&g_14a94ae24))); return;
    }
    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v1)) + 1600)), local_588);
    v2 = (struct s_1441bc670_0 *)sub_1450021b0(v1->f0x688_64);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v2, ((struct s_140001830_35 *)(&g_1499fee50))) != 0), 0)) {
            *(uint8_t *)&g_14a945731 = 1;
            sub_140b90060(((struct s_1401013c0_1 *)(&g_14a94ae24))); return;
        }
        v3 = sub_1441bc670(v2);
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a94ae24 != 0), 0)) {
        *(uint32_u *)local_4f8 = 0x1ffff;
        *(uint64_u *)&local_4f8[16] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[24] = 0;
        *(uint64_u *)&local_4f8[80] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[88] = 0;
        *(uint64_u *)&local_4f8[144] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[152] = 0;
        *(uint64_u *)&local_4f8[208] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[216] = 0;
        *(uint64_u *)&local_4f8[272] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[280] = 0;
        *(uint64_u *)&local_4f8[336] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[344] = 0;
        *(uint64_u *)&local_4f8[400] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[408] = 0;
        *(uint64_u *)&local_4f8[464] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[472] = 0;
        *(uint64_u *)&local_4f8[528] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[536] = 0;
        *(uint64_u *)&local_4f8[592] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[600] = 0;
        *(uint64_u *)&local_4f8[656] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[664] = 0;
        *(uint64_u *)&local_4f8[720] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[728] = 0;
        *(uint64_u *)&local_4f8[784] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[792] = 0;
        *(uint64_u *)&local_4f8[848] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[856] = 0;
        *(uint64_u *)&local_4f8[912] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[920] = 0;
        *(uint64_u *)&local_4f8[976] = 0xffffffffffff;
        *(uint32_u *)&local_4f8[984] = 0;
        sub_140b8fdf0(((struct s_1401013c0_1 *)(&g_14a94ae24)), &local_58c, ((struct s_140005030_32 *)(local_4f8)));
        v4 = local_58c;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return;
        }
        v5 = *(uint32_u *)&local_4f8[4];
        *(uint8_t *)&g_14a945731 = 0;
        if (__builtin_expect(!!(((v5 == 0) | (v4 != 1)) == 1), 0)) {
            sub_140b90060(((struct s_1401013c0_1 *)(&g_14a94ae24)));
            *(uint64_u *)&g_14a94ae30 = 0;
        } else {
            v6 = *(uint32_u *)local_4f8;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    *(uint64_u *)&g_14a94ae30 = 0;
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0x3f80000000000000;
                    v11 = 0x3f800000;
                    v12 = 0;
                } else {
                    v13 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v13 >> 17) & 0x3ff) != v6 >> 22) {
                        *(uint64_u *)&g_14a94ae30 = 0;
                        v9 = u128(0x3f800000, 0x0);
                        v10 = 0x3f80000000000000;
                        v11 = 0x3f800000;
                        v12 = 0;
                    } else {
                        v14 = v8->f0x30_32;
                        if ((v13 & v14) != v14) {
                            *(uint64_u *)&g_14a94ae30 = 0;
                            v9 = u128(0x3f800000, 0x0);
                            v10 = 0x3f80000000000000;
                            v11 = 0x3f800000;
                            v12 = 0;
                        } else {
                            v15 = (void *)v8->f0x0_64;
                            v16 = (uint32_t)v7 * v8->f0x8_32 + (uint64_t)v15;
                            *(uint64_u *)&g_14a94ae30 = v16;
                            if (v15 == NULL) {
                                v9 = u128(0x3f800000, 0x0);
                                v10 = 0x3f80000000000000;
                                v11 = 0x3f800000;
                                v12 = 0;
                            } else {
                                v17 = *(uint128_t *)(v16 + 112);
                                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v9 = *(uint128_t *)(v16 + 96);
                                v10 = *(uint128_t *)(v16 + 80);
                                v11 = *(uint128_t *)(v16 + 64);
                                v12 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                            }
                        }
                    }
                }
            } else {
                *(uint64_u *)&g_14a94ae30 = 0;
                v9 = u128(0x3f800000, 0x0);
                v10 = 0x3f80000000000000;
                v11 = 0x3f800000;
                v12 = 0;
            }
            v19 = 1;
            *(uint128_t *)&local_588[48] = v9;
            *(uint128_t *)&local_588[32] = v10;
            *(uint128_t *)&local_588[16] = v11;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0x3f800000)) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0x3f80000000000000)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, u128(0x3f800000, 0x0))) & 7) == 0) {
                        v19 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0;
                    }
                }
            }
            if (v5 < 1) {
                sub_140b90060(((struct s_1401013c0_1 *)(&g_14a94ae24)));
                return;
            }
            v20 = *(uint128_t *)local_588;
            v21 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14a94acc0));
            v22 = (uint64_t)(uint32_t)v5 << 6;
            v23 = 0;
            do {
                v24 = *(uint128_t *)(local_618 + v23 + 320);
                if (v19 != 0) {
                    v25 = (uint32_t)v24;
                    v24 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_588[48], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_588[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_588[16], v12)));
                }
                v26 = (struct s_140b8f710_36 *)sub_144dd1230(v21->f0x9c_32);
                if (v26 == NULL) {
                    v27 = 0.25f;
                } else if ((v26->f0x10_8 & 1) != 0) {
                    v27 = 1.0f;
                } else {
                    v27 = 0.25f;
                }
                v28 = v_fsub32x4(v20, v24);
                v29 = v_fmul32x4(v28, v28);
                if (!(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) goto continue_b27;
                if (!(v27 >= as_f32((uint32_t)(v_shuffle64x2(v28, v28, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b27;
                *(uint8_t *)&g_14a945731 = 1;
                v30 = *(uint128_t *)&g_14a945740;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v30)) & 7) != 0) {
                    v31 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    local_538 = v31;
                    sub_144dc3790(&local_538, &local_518);
                    v32 = v_fsub32x4(v24, local_518);
                    local_548 = v31;
                    v33 = v_fmul32x4(v32, v32);
                    sub_144dc3790(&local_548, &local_528);
                    v34 = v_fsub32x4(v30, local_528);
                    v35 = v_fmul32x4(v34, v34);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) goto continue_b27;
                }
                *(uint128_t *)&g_14a945740 = v24;
            continue_b27:
                v23 = v23 + 64;
            } while (v22 != v23);
            sub_140b90060(((struct s_1401013c0_1 *)(&g_14a94ae24)));
        }
    } else {
        v36 = ((struct s_14005feb0_0 *)(*(ptr_u *)&g_14a94acc0));
        v37 = 0x34001 - (uint32_t)(v3 == 0);
        if ((~v36->f0xa4_32 & 0x7ffe) == 0) {
            v38 = 4;
        } else {
            v39 = v36->f0xa0_32;
            v38 = ((uint64_t)((uint8_t)sub_144d9d7a0((uint16_t)v39, v39 >> 16) ^ 1) << 1) + 2;
        }
        local_508 = *(uint128_t *)local_588;
        sub_140b8fe90(((struct s_1401013c0_1 *)(&g_14a94ae24)), &local_508, 5.0f, v38 | v37, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, v3, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    }
    return;
}

int8_t sub_140b8fdf0(struct s_140b8fdf0_0 *a1, void *a2, struct s_140b90230_1 *a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (uint32_t)sub_140b8fe70(a1->f0x4_32, 5);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        a1->f0x0_8 = 0;
        a1->f0x4_32 = 0;
        v3 = 1;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        v4 = sub_140b8fe80(a1->f0x4_32, a3);
        v3 = 1;
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
            return v3;
        }
    }
    v2 = 2;
    *(uint32_u *)a2 = v2;
    return v3;
}

uint64_t sub_140b8fe70(uint32_t a1, int32_t a2)
{
    return sub_145113250(a1, (uint32_t)a2);
}

int32_t sub_140b8fe80(uint32_t a1, struct s_140b90230_1 *a2)
{
    return sub_140b90230(a1, a2);
}

int8_t sub_140b8fe90(struct s_140b8fe90_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint64_t v10, v12, v13, v14;
    uint8_t v15;
    uint128_t local_e8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a11;
    v5 = a12;
    v6 = a14;
    v7 = a15;
    v8 = a16;
    v9 = a8;
    v10 = a9;
    v11 = a10;
    v12 = a13;
    v13 = a17;
    sub_140b90060(a1);
    local_e8 = *(uint128_t *)a2;
    v14 = sub_140b90090(&local_e8, a3, a4 & 0xfffeff, v1, v2, v3, v9, v10, v11, v4, v5, v12, v6, v7, v8, v13);
    a1->f0x4_32 = v14;
    if ((uint32_t)v14 == 0) {
        v15 = a1->f0x0_8;
    } else {
        a1->f0x0_8 = 1;
        v15 = 1;
    }
    return v15 & 1;
}

void sub_140b90060(struct s_140b90060_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        if (a1->f0x4_32 != 0) {
            sub_140255b70();
            a1->f0x4_32 = 0;
        }
        a1->f0x0_8 = 0;
    }
    return;
}

int32_t sub_140b90090(void *a1, float a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint64_t a16)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v12;
    struct s_140b90090_32 *v8;
    uint64_t v9, v11, v14, v15;
    int32_t v13;
    uint8_t local_2d8[32];
    uint8_t local_2b8[620];

    *(uint32_u *)&local_2b8[88] = 0xffffffff;
    v1 = a15;
    v2 = a14;
    v3 = a13;
    v4 = a11;
    v5 = a10;
    v6 = a6;
    v7 = a5;
    v8 = (struct s_140b90090_32 *)a16;
    v9 = a12;
    v10 = a9;
    v11 = a8;
    v12 = a7;
    *(uint128_t *)local_2b8 = *(uint128_t *)a1;
    *(uint32_u *)&local_2b8[616] = 0;
    *(float_u *)&local_2b8[16] = a2;
    *(uint32_u *)&local_2b8[20] = a3;
    *(float_u *)&local_2b8[24] = a4;
    *(uint32_u *)&local_2b8[28] = v7;
    *(uint32_u *)&local_2b8[32] = v6;
    *(uint32_u *)&local_2b8[36] = v12;
    *(uint64_u *)&local_2b8[40] = v11;
    *(uint32_u *)&local_2b8[48] = v10;
    *(uint64_u *)&local_2b8[56] = 0;
    *(uint32_u *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[68] = v5;
    *(uint32_u *)&local_2b8[72] = v4;
    *(uint64_u *)&local_2b8[80] = v9;
    *(uint32_u *)&local_2b8[92] = v3;
    *(uint32_u *)&local_2b8[96] = v2;
    *(uint32_u *)&local_2b8[100] = v1;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return sub_140b90220(((struct s_140b91770_0 *)(local_2b8)));
    }
    v13 = v8->f0x200_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v14 = 0;
        do {
            if (v14 == 64) break;
            v15 = v14 << 3;
            *(uint64_u *)(local_2d8 + v15 + 136) = *(uint64_u *)(((char *)((void *)v8)) + v15);
            v14 = v14 + 1;
        } while ((uint64_t)v13 != v14);
    }
    *(uint32_u *)&local_2b8[616] = v14;
    return sub_140b90220(((struct s_140b91770_0 *)(local_2b8)));
}

int32_t sub_140b90220(struct s_140b91770_0 *a1)
{
    return sub_140b91770(a1);
}

int32_t sub_140b90230(uint32_t a1, struct s_140b90230_1 *a2)
{
    uint64_t rax;
    struct s_140b90230_32 *v1;
    struct s_140b90230_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140b90230_32 *)(*(ptr_u *)&g_1491f9048));
    if (v1->f0x28_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x638_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 1584));
    } else if (v1->f0xc48_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 3136));
    } else if (v1->f0x1258_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 4688));
    } else if (v1->f0x1868_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 6240));
    } else if (v1->f0x1e78_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 7792));
    } else if (v1->f0x2488_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 9344));
    } else if (v1->f0x2a98_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x2a90));
    } else if (v1->f0x30a8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x30a0));
    } else if (v1->f0x36b8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x36b0));
    } else if (v1->f0x3cc8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x3cc0));
    } else if (v1->f0x42d8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x42d0));
    } else if (v1->f0x48e8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x48e0));
    } else if (v1->f0x4ef8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x4ef0));
    } else if (v1->f0x5508_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x5500));
    } else if (v1->f0x5b18_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x5b10));
    } else if (v1->f0x6128_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x6120));
    } else if (v1->f0x6738_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x6730));
    } else if (v1->f0x6d48_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x6d40));
    } else if (v1->f0x7358_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x7350));
    } else if (v1->f0x7968_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x7960));
    } else if (v1->f0x7f78_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x7f70));
    } else if (v1->f0x8588_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x8580));
    } else if (v1->f0x8b98_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x8b90));
    } else if (v1->f0x91a8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x91a0));
    } else if (v1->f0x97b8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x97b0));
    } else if (v1->f0x9dc8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0x9dc0));
    } else if (v1->f0xa3d8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0xa3d0));
    } else if (v1->f0xa9e8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0xa9e0));
    } else if (v1->f0xaff8_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0xaff0));
    } else if (v1->f0xb608_32 == a1) {
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0xb600));
    } else {
        if (v1->f0xbc18_32 != a1) {
            return 19;
        }
        v2 = ((struct s_140b90230_33 *)(((char *)((void *)v1)) + 0xbc10));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        v5 = 21;
    } else {
        v5 = v2->f0x18_32;
        a2->f0x4_32 = v2->f0x204_32;
        a2->f0x0_32 = v2->f0x200_32;
        memcpy(((char *)((void *)a2)) + 16, ((char *)((void *)v2)) + 528, 1024);
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    return v5;
}

int32_t sub_140b905c0(void)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 65) & 4) != 0 || (*(uint8_t *)(v1 + 205) & 4) != 0) {
            return 0;
        }
    }
    return sub_140b90600();
}

int32_t sub_140b90600(void)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return sub_140b90650(&local_18, 3);
}

int32_t sub_140b90650(void *a1, uint8_t a2)
{
    uint64_t v1, v5, v7, v10;
    uint16_t v2;
    uint32_t v3, v6;
    void *v4;
    struct s_140b90650_34 *v8;
    struct s_140b90650_35 *v9;
    uint8_t local_260[20];
    uint8_t local_248[104];

    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0x13f800000;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77064;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[68] = 8;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_260[8] = 0;
    *(uint32_u *)&local_260[16] = 0;
    *(ptr_u *)local_260 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_260);
    v2 = *(uint16_u *)&local_260[16];
    v3 = ((uint64_t)local_260 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = *(ptr_u *)&local_260[8];
        v5 = (uint32_t)v2 << 3;
        v6 = (uint32_t)1 << (a2 & 0x1f);
        v7 = 0;
        for (;;) {
            v8 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v4)) + v7)));
            v9 = (struct s_140b90650_35 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 67);
            if (v9 != NULL && (v9->f0xc_32 & v6) != 0) {
                v3 = 0;
                break;
            }
            v7 = v7 + 8;
            if (v5 == v7) break;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_260[18] != 0), 0)) {
        v10 = *(uint64_u *)&local_260[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return v3;
}

void sub_140b90790(void *a1, struct s_1433dd9e0_1 *a2)
{
    struct s_140b90790_32 *v1;
    int32_t v2, v4, v6, v9;
    uint64_t v3;
    struct s_140b90790_33 *v5;
    void *v7;
    uint128_t v8, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140b90790_32 *)sub_140b908e0(*(uint32_u *)a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x48_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_144f92060(((uint64_t)(v1)), a2); return;
        }
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) == 0x110000) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                sub_144f92060(((uint64_t)(v1)), a2); return;
            }
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
        v6 = v4 & 0x7fff;
        if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) == 0) {
            v7 = (void *)v5->f0x0_64;
            if (v7 != NULL) {
                v8 = *(uint128_t *)(((char *)(a1)) + 160);
                v9 = *(uint32_u *)(((char *)(v7)) + v6 * v5->f0x8_32);
                sub_140b90990(((struct s_140090fb0_0 *)(v1)), &local_58);
                sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(&local_68)));
                v10 = local_68;
                local_88 = local_58;
                local_78 = v10;
                local_98 = v8;
                sub_140b90930(a2, &local_78, &local_88, v9, ((uint64_t)(&local_98)));
                return;
            }
        }
        sub_144f92060(((uint64_t)(v1)), a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 16);
    return;
}

void *sub_140b908e0(uint32_t a1)
{
    struct s_140b908e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void *sub_140b90930(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    v3 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v4 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, v2), v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmuladd32x4(v3, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v5), v2);
    return v1;
}

void sub_140b90990(struct s_140b90990_0 *a1, void *a2)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_68[64];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    sub_145456e40(a1->f0xc_32, local_68);
    v1 = *(uint128_t *)local_68;
    *(uint128_t *)a2 = v1;
    v2 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v1;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(v2 + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 64))));
    }
    return;
}

void sub_140b90a20(struct s_140b90a20_0 *a1, struct s_140a11da0_0 *a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2, v3;
    struct s_140b90a20_32 *v4;
    struct s_140b90a20_33 *v5;
    uint32_t v6, v7, v8, v10, v11, v12, v15, v16;
    void *v9;
    uint64_t v13, v18, v19;
    struct s_140b90a20_34 *v14;
    bool v17;
    uint32_t local_44;

    v1 = a1->f0x18_16;
    v2 = (uint8_t)sub_140b90c30(a1->f0x14_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x8_8 = v2;
    } else {
        a1->f0x8_8 = v2;
        v3 = a1->f0x8_8;
        if (v3 != 0) goto L_140b90b0b;
    }
    if (__builtin_expect(!!(v1 != (uint16_t)a3), 0)) {
    L_140b90b0b:
        sub_1414bc2f0(a1);
        a1->f0x0_16 = a3;
        a1->f0xc_32 = 1;
        sub_1456f3ac0(a1, a2);
    }
    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v5 = (struct s_140b90a20_33 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), a1->f0x0_16);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = a1->f0x4_32;
        if ((int32_t)v7 > -1 && v7 < v5->f0x78_16) {
            v6 = *(uint32_u *)*(uint64_u *)(v5->f0x70_64 + ((int64_t)(int32_t)v7 << 3));
        } else {
            v6 = 0;
        }
    }
    v8 = a1->f0x28_32;
    v10 = v8 << 4;
    v9 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 464 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    } else {
        v11 = 0;
    }
    v13 = (uint64_t)(v11 >> 4) * 464 + (v11 & 0xf) * 28;
    if (__builtin_expect(!!(v13 == (uint64_t)(v8 & 0xfffffff) * 464), 1)) {
        return;
    }
    v14 = ((struct s_140026270_2 *)(((char *)(v9)) + (v13 + 16)));
    for (;;) {
        v15 = v14->f0x0_32;
        local_44 = v15;
        if (__builtin_expect(!!(v15 != v6), 1)) {
            if ((uint8_t)sub_14148d750(v14->f0x8_32) == 0) {
                sub_140b93880(a2, a3, ((struct s_140a16ed0_0 *)(((char *)((void *)v14)) + 8)), v15);
            }
        }
        if (__builtin_expect(!!(v11 != v10), 0)) {
            v16 = v11 + 1;
            for (;;) {
                v17 = v16 == v10;
                if (v16 >= v10) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v16 >> 4) * 464 + (v16 & 0xf)))) goto L_b21;
                v16 = v16 + 1;
            }
            v16 = v10;
        } else {
            v16 = v10;
        }
    L_b21:
        v18 = v16 & 0xf;
        v19 = (uint64_t)(v16 >> 4) * 464 + (uint64_t)v9 + (v18 * 9 + v18 * 18 + v18);
        v14 = (struct s_140b90a20_34 *)(v19 + 16);
        if (v19 == (uint64_t)(a1->f0x28_32 & 0xfffffff) * 464 + a1->f0x30_64) break;
        v11 = v16;
    }
    return;
}

int32_t sub_140b90c30(uint32_t a1)
{
    return sub_140e35940(a1);
}

void sub_140b90c40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140b90c40_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_140b90c40_46 *v13;
    struct s_140b90c40_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v98;
    struct s_140b90c40_49 *v25;
    struct s_140b90c40_33 *v51;
    struct s_140b90c40_34 *v52, *v55;
    struct s_140b90c40_35 *v58;
    struct s_140b90c40_36 *v60;
    struct s_140b90c40_37 *v67;
    struct s_140b90c40_38 *v68;
    struct s_140b90c40_39 *v69;
    struct s_140b90c40_40 *v72;
    struct s_140b90c40_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 16) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 16)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x10_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v11 > v13->f0x10_f32)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140004220_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 16) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 16)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x10_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v22 > v25->f0x10_f32)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140004220_32 *)(*(ptr_u *)a1));
                v30 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                v31 = v30->f0x10_f32;
                if (!(v29->f0x10_f32 > v31)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v29;
                    *(ptr_u *)a1 = v30;
                    v30 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                    v32 = v30->f0x10_f32;
                }
                v33 = ((struct s_140004220_32 *)(*(ptr_u *)v26));
                v34 = v33->f0x10_f32;
                if (!(v32 > v34)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v30;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140004220_32 *)(*(ptr_u *)a1));
                    if (!(v36->f0x10_f32 > v34)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140004220_32 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140004220_32 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x10_f32;
                if (v38->f0x10_f32 > v43) {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_140004220_32 *)(*(ptr_u *)v40));
                    v43 = v41->f0x10_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_140004220_32 *)(*(ptr_u *)v46));
                v48 = v47->f0x10_f32;
                if (v43 > v48) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_140004220_32 *)(*(ptr_u *)a1));
                    if (v49->f0x10_f32 > v48) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                v53 = v52->f0x10_f32;
                if (v51->f0x10_f32 > v53) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                    v53 = v52->f0x10_f32;
                }
                v54 = ((char *)(v27)) + v39;
                v55 = ((struct s_140004220_32 *)(*(ptr_u *)v54));
                v56 = v55->f0x10_f32;
                if (__builtin_expect(!!(v53 > v56), 1)) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = ((char *)(v27)) + (v50 << 3);
                    v58 = ((struct s_140004220_32 *)(*(ptr_u *)v57));
                    if (v58->f0x10_f32 > v56) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v61 = ((char *)(v26)) + (v50 << 3);
                v62 = ((struct s_140004220_32 *)(*(ptr_u *)v61));
                v63 = v62->f0x10_f32;
                if (v60->f0x10_f32 > v63) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(((char *)(v26)) + (v59 << 3)) = v62;
                    v62 = ((struct s_140004220_32 *)(*(ptr_u *)v61));
                    v63 = v62->f0x10_f32;
                }
                v64 = ((struct s_140004220_32 *)(*(ptr_u *)v26));
                v65 = v64->f0x10_f32;
                if (v63 > v65) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = ((char *)(v26)) + (v59 << 3);
                    v67 = ((struct s_140004220_32 *)(*(ptr_u *)v66));
                    if (v67->f0x10_f32 > v65) {
                        *(ptr_u *)v66 = v64;
                        *(ptr_u *)v61 = v67;
                    }
                }
                v68 = ((struct s_140004220_32 *)(*(ptr_u *)v40));
                v69 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                v70 = v69->f0x10_f32;
                if (!(v68->f0x10_f32 > v70)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v40 = v69;
                    v69 = ((struct s_140004220_32 *)(*(ptr_u *)v27));
                    v71 = v69->f0x10_f32;
                }
                v72 = ((struct s_140004220_32 *)(*(ptr_u *)v61));
                v73 = v72->f0x10_f32;
                if (!(v71 > v73)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v69;
                    *(ptr_u *)v27 = v72;
                    v74 = ((struct s_140004220_32 *)(*(ptr_u *)v40));
                    if (!(v74->f0x10_f32 > v73)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = ((char *)(v35)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 16), *(float_u *)(*(uint64_u *)v35 + 16))) break;
                v35 = v75;
            }
            v76 = ((char *)(v27)) + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 16), *(float_u *)(*(uint64_u *)v35 + 16))) break;
                v76 = ((char *)(v76)) + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = ((struct s_140004220_32 *)(*(ptr_u *)v76));
                    v80 = *(float_u *)(*(uint64_u *)v35 + 16);
                    v81 = v79->f0x10_f32;
                    if (!(v81 > v80)) {
                        if (v80 > v81) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = ((char *)(v77)) + 8;
                    }
                    v76 = ((char *)(v76)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = ((char *)(v78)) - 8;
                        v84 = ((struct s_140004220_32 *)(*(ptr_u *)v83));
                        v85 = *(float_u *)(*(uint64_u *)v35 + 16);
                        v86 = v84->f0x10_f32;
                        if (!(v85 > v86)) {
                            if (v86 > v85) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = ((char *)(v35)) - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = ((char *)(v76)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v77 = ((char *)(v77)) + 8;
                    v78 = v83;
                } else {
                    v78 = ((char *)(v83)) - 8;
                    if (v76 == a2) {
                        v90 = ((char *)(v35)) - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = ((char *)(v77)) - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = ((char *)(v76)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77))) {
                sub_140b90c40(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            } else {
                sub_140b90c40(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = ((char *)(a1)) + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v95)) + 8)));
        v97 = v96->f0x10_f32;
        if (!(*(float_u *)(*(uint64_u *)a1 + 16) > v97)) {
            v98 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v94)) - 8)));
            v99 = v94;
            while (v98->f0x10_f32 > v97) {
                *(ptr_u *)v99 = v98;
                v98 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v99)) - 16)));
                v99 = ((char *)(v99)) - 8;
            }
        } else {
            sub_140301860(a1, v94, ((char *)(v95)) + 16);
            v99 = a1;
        }
        *(ptr_u *)v99 = v96;
        v100 = ((char *)(v94)) + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}

void sub_140b91260(uint16_t a1, uint32_t a2, uint128_t a3)
{
    struct s_140b91260_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v21, v24, v26, v31, v33, v37, v40;
    void *v7, *v11, *v14, *v20, *v27, *v28, *v32, *v39;
    uint128_t v8, v12;
    uint64_t v18, v22, v23, v25, v34, v36, v38, v41, v42;
    float v29;
    struct s_140b91260_33 *v30;
    struct s_140b91260_34 *v35;
    uint16_t local_9a;
    uint32_t local_98;
    uint8_t local_80[17];
    uint8_t local_6c[20];
    uint8_t local_58[16];

    v1 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
    local_9a = a1;
    if ((uint8_t)sub_144f1ba10(v1->f0xc_32, v1->f0x9c_32, a1, 0, 0) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a94add8;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (uint32_t)a1 * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14a94ade0;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint16_u *)(((char *)(v14)) + (v16 << 6)) == a1) {
                        if ((v16 | (v10 << 4)) == -1) goto break_b18;
                        goto L_b7;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b18:
    sub_1456f39d0(((struct s_1456f39d0_0 *)(local_80)), a1, a3);
    sub_1456f3a10(((struct s_1400155c0_1 *)(&local_98)), &local_9a, ((struct s_1441bcac0_0 *)(local_80)));
    sub_140b935b0(((struct s_140003fc0_0 *)(local_58)));
    v18 = *(uint64_u *)&local_58[8];
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&local_58[8] = 0;
    sub_140c41c40(((struct s_140a16ed0_0 *)(local_6c)));
L_b7:
    sub_140b91590(((struct s_1400155c0_1 *)(local_80)), &local_9a);
    v19 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] != 0) {
        v20 = *(ptr_u *)local_80;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        v23 = (v21 << 6) + (v22 * 1040 + (uint64_t)v20);
        *(uint16_u *)(v23 + 16) = a1;
        *(uint16_u *)(v23 + 24) = 0;
        *(uint32_u *)(v23 + 28) = 0xffffffff;
        *(uint8_t *)(v23 + 32) = 0;
        *(uint64_u *)(v23 + 36) = 0xbf80000000000000;
        sub_140a16ed0(((struct s_140a16ed0_0 *)(v23 + 44)));
        *(uint128_u *)(v23 + 64) = 0;
        v24 = v21;
    } else {
        v22 = v19 >> 4;
        v24 = v19 & 0xf;
        v20 = *(ptr_u *)local_80;
    }
    v25 = (v24 << 6) + (v22 * 1040 + (uint64_t)v20);
    v26 = *(uint32_u *)(v25 + 28);
    v27 = (void *)(v25 + 36);
    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
    v28 = (void *)(v25 + 40);
    v29 = *(float_u *)v28;
    if (v29 > as_f32((uint32_t)a3)) {
        *(uint32_u *)v28 = a3;
    } else if (0.0f > v29) {
        *(uint32_u *)v28 = a3;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0 || v26 == a2), 1)) {
        return;
    }
    sub_145f04860(((struct s_1400155c0_1 *)(local_80)), &local_9a);
    v30 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v31 = *(uint32_u *)&local_80[12];
    local_98 = 0;
    v32 = *(ptr_u *)local_80;
    v33 = v31 & 0xf;
    v34 = v31 >> 4;
    v35 = (struct s_140b91260_34 *)sub_144f1ba00(v30->f0xc_32, ((void *)(v30->f0x10_64)), a1);
    if (v35 == NULL || v35->f0x78_16 <= a2) {
        v36 = 0;
    } else {
        v37 = *(uint32_u *)*(uint64_u *)(v35->f0x70_64 + ((uint64_t)a2 << 3));
        local_98 = v37;
        v36 = v37;
    }
    v38 = (v33 << 6) + ((uint64_t)v32 + v34 * 1040);
    v39 = (void *)(v38 + 64);
    if ((uint32_t)sub_1441bc860(*(uint32_u *)v39, ((void *)(*(uint64_u *)(v38 + 72))), v36) == -1) {
        sub_1441bcae0(((struct s_140003fc0_0 *)(v39)), ((struct s_1400155c0_1 *)(local_80)), &local_98);
    }
    sub_1441bcae0(((struct s_140003fc0_0 *)(v39)), ((struct s_1400155c0_1 *)(local_80)), &local_98);
    v40 = *(uint32_u *)&local_80[12];
    v41 = v40 & 0xf;
    v42 = (uint64_t)(v40 >> 4) * 464 + *(uint64_u *)local_80 + (v41 * 9 + v41 * 18 + v41) + 20;
    *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
    return;
}

void sub_140b91590(struct s_140b91590_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    uint16_t v2;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_14a94add8;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint16_u *)a2;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = *(ptr_u *)&g_14a94ade0;
            v9 = (v6 >> 7) & v3;
            v8 = (uint8_t)v6 & 0x7f;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1040;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint16_u *)(((char *)(v13)) + (v15 << 6)) != v2) goto continue_140b916a1;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1040 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x0_64 = (uint64_t)v7;
                        a1->f0x10_8 = 0;
                        return;
                    continue_140b916a1:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_14a94addc;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            *(uint32_u *)&g_14a94addc = *(uint32_u *)&g_14a94addc + 1;
            v28 = *(uint32_u *)&g_14a94add8 << 4;
            v26 = (v9 << 4) | v25;
            v27 = *(ptr_u *)&g_14a94ade0;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a1->f0x0_64 = (uint64_t)v27;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v29;
            a1->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_1456f4050(v24 << 1);
    }
    return;
}

int32_t sub_140b91770(struct s_140b91770_0 *a1)
{
    struct class_146526650 *v1;
    uint32_t v2, v3, v4, v14, v15, v53, v55, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v143;
    struct s_140b91770_32 *v5;
    int32_t v6, v116;
    void *v7, *v8, *v9, *v10, *v57, *v60, *v62, *v64, *v70, *v71;
    struct s_140b91770_33 *v11, *v16, *v54;
    uint8_t v12, v144;
    struct s_140b91770_34 *v13;
    uint128_t v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v66, v74,
        v76, v81, v84, v96, v101, v104, v108, v110;
    v256_t v20, v65, v72, v73, v75, v80, v83, v85, v86, v87, v88, v89, v91, v95, v100, v103, v105, v106,
        v107, v109, v111, v112;
    int16_t v56;
    uint64_t v58, v59, v61, v63, v67, v68, v69, v77, v78, v79, v82, v90, v92, v93, v94, v97, v98, v99,
        v102, v113;
    float v114, v115, v141, v142;
    uint16_t local_82;
    uint64_t local_80;

    v1 = ((struct class_146526650 *)(*(ptr_u *)&g_1491f9048));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = a1->f0x40_32;
    v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v4 = v3 + 1;
    v5 = (struct s_140b91770_32 *)v1->vt->vf4(v1);
    if (v5 == NULL) {
        return 0;
    }
    v5->f0x8_32 = v4;
    v5->f0x28_32 = v2;
    v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v6 = a1->f0x24_32;
    v5->f0x1d0_32 = v6 < 4 ? v6 : 4;
    if (v6 != 0) {
        memcpy(((char *)((void *)v5)) + 400, ((void *)(a1->f0x28_64)), (int64_t)v6 << 4);
    }
    v7 = ((char *)((void *)v5)) + 224;
    *(uint128_t *)v7 = *(uint128_t *)a1;
    v5->f0xf0_32 = a1->f0x10_32;
    v8 = ((char *)((void *)v5)) + 256;
    *(uint64_u *)v8 = 0x3f800000;
    *(uint64_u *)(((char *)(v8)) + 8) = 0;
    v9 = ((char *)((void *)v5)) + 272;
    *(uint64_u *)v9 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    v5->f0x120_64 = 0;
    v5->f0x128_64 = 0x3f800000;
    v10 = ((char *)((void *)v5)) + 304;
    *(uint128_t *)v10 = 0;
    v11 = (struct s_140b91770_33 *)a1->f0x50_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    } else {
        v15 = 0x1ffff;
    }
    v5->f0xd0_32 = v15;
    v16 = (struct s_140b91770_33 *)a1->f0x50_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = *(uint128_t *)(((char *)((void *)v16)) + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v20 = *(v256_u *)(((char *)((void *)v16)) + 64);
        v5->f0x120_64 = v16->f0x60_64;
        v5->f0x128_64 = v16->f0x68_64;
        *(v256_u *)v8 = v20;
        *(uint128_t *)v10 = v19;
        v21 = *(uint128_t *)v8;
        v22 = *(uint128_t *)v9;
        v23 = *(uint128_t *)&v5->f0x120_64;
        v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v27), v26, v_fmul32x4(v24, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v28, v26));
        v32 = v_fmuladd32x4(v_fneg32x4(v28), v25, v_fmul32x4(v27, v29));
        v33 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rcpps(v35);
        v37 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
        v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
        v39 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v41 = v_shuffle32x4(v37, v39, 0, 4, 1, 5);
        v42 = v_shuffle32x4(v37, v39, 2, 6, 3, 7);
        v43 = (uint32_t)v19;
        v44 = v_fmul32x4(v41, v38);
        v45 = v_fmul32x4(v42, v38);
        v46 = v_fmul32x4(v40, v38);
        *(uint128_t *)(((char *)((void *)v5)) + 320) = v44;
        *(uint128_t *)(((char *)((void *)v5)) + 336) = v45;
        *(uint128_t *)(((char *)((void *)v5)) + 352) = v46;
        v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0))))), v38);
        *(uint128_t *)(((char *)((void *)v5)) + 368) = v47;
        v48 = a1->f0x0_32;
        v49 = a1->f0x4_32;
        v50 = a1->f0x8_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_eq32x4(v51, v51);
        *(uint128_t *)v7 = v_fmuladd32x4(v46, v51, v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47)));
        v5->f0x188_16 = 0;
        v53 = 0;
        for (;;) {
            v54 = (struct s_140b91770_33 *)a1->f0x50_64;
            v55 = v54->f0x9c_32;
            if ((int32_t)v53 >= (int32_t)sub_145485740(v55)) break;
            sub_145310610(v55, &local_82, v53);
            v56 = v5->f0x188_16;
            v57 = (void *)v5->f0x180_64;
            if (v56 != v5->f0x18a_16) {
                v58 = v56;
                goto continue_b54;
            }
            v59 = (uint64_t)v56 << 1;
            v60 = (void *)sub_144d9c140(2, v59 + 32);
            if (__builtin_expect(!!(v56 != 0), 0)) {
                v61 = 0;
                for (;;) {
                    v62 = ((char *)(v60)) + v61;
                    if (v62 != NULL) {
                        *(uint16_u *)v62 = *(uint16_u *)(((char *)(v57)) + v61);
                    }
                    v61 = v61 + 2;
                    if (v59 == v61) break;
                }
            }
            v63 = (uint64_t)v60 + v59;
            v64 = (void *)(v63 + 2);
            v65 = v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0);
            v66 = v_shuffle64x2(trunc128_256(v65), (uint128_t)(uint64_t)v64, 0, 2);
            v67 = v_truncsats32to16x4(v_eq64x2(v66, 0));
            v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v52);
            v69 = v_truncsats16to8x8(((uint128_t)v68 << 64) | v68);
            if (((uint8_t)v69 & 1) != 0) {
                *(uint16_u *)v63 = 0xffff;
            }
            v70 = (void *)(v63 + 4);
            v71 = (void *)(v63 + 6);
            v72 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v73 = v_eq32x8(v72, v72);
            v74 = v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2);
            if (((uint8_t)(v69 >> 8) & 1) != 0) {
                *(uint16_u *)v64 = 0xffff;
            }
            v75 = v_eq64x4(concat256_128(v74, v66), v256(0, 0, 0, 0));
            v76 = extract32_256(v_shuffle16x16(v75, v75, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v77 = v_truncsats32to16x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0) ^ v52);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v77 << 64) | v77) >> 16) & 1) != 0) {
                *(uint16_u *)v70 = 0xffff;
            }
            v78 = v_truncsats32to16x4(v_eq64x2(v74, 0));
            v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ v52);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v79 << 64) | v79) >> 24) & 1) != 0) {
                *(uint16_u *)v71 = 0xffff;
            }
            v80 = v_add64x4(v65, *(v256_u *)&g_146176c20);
            v81 = v_eq64x2(trunc128_256(v80), 0);
            v82 = v_truncsats32to16x4(v81);
            v83 = zext256_128((((uint128_t)v82 << 64) | v82) ^ v52);
            v84 = v_truncsats32to16x8(v65);
            v85 = concat256_128(v84, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v63 + 8) = 0xffff;
            }
            v86 = zext256_128(v_shuffle16x8(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6) ^ v52);
            v87 = concat256_128(v84, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v63 + 10) = 0xffff;
            }
            v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(v80, v256(0, 0, 0, 0))), v84);
            v89 = concat256_128(v84, v_truncsats32to16x8(xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v73)));
            v90 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
            if (((uint8_t)(v90 >> 16) & 1) != 0) {
                *(uint16_u *)(v63 + 12) = 0xffff;
            }
            if (((uint8_t)(v90 >> 24) & 1) != 0) {
                *(uint16_u *)(v63 + 14) = 0xffff;
            }
            v91 = v_add64x4(v65, *(v256_u *)&g_146176c00);
            v92 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v91), 0));
            v93 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v52);
            v94 = v_truncsats16to8x8(((uint128_t)v93 << 64) | v93);
            if (((uint8_t)(v94 >> 32) & 1) != 0) {
                *(uint16_u *)(v63 + 16) = 0xffff;
            }
            if (((uint8_t)(v94 >> 40) & 1) != 0) {
                *(uint16_u *)(v63 + 18) = 0xffff;
            }
            v95 = v_eq64x4(v91, v256(0, 0, 0, 0));
            v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v97 = v_truncsats32to16x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0) ^ v52);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v97 << 64) | v97) >> 48) & 1) != 0) {
                *(uint16_u *)(v63 + 20) = 0xffff;
            }
            v98 = v_truncsats32to16x4(v_eq64x2(extract128_256(v91, 128), 0));
            v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ v52);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 56) & 1) != 0) {
                *(uint16_u *)(v63 + 22) = 0xffff;
            }
            v100 = v_add64x4(v65, *(v256_u *)&g_146176c40);
            v101 = v_eq64x2(trunc128_256(v100), 0);
            v102 = v_truncsats32to16x4(v101);
            v103 = zext256_128((((uint128_t)v102 << 64) | v102) ^ v52);
            v104 = v_truncsats32to16x8(v100);
            v105 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v104);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v63 + 24) = 0xffff;
            }
            v106 = zext256_128(v_shuffle16x8(v101, v101, 0, 1, 2, 3, 4, 5, 4, 6) ^ v52);
            v107 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v104);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v63 + 26) = 0xffff;
            }
            v108 = v_truncsats32to16x8(v_eq64x4(v100, v256(0, 0, 0, 0)));
            v109 = concat256_128(v108, v108);
            v110 = v_truncsats32to16x8(xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v73));
            v111 = concat256_128(v110, v108);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 128)) >> 48) & 1) != 0) {
                *(uint16_u *)(v63 + 28) = 0xffff;
            }
            v112 = concat256_128(v110, v110);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128)) >> 56) & 1) != 0) {
                *(uint16_u *)(v63 + 30) = 0xffff;
            }
            if (__builtin_expect(!!(v57 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v57)));
            }
            v5->f0x18a_16 = v56 + 16;
            v5->f0x180_64 = (uint64_t)v60;
            v58 = v5->f0x188_16;
            v57 = v60;
        continue_b54:
            v5->f0x188_16 = v58 + 1;
            *(uint16_u *)(((char *)(v57)) + ((uint64_t)(uint16_t)v58 << 1)) = local_82;
            v53 = v53 + 1;
        }
        v113 = sub_140b937c0(v54);
    } else {
        v113 = a1->f0x58_32;
    }
    v5->f0xf4_32 = v113;
    v5->f0x1d8_64 = a1->f0x18_64;
    v5->f0x1e0_f32 = f32_max_x86(a1->f0x20_f32, 0.0f);
    v114 = a1->f0x44_f32;
    v5->f0x1e4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v114)), 0, 32));
    v115 = a1->f0x60_f32;
    if (v115 > 0.0f) {
        v5->f0x1ec_f32 = v115 * v115;
    }
    v116 = a1->f0x30_32;
    v5->f0x1f8_32 = v116 < 16 ? v116 : 16;
    v117 = a1->f0x14_32 & 1;
    v118 = (v5->f0x1d4_32 & 0xfffffffe) | v117;
    v5->f0x1d4_32 = v118;
    v119 = (v118 & 0xfffffffd) | (a1->f0x14_32 & 2);
    v5->f0x1d4_32 = v119;
    v120 = (v119 & 0xfffffffb) | (a1->f0x14_32 & 4);
    v121 = (v120 & 0xfffffff7) | (a1->f0x14_32 & 8);
    v5->f0x1d4_32 = v120;
    v5->f0x1d4_32 = v121;
    v122 = (v121 & 0xffffffef) | ((a1->f0x14_32 >> 4) & 0x10);
    v5->f0x1d4_32 = v122;
    v123 = (v122 & 0xffffffdf) | ((a1->f0x14_32 >> 18) & 0x20);
    v5->f0x1d4_32 = v123;
    v124 = (v123 & 0xffffffbf) + ((uint64_t)(a1->f0x14_32 & 0x10) << 2);
    v5->f0x1d4_32 = v124;
    v125 = (v124 & 0xffffff7f) + ((uint64_t)(a1->f0x14_32 & 0x20) << 2);
    v5->f0x1d4_32 = v125;
    v126 = (v125 & 0xfffffeff) + ((uint64_t)(a1->f0x14_32 & 0x40) << 2);
    v5->f0x1d4_32 = v126;
    v127 = (v126 & 0xfffffdff) + ((uint64_t)(a1->f0x14_32 & 0x80) << 2);
    v5->f0x1d4_32 = v127;
    v128 = (v127 & 0xfffffbff) + ((uint64_t)(a1->f0x14_32 & 0x200) << 1);
    v5->f0x1d4_32 = v128;
    v129 = (v128 & 0xfffff7ff) + ((uint64_t)(a1->f0x14_32 & 0x400) << 1);
    v5->f0x1d4_32 = v129;
    v130 = (v129 & 0xffffefff) + ((uint64_t)(a1->f0x14_32 & 0x800) << 1);
    v5->f0x1d4_32 = v130;
    v131 = (v130 & 0xffffdfff) + ((uint64_t)(a1->f0x14_32 & 0x1000) << 1);
    v5->f0x1d4_32 = v131;
    v132 = (v131 & 0xffffbfff) + ((uint64_t)(a1->f0x14_32 & 0x2000) << 1);
    v5->f0x1d4_32 = v132;
    v133 = (v132 & 0xffff7fff) + ((uint64_t)(a1->f0x14_32 & 0x4000) << 1);
    v5->f0x1d4_32 = v133;
    v134 = (v133 & 0xfffeffff) + ((uint64_t)(a1->f0x14_32 & 0x8000) << 1);
    v5->f0x1d4_32 = v134;
    v135 = (v134 & 0xfffdffff) + ((uint64_t)(a1->f0x14_32 & 0x10000) << 1);
    v5->f0x1d4_32 = v135;
    v136 = (v135 & 0xfffbffff) + ((uint64_t)(a1->f0x14_32 & 0x20000) << 1);
    v5->f0x1d4_32 = v136;
    v137 = (v136 & 0xfff7ffff) + ((uint64_t)(a1->f0x14_32 & 0x40000) << 1);
    v5->f0x1d4_32 = v137;
    v138 = (v137 & 0xffefffff) + ((uint64_t)(a1->f0x14_32 & 0x80000) << 1);
    v5->f0x1d4_32 = v138;
    v139 = (v138 & 0xffdfffff) + ((uint64_t)(a1->f0x14_32 & 0x100000) << 1);
    v5->f0x1d4_32 = v139;
    v140 = (v139 & 0xffbfffff) + ((uint64_t)(a1->f0x14_32 & 0x200000) << 1);
    v5->f0x1d4_32 = v140;
    v5->f0x1d4_32 = (v140 & 0xff7fffff) + ((uint64_t)(a1->f0x14_32 & 0x400000) << 1);
    if (__builtin_expect(!!(v117 != 0), 0)) {
        v5->f0x1e8_32 = a1->f0x48_32;
    }
    v141 = a1->f0x5c_f32;
    if (v141 > 0.0f) {
        v5->f0x1f0_f32 = v141;
    }
    v142 = a1->f0x64_f32;
    if (v142 > 0.0f) {
        v5->f0x1f4_f32 = v142;
    }
    sub_140b921e0(v5, ((char *)((void *)a1)) + 104, a1->f0x268_32);
    v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v5->f0xc8_32 = 0;
    v5->f0x20_32 = 0;
    v143 = v5->f0x8_32;
    v144 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
    sub_14516b880(&local_80);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_80)), ((struct s_140004220_32 *)(v5)));
    sub_14516b870();
    sub_1402564f0();
    return v143;
}

int8_t class_146526650::vf5()
{
    if (__builtin_expect(!!(this->f0xc220_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

void sub_140b921e0(struct s_140b921e0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v9;
    struct s_140b921e0_32 *v2;
    int32_t v3, v5, v7;
    uint32_t v4, v6, v8;
    uint8_t local_4a[10];

    if (a3 < 1) {
        return;
    }
    *(ptr_u *)&local_4a[2] = ((char *)((void *)a1)) + 56;
    v1 = 0;
    do {
        v2 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 == NULL) goto continue_b11;
        if ((uint32_t)v2->f0x30_8 - 2 > 2) break;
        v3 = a1->f0x34_32;
        if (v3 > 63) goto continue_b11;
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = v2->f0x9c_32;
            if ((int32_t)v4 >= (int32_t)sub_145485740(v6)) break;
            sub_145310610(v6, local_4a, v4);
            v7 = a1->f0x34_32;
            v8 = v7 + 1;
            a1->f0x34_32 = v8;
            *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v7 << 1) + 56) = *(uint16_u *)local_4a;
            if (__builtin_expect(!!(v7 >= 63), 1)) {
                return;
            }
            v4 = v4 + 1;
            v5 = v8;
        }
        if (__builtin_expect(!!(((v5 < 64) & (v2->f0x30_8 == 3)) == 1), 1)) {
            v9 = sub_140b924a0(((void *)(*(uint64_u *)&local_4a[2] + ((int64_t)v5 << 1))), (uint32_t)(64 - v5), v2);
            a1->f0x34_32 = a1->f0x34_32 + (uint32_t)v9;
        }
    continue_b11:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a3);
    return;
}

uint64_t class_146526650::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v6, *v7;
    int32_t v3, v9;
    uint64_t v4, v5;
    uint8_t v8;

    v1 = this->f0x18_32;
    v2 = ((char *)((void *)this)) + 32;
    v3 = v1 + 1;
    this->f0x18_32 = v1 + (uint64_t)-((v3 > -1 ? (uint32_t)v3 : v1 + 32) & 0xffffffe0) + 1;
    v4 = v1;
    v5 = 0xffffffe0;
    for (;;) {
        v6 = ((char *)(v2)) + (int64_t)(int32_t)v4 * 1552;
        v7 = ((char *)(v6)) + 205;
        v8 = atomic_cas8((uint64_t)v7, 0, 1);
        if ((uint8_t)-v8 == 0) {
            this->f0xc_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v6, 1)(v6, v4, v5, 1);
            *(uint32_u *)(((char *)(v6)) + 12) = 5;
            break;
        }
        v9 = v4 + 1;
        if ((uint32_t)v5 == -1) {
            v6 = NULL;
            break;
        }
        v4 = (uint32_t)(v4 + -((v9 > -1 ? (uint32_t)v9 : (uint32_t)(v4 + 32)) & 0xffffffe0) + 1);
        v5 = (uint32_t)v5 + 1;
    }
    return (uint64_t)v6;
}

uint64_t class_1465266c0::vf1()
{
    v256_t v1;

    this->f0x8_32 = 0;
    this->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xc0_64 = 0;
    this->f0xc5_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_64 = 0xffffffff00000000;
    this->f0xd0_32 = 0x1ffff;
    this->f0x188_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    v1 = *(v256_t *)&g_146176880;
    this->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1d4_32 = this->f0x1d4_32 & 0xff078000;
    *(v256_u *)(((char *)((void *)this)) + 472) = v1;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0x1ffff;
    return ((uint64_t)(memset(((char *)((void *)this)) + 528, 0, 1024)));
}

int32_t sub_140b924a0(void *a1, uint32_t a2, struct s_140b924a0_2 *a3)
{
    uint32_t v1, v3, v20, v25, v27, v28, v33;
    struct s_140b924a0_32 *v2;
    int64_t v4;
    struct s_144f3ea40_0 *v5;
    struct s_140b924a0_33 *v6;
    uint16_t v7, v9, v11, v13, v15, v17;
    struct s_140b924a0_34 *v8;
    struct s_140b924a0_35 *v10;
    struct s_140b924a0_36 *v12;
    struct s_140b924a0_37 *v14;
    struct s_140b924a0_38 *v16;
    struct s_140b924a0_39 *v18;
    struct s_140b924a0_40 *v19;
    void *v21, *v22;
    struct s_140b924a0_41 *v23;
    struct s_140b924a0_42 *v24;
    struct s_140b924a0_43 *v26;
    uint64_t v29, v30, v31, v32;
    uint16_t local_66;
    uint16_t local_64;
    uint8_t local_62[34];

    v1 = a3->f0x9c_32;
    v2 = (struct s_140b924a0_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (struct s_144f3ea40_0 *)v2->f0x650_64;
        v6 = (struct s_140b924a0_33 *)sub_144f3ea40(v5, 7);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x1de_16;
            if (v7 > 2047) {
                v4 = 0;
            } else {
                *(uint16_u *)a1 = v7;
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
        if (__builtin_expect(!!((uint32_t)v4 >= a2), 0)) {
            return 1;
        }
        v8 = (struct s_140b924a0_34 *)sub_144f3ea40(v5, 114);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = v8->f0x5f0_16;
            if (v9 <= 2047) {
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = v9;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v10 = (struct s_140b924a0_35 *)sub_144f3ea40(v5, 130);
        if (v10 != NULL) {
            v11 = v10->f0x18c_16;
            if (v11 <= 2047) {
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = v11;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v12 = (struct s_140b924a0_36 *)sub_144f3ea40(v5, 358);
        if (v12 != NULL) {
            v13 = v12->f0x2b0_16;
            if (v13 <= 2047) {
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = v13;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v14 = (struct s_140b924a0_37 *)sub_144f3ea40(v5, 413);
        if (v14 != NULL) {
            v15 = v14->f0x244_16;
            if (v15 <= 2047) {
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = v15;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v16 = (struct s_140b924a0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x660_64)), 435);
        if (__builtin_expect(!!(v16 != NULL), 1)) {
            v17 = v16->f0x630_16;
            if (v17 <= 2047) {
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = v17;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v18 = (struct s_140b924a0_39 *)sub_1452dd690(v5);
        if (v18 != NULL) {
            sub_140b927e0(v18->f0x10_64, local_62);
            if (*(uint16_u *)local_62 <= 2047) {
                sub_140b927e0(v18->f0x10_64, &local_64);
                *(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 1)) = local_64;
                v4 = (uint32_t)v4 + 1;
            }
        }
        if ((uint32_t)v4 >= a2) {
            return v4;
        }
        v3 = a3->f0x9c_32;
    }
    v19 = (struct s_140b924a0_40 *)sub_144fbf8e0(v3);
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return v4;
    }
    if ((uint8_t)sub_140b92800(v19, 0) == 0) {
        return v4;
    }
    v20 = v19->f0x1c_32;
    if (v20 == 0) {
        return v4;
    }
    v21 = (void *)v19->f0x20_64;
    v22 = ((char *)(v21)) + ((uint64_t)v20 << 3);
    for (;;) {
        v23 = ((struct s_140b924a0_41 *)(*(ptr_u *)v21));
        v24 = (struct s_140b924a0_42 *)v23->f0xe8_64;
        if (v24 != NULL && (int32_t)v24->f0x4_32 > 2) {
            v25 = v23->f0xc0_32;
            if (v25 != 0x1ffff) {
                v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) == 0) {
                    if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                        v29 = v26->f0x0_64;
                        *(uint64_u *)&local_62[26] = v29;
                        if (v29 != 0) {
                            v30 = v27 * v26->f0x8_32;
                            v31 = (int32_t)v4;
                            *(uint64_u *)&local_62[18] = v31;
                            *(uint64_u *)&local_62[10] = a2;
                            *(ptr_u *)&local_62[2] = ((char *)(a1)) + (v31 << 1);
                            v32 = 0;
                            for (;;) {
                                v4 = *(uint64_u *)&local_62[18] + v32;
                                v33 = *(uint32_u *)(*(uint64_u *)&local_62[26] + v30 + 156);
                                if ((int32_t)v32 >= (int32_t)sub_145485740(v33) || v4 >= *(int64_u *)&local_62[10]) break;
                                sub_145310610(v33, &local_66, (uint32_t)v32);
                                *(uint16_u *)(*(uint64_u *)&local_62[2] + (v32 << 1)) = local_66;
                                v32 = v32 + 1;
                            }
                        }
                    }
                }
            }
        }
        v21 = ((char *)(v21)) + 8;
        if (v21 == v22) {
            return v4;
        }
    }
}

void sub_140b927e0(uint64_t a1, void *a2)
{
    sub_140b93550(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2, ((void *)(a1))); return;
}

int32_t sub_140b92800(struct s_140b92800_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v10;
    struct s_140b92800_32 *v2;
    struct s_140b92800_33 *v3;
    void *v5;
    uint64_t v6, v7;
    struct s_140b92800_34 *v8;
    struct s_140b92800_35 *v9;

    if ((a1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = (struct s_140b92800_32 *)sub_144f3f020(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = (struct s_140b92800_33 *)sub_1406d44d0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), a2);
        if (v3 != NULL && (v3->f0x34_8 & 0x10) != 0) {
            return v1;
        }
    }
    v4 = a1->f0x1c_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_140b92800_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if ((v8->f0xfd_8 & 1) == 0) goto continue_140b9288a;
        v9 = (struct s_140b92800_35 *)v8->f0x18_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x20_32;
        }
        if (v10 == a2) {
            return v1;
        }
    continue_140b9288a:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}

void sub_140b928b0(uint32_t a1)
{
    uint64_t rbp;
    struct s_140b928b0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v41, v48, v50, v57, v58, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90,
        v91, v92, v93, v95, v97, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v119, v120, v127, v128;
    uint32_t v3, v9, v10, v34, v39, v42, v44, v46, v49, v54, v56, v87;
    uint64_t v11, v35, v36, v43, v55, v63, v99, v100, v123;
    struct s_140b928b0_33 *v33;
    void *v37, *v38, *v47;
    struct s_140b928b0_34 *v40;
    struct s_140b928b0_35 *v45;
    struct s_140b928b0_36 *v51;
    struct s_140b928b0_37 *v52;
    uint8_t v53, v62, v118, v121;
    bool v59, v125;
    float v60, v61, v94;
    struct s_140b928b0_40 *v79;
    struct s_140b928b0_41 *v96;
    struct s_140b928b0_42 *v98;
    struct s_140b928b0_44 *v122;
    int32_t v124, v126;
    uint32_t local_27c;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint64_t local_250;
    uint8_t local_248[80];
    uint8_t local_1f8[16];
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_1408e1050(a1) == 0) {
        *(uint32_u *)&g_14a94adc0 = 0;
    } else {
        v1 = (struct s_140b928b0_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14a94acc0)), 1);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_268, v1->f0x2b58_16, v1->f0x2b5a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_268))))), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1e8, v1->f0x2b54_16, v1->f0x2b56_8);
            v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1e8))))), v3);
            v2 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
        }
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v8) >= 0.75f) {
            v9 = *(uint32_u *)&g_14a94adc0;
            v10 = *(uint32_u *)&g_14abbef40;
            if (v9 != 0) {
                v11 = v9;
            } else {
                *(uint32_u *)&g_14a94adc0 = v10;
                v11 = v10;
            }
            v12 = *(uint32_u *)&g_14a951450;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            if ((uint32_t)sub_144dc06d0(v11, v10) >= 100) {
                v14 = (uint128_t)as_u32(as_f32((uint32_t)v13) * 0.63661975f);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v_fmul32x4(v18, v19), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                *(uint64_u *)&local_248[48] = 0x200000002;
                *(uint64_u *)&local_248[56] = 0x200000002;
                v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint64_u *)&local_248[64] = 0x100000001;
                *(uint64_u *)&local_248[72] = 0x100000001;
                v22 = v16 & u128(0x100000001, 0x100000001);
                v23 = v_eq32x4(v22, 0);
                v24 = v_select32x4(v_sub32x4(0, v22), v20, v21);
                v25 = v_select32x4(v23, v20, v21);
                v26 = rsqrtps(v8);
                v27 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v26, v26)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v2);
                v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
                v29 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
                *(uint128_t *)&local_1e8[16] = v27;
                v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
                *(uint128_t *)&local_248[16] = v_fsub32x4(v30, v29);
                *(uint128_t *)&local_248[32] = v_fadd32x4(v29, v30);
                if ((uint8_t)sub_1408e10d0() != 0 && *(uint16_u *)&g_14a9454d8 != 0) {
                    v31 = *(uint128_u *)&local_248[16];
                    *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
                    *(uint64_u *)&local_1e8[64] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_1e8[72] = 0x7fffffff7fffffff;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
                    local_27c = (uint32_t)(uint16_t)v32 | 0x10000;
                    v33 = (struct s_140b928b0_33 *)&g_14a9454c8;
                    v34 = 0;
                    do {
                        v35 = (uint64_t)v34 * 192;
                        v36 = v33->f0x8_64 + v35;
                        v37 = (void *)(v36 + 100);
                        v38 = (void *)(v36 + 16);
                        v39 = *(uint32_u *)v38;
                        if ((uint8_t)sub_140bc10f0(v39, *(uint16_u *)v37) == 0 || *(uint32_u *)(v36 + 136) != 0) goto continue_b59;
                        local_148 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                        sub_144dc3790(&local_148, local_248);
                        v40 = (struct s_140b928b0_34 *)sub_140b908e0(v39);
                        if (__builtin_expect(!!(v40 == NULL), 0)) {
                            sub_140b90790(v38, ((struct s_1401a1ca0_37 *)(local_278)));
                            v41 = *(uint32_u *)(v36 + 48);
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                        } else {
                            v42 = v40->f0x48_32;
                            if (__builtin_expect(!!(v42 == 0), 0)) {
                                sub_140b90790(v38, ((struct s_1401a1ca0_37 *)(local_278)));
                                rbp = (rbp & 0xffffffffffffff00) | 1;
                                ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v40,   &v41);
                            } else {
                                v43 = 0;
                                for (;;) {
                                    v44 = *(uint32_u *)(((char *)((void *)v40)) + (v43 << 2) + 40);
                                    if (__builtin_expect(!!((v44 & 0x3f8000) == 0x110000), 1)) {
                                        v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
                                        v46 = v44 & 0x7fff;
                                        if (__builtin_expect(!!((~*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & v45->f0x30_32) != 0), 0)) {
                                            sub_140b90790(v38, ((struct s_1401a1ca0_37 *)(local_278)));
                                            rbp = (rbp & 0xffffffffffffff00) | 1;
                                            break;
                                        }
                                        v47 = (void *)v45->f0x0_64;
                                        if (v47 == NULL) {
                                            sub_140b90790(v38, ((struct s_1401a1ca0_37 *)(local_278)));
                                            rbp = (rbp & 0xffffffffffffff00) | 1;
                                            break;
                                        }
                                        v48 = *(uint128_t *)local_248;
                                        v49 = *(uint32_u *)(((char *)(v47)) + v46 * v45->f0x8_32);
                                        sub_140b90990(v40, &local_128);
                                        sub_144f92060(((uint64_t)(v40)), ((struct s_1401a1ca0_37 *)(&local_138)));
                                        v50 = local_138;
                                        local_168 = local_128;
                                        local_158 = v50;
                                        local_178 = v48;
                                        sub_140b90930(local_278, &local_158, &local_168, v49, ((uint64_t)(&local_178)));
                                        rbp = 0;
                                        break;
                                    }
                                    v43 = v43 + 1;
                                    if (__builtin_expect(!!(v42 == v43), 1)) {
                                        sub_140b90790(v38, ((struct s_1401a1ca0_37 *)(local_278)));
                                        rbp = (rbp & 0xffffffffffffff00) | 1;
                                        break;
                                    }
                                }
                                ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v40,   &v41);
                            }
                        }
                        v51 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                        v52 = (struct s_140b928b0_37 *)sub_144f1ba00(v51->f0xc_32, ((void *)(v51->f0x10_64)), *(uint16_u *)v37);
                        if (v52 == NULL) {
                            v53 = 0;
                        } else {
                            v53 = (v52->f0x3a_8 & 2) >> 1;
                        }
                        v54 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
                        v55 = sub_144e63d10(v54);
                        if (__builtin_expect(!!(v55 == 0), 0)) {
                            *(uint128_t *)local_1f8 = *(uint128_t *)local_248;
                            v56 = v54;
                        } else {
                            sub_1406e5a30(((struct s_1406e5a30_0 *)(v55 + 1600)), local_1f8);
                            v56 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
                        }
                        v57 = *(uint128_t *)local_248;
                        v58 = *(uint128_t *)local_278;
                        v59 = v53 != 0;
                        if (v59) {
                            v60 = 0.25f;
                        } else {
                            v60 = 0.5625f;
                        }
                        v61 = *(float_u *)&local_278[8] - *(float_u *)&local_1f8[8];
                        if ((uint8_t)sub_1405580e0(v56) == 0) {
                            v62 = 0;
                        } else {
                            v63 = sub_1424b8bc0(v56, ((struct s_140545f50_0 *)(v52)), 1, 0);
                            v62 = (uint8_t)v63 ^ 1;
                        }
                        v64 = v_fsub32x4(v58, v57);
                        v65 = v_fmul32x4(v64, v64);
                        if (__builtin_expect(!!(v60 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))), 0)) {
                            if (v53 == 1 && 0.1f >= as_f32(as_u32(v61) & (uint32_t)*(uint128_u *)&local_1e8[64]) && v62 == 0) {
                                v66 = (uint32_t)v41;
                                v67 = (uint128_t)as_u32(as_f32((uint32_t)v41) * 0.63661975f);
                                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                                v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                v70 = v_sitof32x4(v69);
                                v71 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v70, v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
                                v72 = v_fmul32x4(v71, v71);
                                v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v74 = *(uint128_t *)&local_248[48];
                                v75 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
                                v76 = v69 & *(uint128_u *)&local_248[64];
                                v77 = v_select32x4(v_eq32x4(v76, 0), v75, v73);
                                v78 = v_select32x4(v_sub32x4(0, v76), v75, v73);
                                v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
                                v80 = v_fmul32x4(v_select32x4(v_eq32x4(v69 & v74, 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                                v81 = v_select32x4(v_eq32x4(v_sub32x4(v69, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v74, 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v82 = v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 7, 7), 0x3f800000);
                                v83 = v_fsub32x4(v82, v80);
                                v84 = v_fadd32x4(v80, v82);
                                v85 = sub_140440d80(v79);
                                *(uint128_t *)&local_1e8[32] = v41;
                                if (v53 != 0) {
                                    v58 = v_fadd32x4(v58, v_shuffle32x4(v_shuffle32x4(v83, v84, 1, 0, 4, 4), v84, 0, 2, 6, 5));
                                }
                                v86 = v_fsub32x4(v58, v57);
                                v87 = local_27c;
                                v88 = v_shuffle32x4(v86, 0, 0, 1, 6, 3);
                                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                v92 = rsqrtps(v91);
                                v93 = v_fcmp_olt32x4(0, v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v86);
                                if (v59) {
                                    v94 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3));
                                } else {
                                    v94 = as_f32((uint32_t)v93);
                                }
                                v95 = v_shuffle32x4(v93, v93, 1, 1, 7, 7);
                                if (!v59) {
                                    v84 = v95;
                                }
                                v96 = (struct s_140b928b0_41 *)sub_144e63d10(v79->f0x9c_32);
                                if (v96 == NULL) {
                                    v97 = 0;
                                } else {
                                    v98 = (struct s_140b928b0_42 *)v96->f0x860_64;
                                    if (v98 == NULL) {
                                        sub_144e40a00(v96, local_268);
                                        v97 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)(((char *)((void *)v96)) + 2096));
                                    } else if ((v98->f0x1d_8 & 2) == 0) {
                                        sub_144e40a00(v96, local_268);
                                        v97 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)(((char *)((void *)v96)) + 2096));
                                    } else {
                                        v99 = v96->f0x688_64;
                                        local_250 = 0xffffffff00000000;
                                        *(uint64_u *)local_268 = v99;
                                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v96))->vf47(local_268, &local_250, v87) == 0) {
                                            sub_144e40a00(v96, local_268);
                                            v97 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)(((char *)((void *)v96)) + 2096));
                                        } else {
                                            sub_144e40a00(v96, local_268);
                                            local_188 = *(uint128_t *)(((char *)((void *)v79)) + 112);
                                            sub_144dc3790(&local_188, &local_118);
                                            v100 = local_250;
                                            local_198 = local_118;
                                            sub_14551dd20(v100, local_1e8, &local_198, v87);
                                            v97 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)local_1e8);
                                        }
                                    }
                                }
                                v101 = (uint32_t)v85;
                                v102 = (uint128_t)as_u32(as_f32((uint32_t)v85) * 0.63661975f);
                                v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                                v104 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                v105 = v_sitof32x4(v104);
                                v106 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v105, v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v101, v101, 0, 0, 0, 0)));
                                v107 = v_fmul32x4(v106, v106);
                                v108 = v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v109 = *(uint128_t *)&local_248[48];
                                v110 = v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v106);
                                v111 = v104 & *(uint128_u *)&local_248[64];
                                v112 = v_select32x4(v_eq32x4(v111, 0), v110, v108);
                                v113 = v_select32x4(v_sub32x4(0, v111), v110, v108);
                                v114 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v104, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v109, 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                                v115 = v_fmul32x4(v_select32x4(v_eq32x4(v104 & v109, 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                                v116 = (uint32_t)v114;
                                v117 = v_fsub32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v115);
                                v118 = (uint32_t)v_fcmp_ole32x4(0x3f666666, insert128(v95, as_u32(f32_fma(as_f32((uint32_t)v95), *(float_u *)&local_248[32], as_f32((uint32_t)v93) * *(float_u *)&local_1e8[48])), 0, 32)) & (uint32_t)v_fcmp_ole32x4(0x3f666666, insert128(v84, as_u32(f32_fma(v94, as_f32((uint32_t)v_shuffle32x4(v117, v117, 1, 1, 3, 3)), as_f32((uint32_t)v84) * (as_f32((uint32_t)v115) + as_f32((uint32_t)v_shuffle32x4(v114, v114, 1, 1, 3, 3))))), 0, 32));
                                v119 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > 0.0025000002f)) {
                                    v121 = 1;
                                } else {
                                    v121 = f32_fma(as_f32((uint32_t)v97), v94, as_f32((uint32_t)v84) * as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 3, 3))) >= 0.9f;
                                }
                                if ((v118 & v121) != 0) {
                                    sub_14120d200(((struct s_140da6a30_33 *)(&g_14a945680)), ((struct s_140da6a30_33 *)(v38)));
                                    if ((uint8_t)rbp == 0) {
                                        *(uint128_t *)&g_14a945690 = *(uint128_t *)local_278;
                                        *(uint32_u *)&g_14a9456a0 = *(uint128_t *)&local_1e8[32];
                                    }
                                    v122 = (struct s_140b928b0_44 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156));
                                    if (v122 != NULL) {
                                        v123 = sub_144eb7510(((struct class_146628a10 *)(v122->f0x650_64)), 16);
                                        if (v123 != 0) {
                                            sub_14120d200(((struct s_140da6a30_33 *)(v123 + 1120)), ((struct s_140da6a30_33 *)(&g_14a945680)));
                                        }
                                    }
                                    sub_1414bc1b0(((struct s_140da6a30_33 *)(&g_14a945680)));
                                    goto L_b73;
                                }
                            }
                        }
                    continue_b59:
                        v124 = v34 + 1;
                        v125 = v124 >= v33->f0x10_16;
                        v126 = v125 ? 0 : v124;
                        v33 = v125 ? NULL : v33;
                        v34 = v126;
                    } while (((v33 != NULL) | (v34 != 0)) != 0);
                }
                if ((uint8_t)sub_140b905c0() != 0) {
                    if (*(uint8_t *)&g_14a948201 == 0) {
                        v127 = *(uint128_t *)&local_248[32];
                        v128 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_248[16], v127, 0, 4, 1, 5), v_shuffle32x4(*(uint128_t *)&local_1e8[16], v127, 2, 1, 5, 7), 2, 1, 4, 6);
                        local_108 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                        sub_144dc3790(&local_108, local_268);
                        local_f8 = v_fadd32x4(v128, *(uint128_u *)local_268);
                        sub_1441afc40(((struct s_1414bbe20_0 *)(&g_14a948200)), &local_f8, 0, 0);
                        *(uint8_t *)&g_14a948205 = 1;
                    }
                    sub_1441afcf0(((struct s_1414bbe20_0 *)(&g_14a948200)), __noarg, __noarg, __noarg);
                    if (*(uint8_t *)&g_14a948200 != 11) {
                        return;
                    }
                    if ((uint8_t)sub_140bc10f0(*(uint32_u *)&g_14a94abc0, *(uint16_u *)&g_14a94ac14) != 0) {
                        sub_1441afda0(1);
                        sub_1441b09a0();
                    }
                    sub_1414bbe20(((struct s_1414bbe20_0 *)(&g_14a948200)));
                    return;
                }
            }
        } else {
            *(uint32_u *)&g_14a94adc0 = 0;
        }
    L_b73:
        sub_1414bbe20(((struct s_1414bbe20_0 *)(&g_14a948200)));
        *(uint128_t *)&g_14a945760 = 0;
        *(uint8_t *)&g_14a94adbd = 0;
    }
    return;
}

void sub_140b93550(struct s_140ea4b40_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_140b93550_33 *v2;
    uint16_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140b93550_33 *)sub_140ea4b30(a1, ((uint64_t)(a3)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffff;
    } else {
        v3 = v2->f0x30_16;
    }
    *(uint16_u *)a2 = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140b935b0(struct s_140b935b0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 464;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 52)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 80)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 108)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 136)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 164)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 192)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 220)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 248)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 276)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 304)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 332)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 360)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 388)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 416)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)(v5)) + 444)));
            }
            v4 = v4 + 464;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int32_t sub_140b937c0(struct s_140b937c0_0 *a1)
{
    uint32_t v1, v5;
    struct s_140b937c0_32 *v2;
    struct class_1461fd2b0 *v3;
    uint64_t v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0xffffffff;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    if (a1->f0x30_8 != 2) {
        v1 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
        return v1;
    }
    v2 = (struct s_140b937c0_32 *)sub_144ff6d00(a1->f0x9c_32);
    if (v2 == NULL || v2->f0x18_32 == -1) {
        v1 = 0xffffffff;
    } else {
        v3 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
        sub_141244f40(v2->f0x10_32, v2->f0x14_32, &local_2c);
        v4 = local_2c;
        *(uint32_u *)local_28 = 3;
        *(uint64_u *)&local_28[8] = v4;
        v3->vt->vf2__purecall(v3, &local_2c, local_28);
        v5 = local_2c;
        if ((~v5 & 0x3fffff) == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = (uint32_t)sub_141244f50(v3->f0x10_32, ((void *)(v3->f0x88_64)), v5);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return v1;
}

void sub_140b93880(struct s_140a11da0_0 *a1, uint32_t a2, struct s_1441adc80_0 *a3, uint32_t a4)
{
    sub_1441adc80(a3, a1, (uint16_t)a2, 337, a4);
    return;
}

void sub_140b938b0(void)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_140b938b0_32 *v4, *v6;

    v1 = *(uint32_u *)&g_14a94add8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14a94addc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a94ade0;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)v2;
    v4 = ((struct s_140607520_0 *)(((char *)(v2)) + 44));
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            sub_140b935b0(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 20)));
            v8 = v6->f0x1c_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6->f0x1c_64 = 0;
            sub_140c41c40(((struct s_140a16ed0_0 *)(v6)));
        continue_b4:
            v5 = v5 + 1;
            v6 = ((struct s_140607520_0 *)(((char *)((void *)v6)) + 64));
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 1040;
        v4 = ((struct s_140607520_0 *)(((char *)((void *)v4)) + 1040));
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_14a94addc = 0;
    return;
}
