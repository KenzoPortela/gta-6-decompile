#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca2d0.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_140d85f50.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/animation/animation_14136b580.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141525020.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/network/network_1416e5ea0.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b9b0.h"
#include "americas/src/sub_story/game/network/network_141a3e770.h"
#include "americas/src/sub_story/game/renderer/renderer_141adbf20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7440.h"
#include "americas/src/sub_story/game/animation/animation_141fb84b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda690.h"
#include "americas/src/sub_story/game/scene/scene_141fda6a0.h"
#include "americas/src/sub_story/game/peds/peds_14206a620.h"
#include "americas/src/sub_story/game/network/network_142081ec0.h"
#include "americas/src/sub_story/game/network/network_142970330.h"
#include "americas/src/sub_story/game/peds/peds_142db3800.h"
#include "americas/src/sub_story/game/animation/animation_143140a40.h"
#include "americas/src/sub_story/game/animation/animation_1431411d0.h"
#include "americas/src/sub_story/game/animation/animation_143141400.h"
#include "americas/src/sub_story/game/animation/animation_1431415d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/peds/peds_1437ffc50.h"
#include "americas/src/sub_story/game/peds/peds_143991420.h"
#include "americas/src/sub_story/game/peds/peds_1439914c0.h"
#include "americas/src/sub_story/game/peds/peds_14399a530.h"
#include "americas/src/sub_story/game/peds/peds_1439a9160.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/control/control_143cca820.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/system/system_144c034c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145757820.h"
#include "americas/src/sub_story/game/animation/animation_145757840.h"
#include "americas/src/sub_story/game/animation/animation_1457578d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/peds/peds_1458c28f0.h"

uint64_t class_146309280::vf33(void *a2)
{
    uint64_t v1;

    class_14618c2a0__vf33(((uint64_t)((struct class_14618c2a0 *)__noarg)), a2);
    v1 = VCALL(a2, 16)(a2);
    if (v1 == 0) {
        return v1;
    }
    return sub_1413c6d70(v1);
}

uint64_t class_14618c2a0__vf33(uint64_t a1, void *a2)
{
    return sub_1413c6ca0(a2);
}

uint64_t sub_1413c6ca0(void *a1)
{
    VCALL(a1, 21)(a1);
    return VCALL(a1, 22)(a1);
}

uint128_t sub_1413c6cd0(struct s_1413c6cd0_0 *a1)
{
    uint128_t v1;
    void *v2;

    v1 = ((struct class_1466fe010 *)((struct class_1466fe010 *)a1))->vf21();
    v2 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 512, 0xbb778492);
    }
    if ((a1->f0x68_8 & 1) == 0) {
        return v1;
    }
    return VCALL(v2, 116)(v2);
}

uint64_t class_1462f7170::vf116()
{
    return sub_1413c7940(this);
}

uint64_t class_1461f7650::vf116()
{
    return sub_1413c6eb0(this);
}

uint128_t class_1466fe010::vf21()
{
    uint128_t v1;

    v1 = sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x58_64 = 0;
    return v1;
}

uint64_t sub_1413c6d70(uint64_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
        if (v2 != NULL) {
            return sub_141013170(sub_144e3bfa0(((void *)(a1))), v2);
        }
    }
    return (uint64_t)v2;
}

void sub_1413c6dd0(struct s_1413c6dd0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct s_1413c6dd0_32 *v4;
    uint8_t v5;

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return;
    }
    v2 = sub_140a613e0(((void *)(v1)));
    v3 = (void *)a1->f0x58_64;
    VCALL(v3, 21)(v3, 70, (uint32_t)v2, 0, 1);
    v4 = (struct s_1413c6dd0_32 *)a1->f0x60_64;
    v5 = v4->f0x30_8;
    if (__builtin_expect(!!(v5 == 4), 0)) {
        if ((v4->f0xed_8 & 1) != 0) {
            sub_1458c28f0(v4); return;
        }
    } else if (v5 == 3) {
        sub_143b68aa0(v4->f0x9c_32, a1); return;
    }
    return;
}

void sub_1413c6e50(struct s_1413c6e50_0 *a1)
{
    uint32_t local_14;

    if (a1->f0x60_64 != 0) {
        sub_1454bfed0(&local_14, *(uint32_u *)(a1->f0x58_64 + 24));
        sub_1413c74d0(((struct s_1411e3030_32 *)(a1->f0x60_64)), 1, 1, 1, 0, local_14);
        sub_140d85f50(*(uint32_u *)(a1->f0x60_64 + 96));
    }
    return;
}

uint64_t sub_1413c6eb0(struct class_1461f7650 *a1)
{
    uint32_t v1, v3;
    struct s_1413c7010_0 *v2;
    struct s_1416fe050_0 *v4;
    struct s_145757820_0 *v5;
    struct s_1413c6eb0_32 *v6;
    struct s_1413c7090_0 *v7;
    struct s_1413c6fd0_0 *v8;
    struct s_143d5bc80_0 *v9;
    uint16_t v10;
    uint64_t v11;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf116();
    v1 = a1->f0x9c_32;
    v2 = (struct s_1413c7010_0 *)sub_1400f7490(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1413c7010(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1416fe050_0 *)sub_1408a1820(v3);
    if (v4 != NULL) {
        sub_1413c6fc0(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_145757820_0 *)sub_145049640(v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_145757820(v5);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_1413c6eb0_32 *)sub_144ec8c40(v3);
    if (v6 != NULL) {
        sub_1413c6fe0(v6->f0x8_64);
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_1413c7090_0 *)sub_144f1bf10(v3);
    if (v7 != NULL) {
        sub_1413c7090(v7);
        v3 = a1->f0x9c_32;
    }
    v8 = (struct s_1413c6fd0_0 *)sub_144ec2d10(v3);
    if (v8 != NULL) {
        sub_1413c6fd0(v8);
        v3 = a1->f0x9c_32;
    }
    v9 = (struct s_143d5bc80_0 *)sub_1406ca2d0(v3);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_143d5bc80(v9);
        v3 = a1->f0x9c_32;
    }
    v10 = a1->f0xc2_16;
    v11 = sub_1413c7040(v3, v10);
    if (v10 == (uint16_t)v11) {
        return v11;
    }
    return ((uint64_t)(sub_1413c72a0(((struct class_1462e6510 *)(a1)), (uint16_t)v11)).reg[0]);
}

void sub_1413c6fc0(struct s_1416fe050_0 *a1)
{
    sub_1416fe050(a1); return;
}

void sub_1413c6fd0(struct s_1413c6fd0_0 *a1)
{
    a1->f0xfc_8 = a1->f0xfc_8 & 0xdd;
    return;
}

void sub_1413c6fe0(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 250) != 6) {
        v2 = *(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(v1 + 156)))) + 24) + 440;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xdf;
    }
    return;
}

void sub_1413c7010(struct s_1413c7010_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x12_8 & 0x10) != 0), 0)) {
        sub_140fc5030(((struct class_1465a8e60 *)(a1)), 2, 0, 0);
    }
    a1->f0x1a_8 = a1->f0x1a_8 & 0xdf;
    return;
}

int32_t sub_1413c7040(uint32_t a1, uint32_t a2)
{
    struct s_1413c7040_32 *v1;
    uint64_t v2;

    if ((uint16_t)a2 != 6) {
        return a2;
    }
    v1 = (struct s_1413c7040_32 *)sub_144eb34d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x10_8 & 0x10) != 0) {
            v2 = 2;
            return sub_145288bb0(v2);
        }
    }
    v2 = (uint32_t)(*(uint8_t *)(((char *)(sub_144f855e0(a1))) + 480) == 9) | 4;
    return sub_145288bb0(v2);
}

void sub_1413c7090(struct s_1413c7090_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v3 = 0;
        do {
            sub_1413c70d0(((struct s_1413c70d0_0 *)(a1->f0x30_64 + v3)), 1);
            v3 = v3 + 192;
        } while (v2 != v3);
    }
    return;
}

void sub_1413c70d0(struct s_1413c70d0_0 *a1, uint8_t a2)
{
    a1->f0x58_32 = (a1->f0x58_32 & 0xfffffffe) | a2;
    if (a2 == 0) {
        sub_1405d41a0(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48)); return;
    }
    if (*(uint8_t *)(a1->f0x0_64 + 14) != 1) {
        return;
    }
    sub_1413c7110(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48)); return;
}

void sub_1413c7110(void *a1, uint32_t a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1413c7140(v1, a2); return;
}

void sub_1413c7140(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_1413c7140_32 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_1413c7140_32 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), (uint32_t)a2);
        if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 1)) {
            sub_1413c7190(v1->f0x1c4_32, ((void *)(v1->f0x1c8_64)), (uint16_t)v2); return;
        }
    }
    return;
}

void sub_1413c7190(uint32_t a1, void *a2, int16_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a2 + (uint64_t)(uint32_t)a3 * 12 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    }
    return;
}

uint64_t class_1462e6510::vf116()
{
    struct s_141525020_0 *v1;
    struct s_1413c71b0_32 *v2;
    uint32_t v3, v4;

    this->vt->vf98(this, 5);
    v1 = (struct s_141525020_0 *)sub_144e29d60(this->f0x9c_32);
    if (v1 != NULL) {
        sub_141525020(v1);
    }
    sub_141524fd0(((struct s_1400016d0_33 *)(this)), 1);
    v2 = (struct s_1413c71b0_32 *)sub_1450bb780(this->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x205_8 & 1) != 0), 1)) {
        v2 = (struct s_1413c71b0_32 *)this->vt->vf61(this, 0, 0, 0);
    }
    if (this->f0x30_8 == 4) {
        return (uint64_t)v2;
    }
    this->vt->vf60(this, 2, 1, 0);
    if (this->f0x30_8 != 3) {
        this->vt->vf40(this, 0, 1, 0);
        v3 = this->f0x9c_32;
    } else {
        v4 = this->f0x9c_32;
        if (sub_144dd7510(v4) != 0) {
            v3 = v4;
        } else {
            this->vt->vf40(this, 0, 1, 0);
            v3 = this->f0x9c_32;
        }
    }
    v2 = (struct s_1413c71b0_32 *)sub_1403ddb40(v3);
    if (v2 != NULL) {
        if ((*(uint8_t *)(((char *)((void *)v2)) + 17) & 4) == 0) {
            return sub_1437ffc50(((struct s_1405fda70_34 *)(v2)));
        }
        *(uint64_u *)(((char *)((void *)v2)) + 24) = 0;
    }
    return (uint64_t)v2;
}

__regs_t sub_1413c72a0(struct s_1413c72a0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint16_t v1;
    uint64_t v2, v4, v14, v20, v21;
    void *v3, *v5, *v22;
    uint8_t v6;
    struct s_1413c72a0_32 *v7;
    int32_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v23, v24;
    bool v19;
    uint64_t local_8;

    local_8 = rsi;
    v1 = a1->f0xc2_16;
    if (v1 == (uint16_t)a2) {
        return __regs(  v1,   xmm0);
    }
    v2 = (uint16_t)a2;
    if (*(uint32_u *)&g_14a9b1208 <= (uint16_t)a2) {
        return __regs(  v1,   xmm0);
    }
    v3 = *(ptr_u *)&g_14a9b1210;
    v4 = v2 << 3;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + v4) == 0), 0)) {
        return __regs(  v1,   xmm0);
    }
    if (__builtin_expect(!!(a1->f0xc0_16 != v1), 0)) {
        a1->f0xc2_16 = a2;
        v5 = *(ptr_u *)&g_14a9b1210;
        __indirect_jump(*(uint64_u *)(((char *)(v5)) + v4),   v5,   a1,   v3,   (uint32_t)a2,   v2,   r10,   r11);
    }
    v6 = a1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = *(uint32_u *)&g_14a9b1218;
    if (*(uint32_u *)&g_14a9b1220 - *(uint32_u *)&g_14a9b121c >= v10) {
        v3 = (void *)(uint64_t)v8;
        r10 = v10;
        r11 = v6;
        a1->f0xc2_16 = a2;
        v5 = *(ptr_u *)&g_14a9b1210;
        __indirect_jump(*(uint64_u *)(((char *)(v5)) + v4),   v5,   a1,   v3,   (uint32_t)a2,   v2,   r10,   r11);
    }
    v11 = v8 | (((uint32_t)v6 & 0x1f) << 17) | ((v9 << 5) & 0xffc00000);
    v12 = v10;
    do {
        v13 = v12 - 1;
        v14 = *(uint32_u *)&g_14a9b1220;
        for (;;) {
            v15 = *(uint32_u *)(*(uint64_u *)&g_14a9b1228 + ((uint64_t)((uint32_t)v14 & v13) << 2));
            if (v15 != (uint32_t)v14) {
                v16 = *(uint32_u *)&g_14a9b1220;
                if (v15 < (uint32_t)v14) break;
                v14 = v16;
            } else {
                v17 = v14 + 1;
                v18 = atomic_cas32((uint64_t)&g_14a9b1220, (uint32_t)v14, v17);
                v19 = (uint32_t)v14 == v18;
                v20 = v19 ? v14 : (uint64_t)v18;
                if ((uint32_t)v14 == v18) {
                    v21 = (uint64_t)((uint32_t)v20 & v13) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14a9b1230 + v21) = v11;
                    v3 = *(ptr_u *)&g_14a9b1228;
                    v22 = ((char *)(v3)) + v21;
                    v23 = atomic_xchg32((uint64_t)v22, v17);
                    r10 = v13;
                    r11 = v23;
                    a1->f0xc2_16 = a2;
                    v5 = *(ptr_u *)&g_14a9b1210;
                    __indirect_jump(*(uint64_u *)(((char *)(v5)) + v4),   v5,   a1,   v3,   (uint32_t)a2,   v2,   r10,   r11);
                }
                v14 = v20;
            }
        }
        v24 = *(uint32_u *)&g_14a9b1218;
        v12 = v24;
    } while (v16 - *(uint32_u *)&g_14a9b121c < v12);
    v3 = (void *)(uint64_t)v11;
    r10 = v24;
    r11 = v15;
    a1->f0xc2_16 = a2;
    v5 = *(ptr_u *)&g_14a9b1210;
    __indirect_jump(*(uint64_u *)(((char *)(v5)) + v4),   v5,   a1,   v3,   (uint32_t)a2,   v2,   r10,   r11);
}

uint64_t class_1462e6510::class_14633e180__vf116_off1()
{
    uint8_t v1, v5;
    void *v2;
    struct s_1413c73c0_32 *v3;
    uint32_t v4;
    struct s_1413c73c0_33 *v6;
    uint64_t v7;

    if ((this->f0xb4_32 & 0x3e) != 10) {
        v1 = 0;
    } else {
        v2 = (void *)sub_144e3bfa0(this);
        v3 = (struct s_1413c73c0_32 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae383c);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = (v3->f0x70_8 & 2) >> 1;
        }
    }
    this->vf116();
    v4 = (this->f0xb4_32 >> 1) & 0x1f;
    if (__builtin_expect(!!(v4 == 7), 0)) {
        return v4;
    }
    if (v1 == 0) {
        if (v4 == 4) {
            if ((this->f0xed_8 & 1) != 0) {
                return v4;
            }
            v5 = 0;
        } else {
            if (__builtin_expect(!!(v4 == 25), 0)) {
                return v4;
            }
            v5 = this->f0xed_8 & 1;
        }
        v6 = (struct s_1413c73c0_33 *)sub_144de6230(this->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL || v5 == 0 || v6->f0x30_8 != 3), 0)) {
            v7 = 2;
        } else {
            v7 = 4;
        }
    } else {
        if (__builtin_expect(!!(sub_1450d9470(this->f0x9c_32) == 0), 0)) {
            sub_141215fe0(((struct class_1462e68f0 *)(this)), 2);
            return ((uint64_t)(sub_1415267d0(this->f0x9c_32, 72, 0)));
        }
        v7 = 21;
    }
    return sub_141215fe0(((struct class_1462e68f0 *)(this)), v7);
}

void sub_1413c74d0(struct s_1413c74d0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v11, v14;
    void *v4, *v16;
    uint64_t v8, v12, v15;
    struct s_1413c74d0_32 *v9;
    struct s_1413c74d0_33 *v10, *v13;
    struct s_1413c74d0_34 *v17;

    v1 = a5;
    v2 = a6;
    if (a2 != 0) {
        sub_1413c7770(a1, v2);
    }
    if (__builtin_expect(!!((a3 | a4) == 1 && v1 == 0), 1)) {
        v3 = a1->f0x4d0_32;
        v5 = v3 << 4;
        v4 = (void *)a1->f0x4e0_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
            v9 = ((struct s_1413c74d0_32 *)(((char *)(v4)) + (v8 + 16)));
            if (a4 == 0) {
                do {
                    v10 = (struct s_1413c74d0_33 *)v9->f0x8_64;
                    if (v10 != NULL && a3 != 0) {
                        sub_14084b010(((struct s_140047cd0_0 *)(v10)), v2);
                    }
                    if (v6 == v5) {
                        v11 = v5;
                        goto continue_b36;
                    }
                    v11 = v6 + 1;
                    for (;;) {
                        if (v11 >= v5) {
                            if (__builtin_expect(!!(v11 == v5), 1)) {
                                v11 = v5;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                        v11 = v11 + 1;
                    }
                continue_b36:
                    v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v4);
                    v9 = (struct s_1413c74d0_32 *)(v12 + 16);
                    v6 = v11;
                } while (v12 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
            } else {
                do {
                    v13 = (struct s_1413c74d0_33 *)v9->f0x8_64;
                    if (v13 != NULL) {
                        if (a3 != 0) {
                            sub_14084b010(((struct s_140047cd0_0 *)(v13)), v2);
                        }
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 19))(v13)   != 0), 0)) {
                            sub_1413c78f0(((struct s_1413c78f0_0 *)(v13)), v2);
                        }
                    }
                    if (v6 == v5) {
                        v14 = v5;
                        goto continue_b21;
                    }
                    v14 = v6 + 1;
                    for (;;) {
                        if (v14 >= v5) {
                            if (v14 == v5) {
                                v14 = v5;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                        v14 = v14 + 1;
                    }
                continue_b21:
                    v15 = ((v14 & 0xf) << 4) + ((uint64_t)(v14 >> 4) * 272 + (uint64_t)v4);
                    v9 = (struct s_1413c74d0_32 *)(v15 + 16);
                    v6 = v14;
                } while (v15 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
            }
        }
    }
    if (__builtin_expect(!!(a3 == 0 || (a1->f0xb28_8 & 1) == 0), 0)) {
        return;
    }
    v16 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v17 = ((struct s_1400535c0_34 *)(*(ptr_u *)v16));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17)   != 0) {
            v16 = ((char *)((void *)v17)) + 8;
        } else {
            break;
        }
    }
    sub_1413c77c0(((struct s_140231120_104 *)(v17)), v2);
    sub_1413c7820(((struct s_14024d260_0 *)(v17)), v2); return;
}

void sub_1413c7770(struct s_1413c7770_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1413c7770_32 *v2;

    if (__builtin_expect(!!(a1->f0x78_32 != 1 || (a1->f0xb28_8 & 1) == 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    sub_1413c7880(((struct s_1413c7880_0 *)(v2)), a2); return;
}

void sub_1413c77c0(struct s_1413c77c0_0 *a1, uint32_t a2)
{
    struct s_1413c77c0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0xb4_32 == 0), 0)) {
        return;
    }
    if (a2 != 0) {
        v1 = (struct s_1413c77c0_32 *)sub_144f61f30(a2);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x344_8 != 7), 1)) {
            v2 = *(uint32_u *)(((char *)(sub_144f61f30(a2))) + 840);
            sub_1413c8b30(((struct s_14024d4b0_34 *)(a1)), v2); return;
        }
    }
    sub_143141400(((struct s_14024d4b0_34 *)(a1))); return;
}

void sub_1413c7820(struct s_1413c7820_0 *a1, uint32_t a2)
{
    struct s_1413c7820_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0xc4_32 == 0), 0)) {
        return;
    }
    if (a2 != 0) {
        v1 = (struct s_1413c7820_32 *)sub_144f61f30(a2);
        if (v1 != NULL && v1->f0x344_8 != 7) {
            v2 = *(uint32_u *)(((char *)(sub_144f61f30(a2))) + 840);
            sub_143140a40(a1, v2); return;
        }
    }
    sub_1431411d0(a1); return;
}

void sub_1413c7880(struct s_1413c7880_0 *a1, uint32_t a2)
{
    struct s_1413c7880_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0xa4_32 | a1->f0x94_32) == 0), 0)) {
        return;
    }
    if (a2 != 0) {
        v1 = (struct s_1413c7880_32 *)sub_144f61f30(a2);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x344_8 != 7), 1)) {
            v2 = *(uint32_u *)(((char *)(sub_144f61f30(a2))) + 840);
            sub_1413c7cc0(((struct s_1413c7cc0_0 *)(a1)), v2); return;
        }
    }
    sub_1413c8320(((struct s_1413c7cc0_0 *)(a1))); return;
}

uint64_t sub_1413c78f0(struct s_1413c78f0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x11c_32 | a1->f0x10c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1413c86a0(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 264)), a2);
        return sub_1413c86a0(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 280)), a2);
    }
    return v1;
}

uint64_t sub_1413c7940(struct class_1462f7170 *a1)
{
    uint32_t v1, v3, v8, v12, v14, v20, v24, v26, v28, v36, v38;
    struct s_14136b580_0 *v2;
    struct s_14206a620_0 *v4;
    struct s_1404f2ef0_0 *v5;
    uint64_t v6, v9, v33, v35;
    struct s_1413c7940_35 *v7;
    bool v10;
    struct s_1413c7940_38 *v11;
    struct s_142970330_0 *v13;
    struct s_141adbf20_0 *v15;
    struct s_1413c7940_39 *v16;
    struct s_1431b2240_0 *v17;
    struct s_142db3800_0 *v18;
    struct s_1413c7940_40 *v19;
    struct s_1413c7940_42 *v21;
    struct s_1413c7940_43 *v22;
    struct s_143991420_0 *v23;
    struct s_1413c7940_41 *v25;
    struct s_1413c7940_44 *v27;
    struct s_141fb7440_0 *v29;
    struct s_143cca820_0 *v30;
    struct s_14179b9b0_0 *v31;
    struct s_1413c7940_45 *v32;
    struct s_142081ec0_0 *v34;
    struct s_140aa59a0_0 *v37;
    uint16_t v39;
    uint8_t local_24[4];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14136b580_0 *)sub_144ef6280(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_14136b580(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14206a620_0 *)sub_144fdf400(v3);
    if (v4 != NULL) {
        sub_14206a620(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1404f2ef0_0 *)sub_1450bcca0(v3);
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
        v7 = ((struct s_1413c7940_35 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = ((struct s_1413c7940_35 *)(*(ptr_u *)v6));
            }
            sub_1404f2ef0(v5, *(uint32_u *)(v7->f0x8_64 + 840));
        }
    }
    v8 = a1->f0x9c_32;
    v9 = sub_144e238f0(v8);
    v10 = (uint8_t)v9 != 0;
    if (!v10) {
        v11 = (struct s_1413c7940_38 *)sub_144e63d10(v8);
        if (v11 != NULL) {
            v11->f0x236_8 = v11->f0x236_8 & 0x9f;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf116();
        if ((a1->f0xb4_32 & 0x3e) != 14) {
            sub_141215fe0(((struct class_1462e68f0 *)(a1)), 10);
        }
    }
    v12 = a1->f0x9c_32;
    v13 = (struct s_142970330_0 *)sub_144fa1860(v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_142970330(v13);
        v14 = a1->f0x9c_32;
    }
    v15 = (struct s_141adbf20_0 *)sub_144eda820(v14);
    if (v15 != NULL) {
        sub_141adbf20(v15);
        v14 = a1->f0x9c_32;
    }
    v16 = (struct s_1413c7940_39 *)sub_144f12500(v14);
    if (v16 != NULL) {
        v17 = (struct s_1431b2240_0 *)v16->f0x7d0_64;
        if (v17 != NULL) {
            sub_1431b2240(v17);
            v14 = a1->f0x9c_32;
        }
    }
    v18 = (struct s_142db3800_0 *)sub_140d01e10(v14);
    if (v18 != NULL) {
        sub_142db3800(v18);
        v14 = a1->f0x9c_32;
    }
    v19 = (struct s_1413c7940_40 *)sub_1404dd490(v14);
    if (v19 != NULL) {
        sub_141fb84b0(v19->f0x8_64, ((void *)(v19->f0x18_64)));
    }
    v20 = a1->f0x9c_32;
    if ((uint8_t)v9 == 0) {
        v21 = (struct s_1413c7940_42 *)sub_144da10f0(v20);
        if (v21 != NULL) {
            v22 = (struct s_1413c7940_43 *)sub_141fda690(((void *)(v21->f0x650_64)), ((void *)(v21->f0x660_64)));
            if (v22 != NULL && (v22->f0x9fa_8 & 2) == 0) {
                sub_140a45360(v22);
            }
        }
    } else {
        v23 = (struct s_143991420_0 *)sub_144f12500(v20);
        if (v23 == NULL) {
            v24 = v20;
        } else {
            sub_1439914c0(v23, local_24);
            sub_143991420(v23, local_24);
            v24 = a1->f0x9c_32;
        }
        v25 = (struct s_1413c7940_41 *)sub_144dd7540(v24);
        if (v25 != NULL && (v25->f0xb08_8 & 7) != 0) {
            sub_144c03500(((struct s_1400016d0_33 *)(a1)), 0);
        }
    }
    v26 = a1->f0x9c_32;
    v27 = (struct s_1413c7940_44 *)sub_144dd30d0(v26);
    if (v27 == NULL) {
        v28 = v26;
    } else {
        sub_14399a530(((void *)(v27->f0x60_64)), (uint8_t)v9);
        v28 = a1->f0x9c_32;
    }
    v29 = (struct s_141fb7440_0 *)sub_144f664d0(v28);
    if (v29 != NULL) {
        sub_141fb7440(v29);
        v28 = a1->f0x9c_32;
    }
    v30 = (struct s_143cca820_0 *)sub_144da6540(v28);
    if (v30 != NULL) {
        sub_143cca820(v30);
        v28 = a1->f0x9c_32;
    }
    v31 = (struct s_14179b9b0_0 *)sub_144edb7b0(v28);
    if (v31 != NULL) {
        sub_14179b9b0(v31);
        v28 = a1->f0x9c_32;
    }
    v32 = (struct s_1413c7940_45 *)sub_14531ddb0(v28);
    if (v32 != NULL) {
        v33 = sub_140a178a0(v28);
        v32->f0x648_32 = (v32->f0x648_32 & 0xfffffffc) | (uint32_t)v33;
        v28 = a1->f0x9c_32;
    }
    v34 = (struct s_142081ec0_0 *)sub_140c7ff90(v28);
    if (v34 != NULL) {
        sub_142081ec0(v34);
        v28 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_140445480(v28) != 0) {
        sub_141a3e770(v28);
        v28 = a1->f0x9c_32;
    }
    v35 = sub_1439a9160(((struct s_1439a9160_0 *)(sub_140bb8540(v28))));
    if (v10) {
        return v35;
    }
    sub_141fda6a0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    v36 = a1->f0x9c_32;
    v37 = (struct s_140aa59a0_0 *)sub_144e591d0(v36);
    if (v37 == NULL) {
        v38 = v36;
    } else {
        sub_140aa59a0(v37, 1, 0);
        v38 = a1->f0x9c_32;
    }
    v39 = a1->f0xc2_16;
    v35 = sub_1416e5ea0(v38, v39);
    if (v39 != (uint16_t)v35) {
        return ((uint64_t)(sub_1413c72a0(((struct class_1462e6510 *)(a1)), (uint16_t)v35)).reg[0]);
    }
    return v35;
}

void sub_1413c7cc0(struct s_1413c7cc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v15, v16, v17, v18, v19, v21, v23, v24, v25, v28, v29, v31,
        v35, v36, v37, v38, v39;
    void *v2, *v10, *v12, *v14, *v22, *v30, *v32, *v34;
    uint64_t v6, v20, v26, v40;
    struct s_1413c7cc0_32 *v7;
    struct s_1413c7cc0_33 *v13;
    struct s_1413c7cc0_34 *v27;
    struct s_1413c7cc0_35 *v33;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];

    local_54 = a2;
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = a1->f0x90_32;
    v2 = (void *)a1->f0x98_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 400), 0)) {
        local_50 = (uint64_t)&a1->f0x90_32;
        v7 = ((struct s_14004cb50_0 *)(((char *)(v2)) + (v6 + 16)));
        v8 = v3;
        do {
            v9 = v7->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v7->f0x10_64;
                v11 = v9;
                v12 = v10;
                for (;;) {
                    v13 = ((struct s_140001550_33 *)(*(ptr_u *)v10));
                    if (v13 != NULL) {
                        if (__builtin_expect(!!(v13->f0x4_32 != local_54), 0)) {
                            v10 = ((char *)(v10)) + 8;
                            goto L_b10;
                        }
                        sub_14131d9d0(v13);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 8);
                        v11 = v7->f0xc_32;
                    }
                    *(uint64_u *)v10 = 0;
                    v14 = ((char *)(v10)) + 8;
                    memmove(v10, v14, ((uint64_t)v11 << 3) + v7->f0x10_64 - (uint64_t)v14);
                    v15 = v7->f0xc_32 - 1;
                    v7->f0xc_32 = v15;
                    v11 = v15;
                    v12 = (void *)v7->f0x10_64;
                L_b10:
                    if ((uint64_t)v10 == (uint64_t)v12 + ((uint64_t)v11 << 3)) break;
                }
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    if (__builtin_expect(!!(v4 == v8), 0)) {
                        v8 = v4;
                        goto continue_b27;
                    }
                    for (;;) {
                        v16 = v4 + 1;
                        if (__builtin_expect(!!(v16 >= v8), 1)) {
                            if (v16 == v8) break;
                            v4 = v16;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                v4 = v16;
                                goto continue_b27;
                            }
                            v4 = v16;
                        }
                    }
                    v4 = v8;
                    goto continue_b27;
                }
            }
            if (__builtin_expect(!!(v4 != v8), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v17 = v4 + 1;
                    if (v8 == v17) {
                        v4 = v8;
                        break;
                    }
                    v4 = v17;
                }
            }
            sub_1413c8120(((struct s_140003fc0_0 *)(local_50)), v4);
            v2 = (void *)a1->f0x98_64;
            v18 = a1->f0x90_32 << 4;
            if (v4 == v18) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v18;
                        break;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v8 = v18;
                        v4 = v8;
                        break;
                    }
                    v4 = v19;
                }
            }
        continue_b27:
            v20 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
            v7 = (struct s_1413c7cc0_32 *)(v20 + 16);
        } while (v20 != (uint64_t)(a1->f0x90_32 & 0xfffffff) * 400 + a1->f0x98_64);
    }
    v21 = a1->f0xa0_32;
    v22 = (void *)a1->f0xa8_64;
    v23 = v21 << 4;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    } else {
        v24 = 0;
    }
    v26 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
    if (v26 == (uint64_t)(v21 & 0xfffffff) * 400) {
        sub_140644920(((struct s_140005030_32 *)(local_48)));
        return;
    }
    local_50 = (uint64_t)&a1->f0xa0_32;
    v27 = ((struct s_14004cb50_0 *)(((char *)(v22)) + (v26 + 16)));
    v28 = v23;
    for (;;) {
        v29 = v27->f0xc_32;
        if (__builtin_expect(!!(v29 != 0), 1)) {
            v30 = (void *)v27->f0x10_64;
            v31 = v29;
            v32 = v30;
            do {
                v33 = ((struct s_140001550_33 *)(*(ptr_u *)v30));
                if (__builtin_expect(!!(v33 != NULL), 0)) {
                    if (v33->f0x4_32 != local_54) {
                        v30 = ((char *)(v30)) + 8;
                        continue;
                    }
                    sub_14131d9d0(v33);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 8);
                    v31 = v27->f0xc_32;
                }
                *(uint64_u *)v30 = 0;
                v34 = ((char *)(v30)) + 8;
                memmove(v30, v34, ((uint64_t)v31 << 3) + v27->f0x10_64 - (uint64_t)v34);
                v35 = v27->f0xc_32 - 1;
                v27->f0xc_32 = v35;
                v31 = v35;
                v32 = (void *)v27->f0x10_64;
            } while ((uint64_t)v30 != (uint64_t)v32 + ((uint64_t)v31 << 3));
            if (v31 != 0) {
                if (v24 == v28) {
                    v28 = v24;
                    goto L_b60;
                }
                for (;;) {
                    v36 = v24 + 1;
                    if (v36 >= v28) {
                        if (v36 == v28) break;
                        v24 = v36;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                            v24 = v36;
                            goto L_b60;
                        }
                        v24 = v36;
                    }
                }
                v24 = v28;
                goto L_b60;
            }
        }
        if (v24 != v28) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
                v37 = v24 + 1;
                if (v28 == v37) {
                    v24 = v28;
                    break;
                }
                v24 = v37;
            }
        }
        sub_1413c8120(((struct s_140003fc0_0 *)(local_50)), v24);
        v22 = (void *)a1->f0xa8_64;
        v38 = a1->f0xa0_32 << 4;
        if (v24 != v38) {
            for (;;) {
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))), 0)) {
                    v28 = v38;
                    break;
                }
                v39 = v24 + 1;
                if (v38 == v39) {
                    v28 = v38;
                    v24 = v28;
                    break;
                }
                v24 = v39;
            }
        } else {
            v28 = v24;
        }
    L_b60:
        v40 = (uint64_t)(v24 >> 4) * 400 + (uint64_t)v22 + (uint64_t)(v24 & 0xf) * 24;
        v27 = (struct s_1413c7cc0_34 *)(v40 + 16);
        if (v40 == (uint64_t)(a1->f0xa0_32 & 0xfffffff) * 400 + a1->f0xa8_64) break;
    }
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void sub_1413c8120(struct s_1413c8120_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26, v29, v30, v33;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v28, *v31, *v32;
    uint128_t v8, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 24;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 24;
            *(uint32_u *)(((char *)(v22)) + 16) = *(uint32_u *)v13;
            sub_14082a380(((struct s_14082a380_0 *)(((char *)(v22)) + 24)), ((struct s_14082a380_0 *)(((char *)(v13)) + 8)));
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 24;
            v28 = ((char *)(v7)) + v26 * 24;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)(((char *)(v27)) + 16);
            ((struct s_14082a380_0 * (*)(FD_ANYARGS))sub_14082a380)(((char *)(v28)) + 24, ((char *)(v27)) + 24, __noarg);
            v2 = v4;
            v3 = v25;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v3;
    v30 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v29 + v30) = 128;
    v31 = (void *)(v30 + v29 * 24);
    *(uint32_u *)(((char *)(v31)) + 28) = 0;
    v32 = ((char *)(v31)) + 32;
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)(((char *)(v31)) + 24) = 0;
    *(uint64_u *)v32 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1413c8320(struct s_1413c8320_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12, v14, v16, v17, v18, v22, v24, v26;
    void *v2, *v9, *v11, *v15, *v23, *v25;
    uint64_t v6, v13, v19, v28, v29, v30;
    struct s_1413c8320_32 *v7;
    struct s_1413c8320_33 *v20;
    struct s_140486740_0 *v21;
    bool v27;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = a1->f0x90_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x98_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_14004cb50_0 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = v8;
                do {
                    v11 = *(ptr_u *)v9;
                    if (v11 != NULL) {
                        sub_14131d9d0(v11);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 8);
                        v10 = v7->f0xc_32;
                    }
                    *(uint64_u *)v9 = 0;
                    v9 = ((char *)(v9)) + 8;
                } while ((uint64_t)v9 != ((uint64_t)v10 << 3) + v7->f0x10_64);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b19;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (__builtin_expect(!!(v12 == v3), 1)) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b19:
            v13 = (uint64_t)(v12 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v12 & 0xf) * 24;
            v7 = (struct s_1413c8320_32 *)(v13 + 16);
            v4 = v12;
        } while (v13 != (uint64_t)(a1->f0x90_32 & 0xfffffff) * 400 + a1->f0x98_64);
    }
    v14 = a1->f0xa0_32;
    v15 = (void *)a1->f0xa8_64;
    v16 = v14 << 4;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    } else {
        v17 = 0;
    }
    v19 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
    if (__builtin_expect(!!(v19 != (uint64_t)(v14 & 0xfffffff) * 400), 0)) {
        v20 = ((struct s_14004cb50_0 *)(((char *)(v15)) + (v19 + 16)));
        v21 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144));
        for (;;) {
            v22 = v20->f0xc_32;
            local_50 = (uint64_t)v21;
            if (v22 != 0) {
                v23 = (void *)v20->f0x10_64;
                v24 = v22;
                do {
                    v25 = *(ptr_u *)v23;
                    if (v25 != NULL) {
                        sub_14131d9d0(v25);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 8);
                        v24 = v20->f0xc_32;
                    }
                    *(uint64_u *)v23 = 0;
                    v23 = ((char *)(v23)) + 8;
                } while ((uint64_t)v23 != ((uint64_t)v24 << 3) + v20->f0x10_64);
            }
            if (__builtin_expect(!!(v17 != v16), 0)) {
                v26 = v17 + 1;
                for (;;) {
                    v27 = v26 == v16;
                    if (v26 >= v16) {
                        if (v27) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) goto L_b38;
                    v26 = v26 + 1;
                }
                v26 = v16;
            } else {
                v26 = v16;
            }
        L_b38:
            v28 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v15 + (uint64_t)(v26 & 0xf) * 24;
            v20 = (struct s_1413c8320_33 *)(v28 + 16);
            v21 = (struct s_140486740_0 *)local_50;
            if (v28 == (uint64_t)(a1->f0xa0_32 & 0xfffffff) * 400 + a1->f0xa8_64) break;
            v17 = v26;
        }
    } else {
        v21 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144));
    }
    sub_140486740(v21);
    v29 = a1->f0x98_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    sub_140486740(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 160)));
    v30 = a1->f0xa8_64;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        sub_144d9c130(v30);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

uint64_t sub_1413c86a0(struct s_1413c86a0_0 *a1, uint32_t a2)
{
    struct s_1413c86a0_32 *v1;
    struct s_1413c86a0_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v13, v14, v15, v19, v21, v22, v23, v24, v25, v27, v29, v30, v31,
        v35;
    void *v5, *v16, *v20, *v28;
    uint64_t v9, v26, v32, v37;
    struct s_1413c86a0_35 *v10;
    struct s_1413c86a0_36 *v12;
    struct s_1413c86a0_37 *v17;
    struct s_1413c86a0_38 *v18;
    struct s_1413c86a0_39 *v33;
    struct s_145757840_0 *v34;
    bool v36;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (struct s_1413c86a0_32 *)sub_144f61f30(a2);
        if (v1 != NULL) {
            if (__builtin_expect(!!(v1->f0x344_8 != 7), 1)) {
                v2 = (struct s_1413c86a0_33 *)sub_144f61f30(a2);
                if (__builtin_expect(!!(v2 == NULL || v2->f0x344_8 == 7), 0)) {
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)(((char *)(sub_144f61f30(a2))) + 840);
                }
                v4 = a1->f0x0_32;
                v5 = (void *)a1->f0x8_64;
                local_58 = v3;
                v6 = v4 << 4;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v7 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                        v8 = v7 + 1;
                        if (v6 == v8) {
                            v7 = v6;
                            break;
                        }
                        v7 = v8;
                    }
                }
                local_54 = a2;
                v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
                if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) {
                    return sub_140644920(((struct s_140005030_32 *)(local_48)));
                }
                v10 = ((struct s_1413c86a0_35 *)(((char *)(v5)) + (v9 + 16)));
                v11 = v6;
                for (;;) {
                    v12 = (struct s_1413c86a0_36 *)v10->f0x8_64;
                    if (v12 == NULL) {
                        if (__builtin_expect(!!(v7 != v11), 1)) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v13 = v7 + 1;
                                if (v11 == v13) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v13;
                            }
                        }
                        sub_1457578d0(a1, v7);
                        v14 = a1->f0x0_32 << 4;
                        v5 = (void *)a1->f0x8_64;
                        if (v7 != v14) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v11 = v14;
                                    break;
                                }
                                v15 = v7 + 1;
                                if (v14 == v15) {
                                    v11 = v14;
                                    v7 = v11;
                                    break;
                                }
                                v7 = v15;
                            }
                        } else {
                            v11 = v7;
                        }
                    } else {
                        if (v12->f0xc_32 != 0) {
                            local_50 = (uint64_t)a1;
                            v16 = (void *)v12->f0x10_64;
                            do {
                                if (*(uint64_u *)v16 != 0) {
                                    v17 = (struct s_1413c86a0_37 *)sub_144f61f30(local_54);
                                    if (v17 == NULL || v17->f0x344_8 == 7) {
                                        v18 = ((struct s_140001550_33 *)(*(ptr_u *)v16));
                                        if (v18 == NULL) goto L_1413c87f7;
                                    } else {
                                        v18 = ((struct s_140001550_33 *)(*(ptr_u *)v16));
                                        if (v18->f0x4_32 != local_58) {
                                            v19 = v12->f0xc_32;
                                            v16 = ((char *)(v16)) + 8;
                                            continue;
                                        }
                                    }
                                    sub_14131d9d0(v18);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 8);
                                }
                            L_1413c87f7:
                                *(uint64_u *)v16 = 0;
                                v20 = ((char *)(v16)) + 8;
                                memmove(v16, v20, ((uint64_t)v12->f0xc_32 << 3) + v12->f0x10_64 - (uint64_t)v20);
                                v21 = v12->f0xc_32 - 1;
                                v12->f0xc_32 = v21;
                                v19 = v21;
                            } while ((uint64_t)v16 != ((uint64_t)v19 << 3) + v12->f0x10_64);
                            a1 = (struct s_1413c86a0_0 *)local_50;
                            if (v19 != 0) {
                                if (v7 == v11) {
                                    v11 = v7;
                                    goto continue_b39;
                                }
                                for (;;) {
                                    v22 = v7 + 1;
                                    if (v22 >= v11) {
                                        if (v22 == v11) break;
                                        v7 = v22;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                            v7 = v22;
                                            goto continue_b39;
                                        }
                                        v7 = v22;
                                    }
                                }
                                v7 = v11;
                                goto continue_b39;
                            }
                            v12 = (struct s_1413c86a0_36 *)v10->f0x8_64;
                            if (v12 == NULL) goto L_b33;
                        }
                        sub_145757840(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                    L_b33:
                        v10->f0x8_64 = 0;
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v23 = v7 + 1;
                                if (v11 == v23) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v23;
                            }
                        }
                        sub_1457578d0(a1, v7);
                        v5 = (void *)a1->f0x8_64;
                        v24 = a1->f0x0_32 << 4;
                        if (v7 == v24) {
                            v11 = v7;
                        } else {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v11 = v24;
                                    break;
                                }
                                v25 = v7 + 1;
                                if (v24 == v25) {
                                    v11 = v24;
                                    v7 = v11;
                                    break;
                                }
                                v7 = v25;
                            }
                        }
                    }
                continue_b39:
                    v26 = ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + (uint64_t)v5);
                    if (v26 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64) {
                        return sub_140644920(((struct s_140005030_32 *)(local_48)));
                    }
                    v10 = (struct s_1413c86a0_35 *)(v26 + 16);
                }
            }
        }
    }
    v27 = a1->f0x0_32;
    v29 = v27 << 4;
    v28 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4);
    if (__builtin_expect(!!(v32 != (uint64_t)(v27 & 0xfffffff) * 272), 0)) {
        v33 = ((struct s_1413c86a0_35 *)(((char *)(v28)) + (v32 + 16)));
        do {
            v34 = (struct s_145757840_0 *)v33->f0x8_64;
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                sub_145757840(v34);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 24);
            }
            v33->f0x8_64 = 0;
            if (v30 == v29) {
                v35 = v29;
                goto continue_b53;
            }
            v35 = v30 + 1;
            for (;;) {
                v36 = v35 == v29;
                if (__builtin_expect(!!(v35 >= v29), 0)) {
                    if (v36) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto continue_b53;
                v35 = v35 + 1;
            }
            v35 = v29;
        continue_b53:
            v37 = ((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + (uint64_t)v28);
            v33 = (struct s_1413c86a0_39 *)(v37 + 16);
            v30 = v35;
        } while (v37 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    }
    sub_140fda900(a1);
    return sub_140644920(((struct s_140005030_32 *)(local_48)));
}

void sub_1413c8b30(struct s_1413c8b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v14, v18, v19, v20, v21, v22;
    void *v2, *v12, *v13, *v15, *v17;
    uint64_t v7, v23;
    struct s_1413c8b30_32 *v8;
    struct s_1431415d0_0 *v9;
    struct s_1413c8b30_33 *v16;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];

    local_54 = a2;
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = a1->f0xb0_32;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = local_54;
    } else {
        v5 = local_54;
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v6 = v4 + 1;
            if (v3 == v6) {
                v4 = v3;
                break;
            }
            v4 = v6;
        }
    }
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_140644920(((struct s_140005030_32 *)(local_48)));
        return;
    }
    v8 = ((struct s_14004cb50_0 *)(((char *)(v2)) + (v7 + 16)));
    v9 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176));
    v10 = v3;
    do {
        v11 = v8->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v8->f0x10_64;
            v13 = v12;
            v14 = v11;
            do {
                v15 = *(ptr_u *)v12;
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    local_50 = (uint64_t)v9;
                } else {
                    v16 = ((struct s_140001550_33 *)(*(ptr_u *)v15));
                    if (__builtin_expect(!!(v16 != NULL && v16->f0x4_32 != v5), 1)) {
                        v12 = ((char *)(v12)) + 8;
                        continue;
                    }
                    local_50 = (uint64_t)v9;
                    sub_14024d710(v16);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                    v14 = v8->f0xc_32;
                }
                *(uint64_u *)v12 = 0;
                v17 = ((char *)(v12)) + 8;
                memmove(v12, v17, ((uint64_t)v14 << 3) + v8->f0x10_64 - (uint64_t)v17);
                v5 = local_54;
                v9 = (struct s_1431415d0_0 *)local_50;
                v18 = v8->f0xc_32 - 1;
                v8->f0xc_32 = v18;
                v14 = v18;
                v13 = (void *)v8->f0x10_64;
            } while ((uint64_t)v12 != (uint64_t)v13 + ((uint64_t)v14 << 3));
            if (v14 != 0) {
                if (v4 == v10) {
                    v10 = v4;
                    goto continue_b21;
                }
                for (;;) {
                    v19 = v4 + 1;
                    if (v19 >= v10) {
                        if (v19 == v10) break;
                        v4 = v19;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                            v4 = v19;
                            goto continue_b21;
                        }
                        v4 = v19;
                    }
                }
                v4 = v10;
                goto continue_b21;
            }
        }
        if (v4 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                v20 = v4 + 1;
                if (v10 == v20) {
                    v4 = v10;
                    break;
                }
                v4 = v20;
            }
        }
        sub_1431415d0(v9, v4);
        v2 = (void *)a1->f0xb8_64;
        v21 = a1->f0xb0_32 << 4;
        if (v4 != v21) {
            v5 = local_54;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                    v10 = v21;
                    break;
                }
                v22 = v4 + 1;
                if (v21 == v22) {
                    v10 = v21;
                    v4 = v10;
                    break;
                }
                v4 = v22;
            }
        } else {
            v5 = local_54;
            v10 = v4;
        }
    continue_b21:
        v23 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_1413c8b30_32 *)(v23 + 16);
    } while (v23 != (uint64_t)(a1->f0xb0_32 & 0xfffffff) * 400 + a1->f0xb8_64);
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}
