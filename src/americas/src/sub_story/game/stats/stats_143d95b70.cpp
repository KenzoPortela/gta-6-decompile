#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d95b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/peds/peds_140073480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/stats/stats_1401dd700.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/stats/stats_1403999b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/stats/stats_1404879b0.h"
#include "americas/src/sub_story/game/stats/stats_1404cf840.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/physics/physics_14097a650.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/scene/scene_140a82330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90200.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/system/system_141d684a0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f190.h"
#include "americas/src/sub_story/game/stats/stats_141fcb3b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe3d90.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/script/script_1421ecc50.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/network/network_14244cbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e4fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/camera/camera_142629530.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/physics/physics_1426786e0.h"
#include "americas/src/sub_story/game/physics/physics_142678780.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb54f0.h"
#include "americas/src/sub_story/game/camera/camera_142bd24f0.h"
#include "americas/src/sub_story/game/peds/peds_142bd26b0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1720.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1840.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1880.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1930.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1960.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d34d0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a219c0.h"
#include "americas/src/sub_story/game/camera/camera_143e569c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db50.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144de5bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f1ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/stats/stats_14500fe60.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/audio/audio_1450f76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452170b0.h"
#include "americas/src/sub_story/game/task/ai_145252d40.h"
#include "americas/src/sub_story/game/task/ai_145365280.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/peds/peds_1454069b0.h"
#include "americas/src/sub_story/game/stats/stats_145462180.h"
#include "americas/src/sub_story/game/system/system_1454e7dc0.h"
#include "americas/src/sub_story/game/system/system_1454f0350.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530dd0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/stats/stats_145590b70.h"
#include "americas/src/sub_story/game/stats/stats_1455c7230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146546c60 *class_146546c60::deleting_dtor(uint32_t a2)
{
    this->sub_143d95c60();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_146546c60::vf3(void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v10, *v16, *v17;
    struct s_143d95ba0_32 *v3;
    uint64_t v4, v6, v7, v11, v12, v13, v14;
    int16_t v9, v15;

    v1 = this->f0x6cc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x6d0_64;
    v3 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
    v4 = 0;
    v5 = v2;
    v6 = v1;
    do {
        v7 = v4 + 1;
        if (v7 >= v1) goto continue_143d95c44;
        v8 = (void *)v3->f0x1aa0_64;
        v9 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + 206);
        v10 = ((char *)(v8)) + ((uint64_t)((uint32_t)v9 >> 6) << 3);
        v11 = (uint64_t)1 << (~(uint8_t)v9 & 0x3f);
        v12 = (uint64_t)(uint32_t)v9 * 544 + (uint64_t)v8;
        v13 = 1;
        do {
            v14 = v13 + 1;
            v15 = *(uint16_u *)(*(uint64_u *)(((char *)(v5)) + (v13 << 3)) + 206);
            v16 = (void *)(v12 + ((uint64_t)((uint32_t)v15 >> 6) << 3));
            *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << (~(uint8_t)v15 & 0x3f));
            v17 = ((char *)(v10)) + (uint64_t)(uint32_t)v15 * 544;
            *(uint64_u *)v17 = *(uint64_u *)v17 | v11;
            v13 = v14;
        } while (v6 != v13);
    continue_143d95c44:
        v4 = v7;
        v5 = ((char *)(v5)) + 8;
        v6 = v6 - 1;
    } while (v4 != v1);
    return v1;
}

void class_146546c60::sub_143d95c60()
{
    uint64_t v1, v2, v3;

    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3864)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3672)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3480)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3288)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3096)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2904)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2712)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2520)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2328)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2136)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1944)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1752)));
    this->f0x6cc_32 = 0;
    v1 = this->f0x6d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x6c8_32 = 0;
    this->f0x6d0_64 = 0;
    CloseHandle(((void *)(this->f0x698_64)));
    v2 = this->f0x688_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1591) & 0xfffffffffffffff0);
    }
    CloseHandle(((void *)(this->f0x610_64)));
    v3 = this->f0x600_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 1455) & 0xfffffffffffffff0);
    }
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

int8_t sub_143d95da0(void)
{
    sub_144fab4b0(16);
    ((void (*)(FD_ANYARGS))sub_145252d40)(16);
    sub_144da28d0(16);
    return 1;
}

int8_t sub_143d95dd0(void)
{
    sub_143365770();
    return 1;
}

int8_t sub_143d95de0(void)
{
    return *(uint8_t *)&g_1497dfe50;
}

int8_t sub_143d95df0(void)
{
    sub_143361330();
    return 1;
}

int8_t sub_143d95e00(void)
{
    sub_143365670();
    return 1;
}

int8_t sub_143d95e10(void)
{
    sub_1454069b0();
    return 1;
}

int8_t sub_143d95e20(void)
{
    sub_142611090();
    return 1;
}

int8_t sub_143d95e30(void)
{
    sub_140307190();
    return 1;
}

int8_t sub_143d95e40(void)
{
    sub_143259290();
    sub_142629530();
    return 1;
}

int8_t sub_143d95e60(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)*(uint64_u *)&g_14a02d000;
    v2 = sub_144eec1e0(v1);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140006170(v1) == 0) {
            if ((uint8_t)sub_144f46280() == 0) {
                v3 = (uint8_t)sub_144f462a0();
            }
        }
    }
    sub_142bd2570(v3);
    sub_142bd26b0();
    sub_14097a650();
    sub_141fcb3b0();
    sub_140af53e0(__noarg, __noarg, __noarg, __noarg);
    sub_141d684a0();
    sub_1423f4580();
    sub_1404879b0();
    sub_141d26950();
    sub_1425e4fb0();
    sub_141fe3d90();
    sub_1454f0350();
    sub_1422d3850();
    sub_140764800();
    sub_142c17ba0();
    return 1;
}

int8_t sub_143d95ef0(void)
{
    sub_142200a10();
    return 1;
}

int32_t sub_143d95f00(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10;
    void *v2, *v8;

    v1 = *(uint32_u *)&g_14a3be43c;
    v2 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a21b764;
    v4 = v1 / v3 + 1;
    v5 = v1 % v3 == 0;
    v6 = v4 - v5;
    v7 = v6 < 6 ? v6 : 6;
    if (v4 != v5) {
        v8 = ((char *)(v2)) + 2136;
        v9 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(v8)), v9, 7, 0);
            v10 = v9 + 1;
            v9 = v10;
        } while (v9 < v7);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v2)) + 2136)), 0xffffffff);
}

void sub_143d95f70(void)
{
    sub_1439d9250(); return;
}

int8_t sub_143d95f80(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a3be43c;
    v2 = *(uint32_u *)&g_14a21b764;
    return v1 / v2 != (uint32_t)-(int32_t)(v1 % v2 != 0);
}

int8_t sub_143d95fa0(void)
{
    sub_1439d9a30();
    return 1;
}

int32_t sub_143d95fb0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10;
    void *v2, *v8;

    v1 = *(uint32_u *)&g_14a226be4;
    v2 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a21b760;
    v4 = v1 / v3 + 1;
    v5 = v1 % v3 == 0;
    v6 = v4 - v5;
    v7 = v6 < 6 ? v6 : 6;
    if (v4 != v5) {
        v8 = ((char *)(v2)) + 1944;
        v9 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(v8)), v9, 7, 0);
            v10 = v9 + 1;
            v9 = v10;
        } while (v9 < v7);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v2)) + 1944)), 0xffffffff);
}

void sub_143d96020(void)
{
    sub_1439d9ae0(); return;
}

int8_t sub_143d96030(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a226be4;
    v2 = *(uint32_u *)&g_14a21b760;
    return v1 / v2 != (uint32_t)-(int32_t)(v1 % v2 != 0);
}

int8_t sub_143d96050(void)
{
    sub_142bb54f0();
    sub_140a90200();
    sub_1454e7dc0();
    sub_1452170b0();
    sub_140930040();
    return 1;
}

int8_t sub_143d96080(void)
{
    sub_144f38a80(0);
    return 1;
}

int8_t sub_143d960a0(void)
{
    sub_145530dd0();
    return 1;
}

int8_t sub_143d960b0(void)
{
    sub_1403999b0();
    sub_140428180();
    sub_142e7e550(((struct s_1401a3360_32 *)(*(uint64_u *)&g_14ab6c900)));
    return 1;
}

int8_t sub_143d960e0(void)
{
    uint8_t local_10[8];

    sub_140644b10(((struct s_140005030_32 *)(local_10)), 0);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_141d608b0();
    sub_144d9db50(0);
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return 1;
}

int8_t sub_143d96120(void)
{
    uint8_t local_10[8];

    sub_140644b10(((struct s_140005030_32 *)(local_10)), 1);
    sub_140644ef0();
    sub_140cdd0f0();
    sub_141d608b0();
    sub_144d9db50(1);
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return 1;
}

int8_t sub_143d96170(void)
{
    return sub_143a219c0();
}

int8_t sub_143d96180(void)
{
    sub_1435c6f10();
    sub_1435c7530();
    return 1;
}

int8_t sub_143d961a0(void)
{
    return *(uint8_t *)&g_149fd62ef;
}

int32_t sub_143d961b0(void)
{
    return sub_1435d3870();
}

int32_t sub_143d961c0(void)
{
    return sub_144f1ef90();
}

int8_t sub_143d961d0(void)
{
    sub_145365280();
    return 1;
}

int8_t sub_143d961e0(void)
{
    sub_1426786e0(((void *)(*(uint64_u *)&g_14957f178)), *(uint64_u *)&g_14957f180);
    return 1;
}

int8_t sub_143d96200(void)
{
    sub_1412bce40();
    return 1;
}

int8_t sub_143d96210(void)
{
    sub_140a82330();
    return 1;
}

int8_t sub_143d96220(void)
{
    return sub_142678780();
}

int8_t sub_143d96230(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    struct s_145560970_0 *v4;
    struct s_145560970_0 *v5;
    struct s_145560970_0 *v6;
    struct s_145560970_0 *v7;
    struct s_145560970_0 *v8;
    struct s_145560970_0 *v9;
    struct s_145560970_0 *v10;
    struct s_145560970_0 *v11;
    struct s_145560970_0 *v12;
    struct s_145560970_0 *v13;
    uint8_t local_ad[1];
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(uint32_u *)&local_68[24] = 0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v4, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v5 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v5, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v6, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v7 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v7, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v8 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_ac;
    *(ptr_u *)&local_88[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v8, local_a8, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v9 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint32_u *)&local_68[24] = 1;
    *(ptr_u *)local_a8 = local_ad;
    *(ptr_u *)&local_a8[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1400548c0(v9, local_ac, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_68)));
    v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_a8 = local_ad;
    *(ptr_u *)&local_a8[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1400548c0(v10, local_ac, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_68)));
    v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_a8 = local_ad;
    *(ptr_u *)&local_a8[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1400548c0(v11, local_ac, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_68)));
    v12 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_a8 = local_ad;
    *(ptr_u *)&local_a8[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1400548c0(v12, local_ac, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_68)));
    v13 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_a8 = local_ad;
    *(ptr_u *)&local_a8[8] = (void *)sub_143d972b0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1400548c0(v13, local_ac, ((struct s_1400548c0_2 *)(local_a8)), ((struct s_1400548c0_3 *)(local_68)));
    return 1;
}

int32_t sub_143d964b0(struct s_143d964b0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    sub_1455c7230();
    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(a1->f0x8_64)), v1, 7, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x0_32);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(a1->f0x8_64)), 0xffffffff);
}

int32_t sub_143d96500(uint64_t a1, uint32_t a2)
{
    return sub_143e569c0(a2);
}

int8_t sub_143d96510(void)
{
    sub_145462180();
    return 1;
}

int8_t sub_143d96520(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_14999e5c4 != 0), 0)) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            v1 = sub_144f7b6a0();
            if ((uint8_t)v1 == 0) {
                return *(uint8_t *)&g_14abbe2e1 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_143d96550(void)
{
    sub_14500fe60();
    return 1;
}

int8_t sub_143d96560(void)
{
    return *(uint32_u *)&g_14999e594 != 0;
}

int8_t sub_143d96570(void)
{
    sub_1435d16c0();
    return 1;
}

uint64_t sub_143d96580(uint64_t a1, uint32_t a2)
{
    return sub_1435d1720(a2);
}

int32_t sub_143d96590(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_1435d1880();
    v3 = ((char *)(v1)) + 3480;
    v4 = 0;
    while (v2 != v4) {
        sub_144e6a930(((struct s_1401424c0_35 *)(v3)), v4, 7, 0);
        v5 = v4 + 1;
        v4 = v5;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 3480)), 0xffffffff);
}

void sub_143d965f0(uint64_t a1, struct s_143d965f0_1 *a2)
{
    sub_1435d18b0(a2->f0x20_32); return;
}

int32_t sub_143d96600(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_1435d1930();
    v3 = ((char *)(v1)) + 3672;
    v4 = 0;
    while (v2 != v4) {
        sub_144e6a930(((struct s_1401424c0_35 *)(v3)), v4, 7, 0);
        v5 = v4 + 1;
        v4 = v5;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 3672)), 0xffffffff);
}

int8_t sub_143d96660(void)
{
    bool v1;

    v1 = (uint32_t)sub_1435d1930() != 0;
    return v1;
}

void sub_143d96680(uint64_t a1, struct s_143d96680_1 *a2)
{
    sub_1435d1960(a2->f0x20_32); return;
}

int8_t sub_143d96690(void)
{
    sub_1435d1840();
    return 1;
}

uint64_t sub_143d966a0(void)
{
    return sub_1422d3910();
}

void sub_143d966b0(struct s_14179e3c0_0 *a1)
{
    sub_143d96a40(a1); return;
}

uint64_t sub_143d966c0(void)
{
    uint8_t v1, v4;
    bool v2, v5;
    uint64_t v3;
    uint8_t local_8[8];

    sub_140644b10(((struct s_140005030_32 *)(local_8)), 2);
    sub_140cdd0f0();
    v1 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v2 = v1 == 0;
    if (((uint8_t)(v2 ? 0 : (uint64_t)v1) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1422d3830();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v3 = sub_141d608b0();
    v4 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v5 = v4 == 1;
    if (((uint8_t)(v5 ? (v3 & 0xffffffffffffff00) | 1 : (v3 & 0xffffffffffffff00) | v4) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return sub_140644920(((struct s_140005030_32 *)(local_8)));
}

int8_t sub_143d96770(void)
{
    sub_1401dd700();
    return 1;
}

int8_t sub_143d96780(void)
{
    sub_140064dc0(0);
    return 1;
}

int8_t sub_143d967a0(void)
{
    sub_145590b70();
    return 1;
}

int8_t sub_143d967b0(void)
{
    sub_144fab4b0(16);
    ((void (*)(FD_ANYARGS))sub_140804940)(16);
    sub_144da28d0(16);
    return 1;
}

int8_t sub_143d967e0(void)
{
    sub_14325ed20();
    return 1;
}

int8_t sub_143d967f0(void)
{
    sub_140d02b40();
    return 1;
}

int8_t sub_143d96800(void)
{
    sub_144de5bd0();
    return 1;
}

int8_t sub_143d96810(void)
{
    sub_1439d9bb0();
    return 1;
}

int32_t sub_143d96820(void)
{
    return sub_145017c20();
}

int32_t sub_143d96830(void)
{
    return sub_140073480();
}

int32_t sub_143d96840(void *a1)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)a1 + 1752);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 0, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 1, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 2, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 3, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 4, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 5, 7, 0);
    sub_144e6a930(((struct s_1401424c0_35 *)(v1)), 6, 7, 0);
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(v1)), 0xffffffff);
}

int8_t sub_143d96900(void)
{
    if (__builtin_expect(!!((uint8_t)sub_144eab9d0() == 0), 1)) {
        return 0;
    }
    return *(uint32_u *)&g_1484ce0e4 != 0;
}

uint64_t sub_143d96920(uint64_t a1, struct s_143d96920_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x20_32;
    sub_144fab4b0(16);
    sub_1404876a0(v1);
    return ((uint64_t)(sub_144da28d0(16)));
}

int32_t sub_143d96950(void)
{
    return sub_141f6f190();
}

int32_t sub_143d96960(void *a1)
{
    int32_t v1, v3;
    void *v2, *v4;
    uint32_t v5, v6;

    v1 = *(uint32_u *)&g_14983c390;
    v2 = *(ptr_u *)a1;
    v3 = v1 < 16 ? v1 : 16;
    if (v1 >= 1) {
        v4 = ((char *)(v2)) + 2520;
        v5 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(v4)), v5, 7, 0);
            v6 = v5 + 1;
            v5 = v6;
        } while ((uint32_t)v3 != v5);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v2)) + 2520)), 0xffffffff);
}

uint64_t sub_143d969c0(uint64_t a1, struct s_143d969c0_1 *a2)
{
    return sub_1404cf840(a2->f0x20_32);
}

int8_t sub_143d969d0(void)
{
    return *(int32_u *)&g_14983c390 > 0;
}

int8_t sub_143d969e0(void)
{
    sub_14244cbf0();
    return 1;
}

int8_t sub_143d969f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if (__builtin_expect(!!((uint8_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 == 0), 0)) {
            return *(uint8_t *)&g_14aa31c54;
        }
    }
    return 0;
}

int8_t sub_143d96a20(uint64_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    sub_140f57fb0(__noarg, a2, a3, a4);
    return 1;
}

int8_t sub_143d96a30(void)
{
    return sub_142751b90();
}

void sub_143d96a40(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d96a40_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafd8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421ecc50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d96b00;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2262f3d9);
    return;
}

int32_t sub_143d96b00(void *a1)
{
    uint64_t rdi;
    struct s_143d96b00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d96b00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d96b00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d96b00_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d96b00_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d96b00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d96d90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d96b00_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d96e90(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d96e90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d96b00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d96d90(struct s_143d96d90_0 *a1, struct s_143d96d90_1 *a2)
{
    struct s_143d96d90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d96d90_32 *)a1->f0x8_64;
    sub_143d97090(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d97090(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d96e90(struct s_143d96e90_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v8, v14, v17, v18, v22;
    uint64_t v2, v6, v13, v20;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d96e90_34 *v7;
    struct s_144e7eea0_0 *v10, *v24, *v25;
    int32_t v11;
    struct s_143d96e90_33 *v12;
    uint8_t v16, v19;
    struct s_143d96e90_32 *v21;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1450f76c0(*(uint64_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b27;
                }
            }
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
        v13 = 0;
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b16;
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                sub_1450f76c0(*(uint64_u *)(((char *)(v15)) + v14 * v12->f0x8_32 + 8));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
            }
        continue_b16:
            v13 = v13 + 1;
        } while (v5 != v13);
        v16 = 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v19 = (int32_t)a1->f0x110_32 < 5;
        v16 = v19;
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v20 = 0;
        do {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
            v22 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
            *(uint16_u *)local_46 = v22;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) == 0) {
                v23 = (void *)v21->f0x0_64;
                if (v23 != NULL) {
                    sub_1450f76c0(*(uint64_u *)(((char *)(v23)) + v22 * v21->f0x8_32 + 8));
                }
            }
            v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v24 == NULL) | v19) == 0) {
                sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v20 = v20 + 1;
        } while (v18 != v20);
        v17 = v18;
        v11 = *(uint32_u *)&local_46[2];
    }
    v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (__builtin_expect(!!(((v25 != NULL) & v16) != 0), 1)) {
        sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
    }
L_b27:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d97090(struct s_143d97090_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v14, v19, v22;
    struct s_143d97090_34 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_143d97090_33 *v13;
    struct s_143d97090_32 *v17;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_46 = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1450f76c0(*(uint64_u *)(((char *)(v10)) + v9 * v8->f0x8_32 + 8));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    *(uint16_u *)local_46 = v14;
                    if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) == 0) {
                        v15 = (void *)v13->f0x0_64;
                        if (v15 != NULL) {
                            sub_1450f76c0(*(uint64_u *)(((char *)(v15)) + v14 * v13->f0x8_32 + 8));
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1450f76c0(*(uint64_u *)(((char *)(v20)) + v19 * v17->f0x8_32 + 8));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_1450f76c0(*(uint64_u *)(((char *)(v23)) + v22 * v17->f0x8_32 + 8));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafd8));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v24 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v5);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

uint64_t sub_143d972b0(void)
{
    return sub_1426777b0();
}

void sub_143d972c0(void)
{
    struct s_143d95c60_0 *v1;

    v1 = ((struct class_146546c60 *)(*(ptr_u *)&g_1493f3628));
    if (v1 != NULL) {
        ((struct class_146546c60 *)(v1))->sub_143d95c60();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_1493f3628 = 0;
    return;
}
