#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eeea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/script/script_141f98870.h"
#include "americas/src/sub_story/game/audio/audio_14205f530.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/peds/peds_1439a8860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

struct class_146278f50 *class_146278f50::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146278f50_vtbl *)((void *)&g_146278f50));
    this->f0x10_32 = 207;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146288400 *class_146288400::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288400_vtbl *)((void *)&g_146288400));
    this->f0x10_32 = 246;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

void sub_1426a4c20(uint64_t a1, struct s_1426a4c20_1 *a2)
{
    struct s_1426a4c20_32 *v1;
    struct s_141961940_0 *v2;
    uint64_t v3, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1426a4c20_32 *)VCALL(a2, 57)(a2);
    v2 = (struct s_141961940_0 *)sub_1404e2c40(a2->f0xf4_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    if (sub_1450975b0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v4 = sub_1435fe6f0(v1, v2);
        if ((uint32_t)v4 != 0) {
            sub_141b97610(((struct s_140871b90_0 *)(a2)), (uint32_t)v4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
    }
    return;
}

struct class_146279fa0 *class_146279fa0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146279fa0_vtbl *)((void *)&g_146279fa0));
    this->f0x10_32 = 208;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_14627a510 *class_14627a510::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627a510_vtbl *)((void *)&g_14627a510));
    this->f0x10_32 = 209;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146265950 *class_146265950::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146265950_vtbl *)((void *)&g_146265950));
    this->f0x10_32 = 180;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146272800 *class_146272800::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146272800_vtbl *)((void *)&g_146272800));
    this->f0x10_32 = 88;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_146286e40 *class_146286e40::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146286e40_vtbl *)((void *)&g_146286e40));
    this->f0x10_32 = 655;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_1462622f0 *class_1462622f0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462622f0_vtbl *)((void *)&g_1462622f0));
    this->f0x10_32 = 158;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_146266430 *class_146266430::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146266430_vtbl *)((void *)&g_146266430));
    this->f0x10_32 = 182;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_1462a3700 *class_1462a3700::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a3700_vtbl *)((void *)&g_1462a3700));
    this->f0x10_32 = 630;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1426a5010(void)
{
    return 165;
}

int32_t class_1462a3700::vf8()
{
    struct s_1426a5020_32 *v1;
    uint64_t v2;

    v1 = (struct s_1426a5020_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v2 = sub_144edcba0(v1);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

int8_t class_1462a3700__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb5f0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb5f4;
    return 1;
}

uint128_t class_1462a3700__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb5d4, *(float_u *)&g_1477bb5dc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a3700 *class_1462a3700::vf140()
{
    struct class_1462a3700 *v1;

    v1 = (struct class_1462a3700 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a3700 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a3700__vf147(void)
{
    return (uint64_t)&g_1477bb5c0;
}

struct class_1462a3700 *class_1462a3700::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a3700_vtbl *)((void *)&g_1462a3700));
    this->f0x10_32 = 630;
    return this;
}

int8_t class_146266430__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4db8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b4dbc;
    return 1;
}

uint128_t class_146266430__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b4d9c, *(float_u *)&g_1477b4da4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int32_t sub_1426a5180(void)
{
    return 235;
}

int8_t class_1462622f0::vf8()
{
    uint32_t v1, v4, v5, v8, v11, v12;
    uint64_t v2, v9;
    struct s_1426a5190_32 *v3;
    void *v6, *v7, *v13;
    struct s_1426a5190_33 *v10;

    if ((uint8_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8() != 0) {
        return 1;
    }
    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 1;
    }
    v8 = this->f0xf4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 1;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return 1;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        return 1;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 != NULL) {
        if (*(uint8_t *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 48) == 3 && (*(uint8_t *)(((char *)(v7)) + 237) & 1) != 0) {
            return sub_144e23920(*(uint32_u *)(((char *)(v7)) + 156));
        }
    }
    return 1;
}

int32_t class_1462622f0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v5, v6, v8, v12, v13;
    uint64_t v2, v4, v7, v9, v10, v14;
    struct s_1426a52c0_32 *v3;
    struct s_1426a52c0_33 *v11;

    if (a3->f0x40_32 != this->f0x10_32) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v1 = a3->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    v8 = a3->f0x70_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    v14 = sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v4 == v7 && v10 == v14) {
        return 0;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}

void class_1462622f0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426a5410_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_1426a5410_34 *v4;
    uint8_t v8;
    struct s_1426a5410_33 *v9;

    a3->f0x0_32 = 9;
    v1 = (struct s_1426a5410_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    sub_140886cc0(a3, v1); return;
}

int8_t class_1462622f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4518;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b451c;
    return 1;
}

uint128_t class_1462622f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b44fc, *(float_u *)&g_1477b4504);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462622f0 *class_1462622f0::vf140()
{
    struct class_1462622f0 *v1;

    v1 = (struct class_1462622f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462622f0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462622f0__vf147(void)
{
    return (uint64_t)&g_1477b44e8;
}

int32_t class_1462622f0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5;
    struct s_1426a55c0_32 *v6;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a2, 57)(a2);
    if (v2 == 0) {
        v3 = __clobbered_rcx;
    } else {
        v4 = this->f0xf0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return 0;
        }
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x30_32;
        v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (__builtin_expect(!!(v2 != ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64)), 1)) {
            return 0;
        }
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

struct class_1462622f0 *class_1462622f0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462622f0_vtbl *)((void *)&g_1462622f0));
    this->f0x10_32 = 158;
    return this;
}

int8_t class_146286e40__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b9428;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b942c;
    return 1;
}

uint128_t class_146286e40__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b940c, *(float_u *)&g_1477b9414);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int32_t class_146286e40::vf136(void *a2)
{
    struct class_146286e40 *self = this;
    uint64_t v1, v8, v10;
    uint128_t v2, v3, v4;
    struct s_1426a5710_32 *v5;
    struct s_1426a5710_33 *v6;
    uint32_t v7;
    void *v9;
    struct s_1426a5710_34 *v11;
    struct s_1426a5710_35 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(self)))));
    if (v1 == 0) {
        self = NULL;
        return (uint64_t)self;
    }
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_48, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        self = NULL;
        return (uint64_t)self;
    }
    v5 = (struct s_1426a5710_32 *)sub_140886700(self);
    if (v5 == NULL) {
        self = NULL;
        return (uint64_t)self;
    }
    if (v5->f0x30_8 != 2) {
        self = NULL;
        return (uint64_t)self;
    }
    v6 = (struct s_1426a5710_33 *)sub_14205f530(v5);
    if (v6 == NULL) {
        self = NULL;
        return (uint64_t)self;
    }
    v7 = v6->f0x9c_32;
    v8 = sub_144eb3780(v7);
    if (v8 != 0) {
        v9 = (void *)(v8 + 64);
        v10 = ((uint64_t)(sub_144eb37f0(v9)));
        self = (struct class_146286e40 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
        if (v10 == (uint64_t)a2) {
            return (uint64_t)self;
        }
        if (((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v9))))) == (uint64_t)a2) {
            return (uint64_t)self;
        }
    }
    v11 = (struct s_1426a5710_34 *)sub_144fc0920(v7);
    if (v11 == NULL) {
        self = NULL;
        return (uint64_t)self;
    }
    v12 = (struct s_1426a5710_35 *)sub_140113b50(v11->f0x14_32, ((void *)(v11->f0x18_64)));
    if (__builtin_expect(!!(v12 != NULL && v12 == a2), 1)) {
        if (v12->f0x30_8 == 3) {
            self = (struct class_146286e40 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
            return (uint64_t)self;
        }
    }
    self = NULL;
    return (uint64_t)self;
}

struct class_146286e40 *class_146286e40::vf140()
{
    struct class_146286e40 *v1;

    v1 = (struct class_146286e40 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146286e40 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146286e40__vf147(void)
{
    return (uint64_t)&g_1477b93f8;
}

struct class_146286e40 *class_146286e40::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146286e40_vtbl *)((void *)&g_146286e40));
    this->f0x10_32 = 655;
    return this;
}

int32_t sub_1426a58c0(void)
{
    return 95;
}

int32_t class_146272800::vf8()
{
    uint64_t rbx;
    struct s_144efd1d0_0 *v1;
    uint32_t v2;
    struct s_1426a58d0_32 *v3;

    v1 = (struct s_144efd1d0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1426a58d0_32 *)sub_1409ebac0(v1);
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 != 2);
        }
    }
    return v2;
}

int32_t class_146272800::vf55(struct s_1400016d0_33 *a2)
{
    struct s_1426a5900_32 *v1;
    struct s_1426a5900_33 *v2;
    struct s_144ef62d0_0 *v3;

    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ef6160(a2) == 0), 0)) {
            return 63;
        }
    }
    v1 = (struct s_1426a5900_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 != NULL && v1->f0x30_8 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32) == 0), 1)) {
            return 49;
        }
    }
    v2 = (struct s_1426a5900_33 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v2 != NULL) {
        v3 = (struct s_144ef62d0_0 *)sub_144e59150(v2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v3, 0) != 0) {
            return 12;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

uint64_t class_146272800::vf56(struct class_1463b7370 *a2, void *a3)
{
    struct s_1426a59a0_32 *v1;
    uint32_t v2, v6, v7, v10, v13, v14, v18, v19, v22;
    uint64_t v3, v5, v15, v17;
    struct s_1426a59a0_36 *v4;
    uint8_t v8, v12, v20;
    struct s_1426a59a0_34 *v9;
    struct s_1426a59a0_33 *v11;
    struct s_1426a59a0_37 *v16;
    struct s_1426a59a0_35 *v21;

    *(uint32_u *)a3 = 23;
    v1 = (struct s_1426a59a0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = (struct s_1426a59a0_33 *)sub_145234970(v1, 0, 0);
    if (v11 == NULL) {
        v12 = v1->f0x30_8;
        v13 = v1->f0x9c_32;
        v11 = (struct s_1426a59a0_33 *)sub_144fc0fb0(v12, v13);
        if (v11 == NULL) {
            if (v12 != 2) {
                return (uint64_t)v11;
            }
            v1 = (struct s_1426a59a0_32 *)sub_144eb3780(v13);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v11 = (struct s_1426a59a0_33 *)sub_14503f360(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)));
            if (v11 == NULL) {
                return (uint64_t)v11;
            }
        }
    }
    v14 = a2->f0x118_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (v17 != (uint64_t)v11) {
        v20 = v11->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v11 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        v1 = (struct s_1426a59a0_32 *)(uint64_t)v22;
    } else {
        v1 = (struct s_1426a59a0_32 *)v11;
    }
    return (uint64_t)v1;
}

int32_t class_146272800::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v5;
    struct s_1426a5bb0_32 *v2;
    uint32_t v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1426a5bb0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        v1 = 333;
    } else {
        v3 = sub_140886700(this);
        if (v3 == 0) {
            v1 = 65;
        } else {
            if (*(uint8_t *)(v3 + 48) == 2) {
                if ((uint8_t)(*(uint8_t *)(v3 + 250) - 9) < 3) {
                    return 487;
                }
            }
            v4 = a2->f0x9c_32;
            v5 = sub_144ef6280(v4);
            if (v5 != 0) {
                if (*(int8_t *)(v5 + 26) < 0 || *(int8_t *)(v5 + 166) < 0) {
                    return 357;
                }
            }
            if ((uint8_t)sub_144e52850(v4) != 0) {
                v1 = 61;
            } else if ((uint8_t)sub_144db7b20(v4) != 0) {
                v1 = 9;
            } else if ((uint8_t)sub_144db7b20(v2->f0x9c_32) != 0) {
                v1 = 9;
            } else {
                v1 = (uint8_t)sub_144fe0120(a2, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
            }
        }
    }
    return v1;
}

int32_t sub_1426a5cb0(struct s_140d27d10_0 *a1, struct s_1426a5cb0_1 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_1426a5cb0_32 *v3;

    if (a2 == NULL) {
        sub_140d27cf0(a1, a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(a1, a2);
        return 7;
    }
    v1 = ((uint64_t)(sub_145245780(a1)));
    if (v1 != 0) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1426a5cb0_32 *)sub_1452b35c0(v2, ((void *)(v1)));
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(a1, a2);
    return 7;
}

int8_t class_146272800__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6a78;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6a7c;
    return 1;
}

uint128_t class_146272800__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6a5c, *(float_u *)&g_1477b6a64);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146272800 *class_146272800::vf140()
{
    struct class_146272800 *v1;

    v1 = (struct class_146272800 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146272800 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146272800__vf147(void)
{
    return (uint64_t)&g_1477b6a48;
}

struct class_146272800 *class_146272800::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146272800_vtbl *)((void *)&g_146272800));
    this->f0x10_32 = 88;
    return this;
}

int32_t sub_1426a5e00(void)
{
    return 245;
}

int32_t class_146265950::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4, v11;
    uint32_t v2, v3, v6, v7;
    struct s_1426a5e10_32 *v5;
    void *v8, *v9;
    struct s_1426a5e10_33 *v10;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((this->f0x112_8 & 4) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = this->f0xf0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return v2;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return v2;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return v2;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return v2;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return v2;
        }
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        if (*(uint8_t *)(((char *)(v9)) + 48) == 2) {
            v10 = (struct s_1426a5e10_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v9)) + 156));
            if (v10 != NULL) {
                if ((uint8_t)sub_144e52850(v10->f0x9c_32) != 0) {
                    v11 = sub_1401781c0(*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 32) + 1036));
                    v2 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                }
            }
        }
    }
    return v2;
}

uint64_t sub_1426a5ef0(struct class_14625f770 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426a5ef0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
                return sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
            }
        }
    }
    return 0;
}

int8_t class_146265950__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4c48;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b4c4c;
    return 1;
}

uint128_t class_146265950__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b4c2c, *(float_u *)&g_1477b4c34);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146265950 *class_146265950::vf140()
{
    struct class_146265950 *v1;

    v1 = (struct class_146265950 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146265950 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146265950__vf147(void)
{
    return (uint64_t)&g_1477b4c18;
}

struct class_146265950 *class_146265950::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146265950_vtbl *)((void *)&g_146265950));
    this->f0x10_32 = 180;
    return this;
}

int32_t sub_1426a6040(void)
{
    return 90;
}

int32_t class_14627a510::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426a6050_32 *v1;
    uint32_t v2;
    struct s_1426a6050_33 *v3;
    uint128_t local_38;

    v1 = (struct s_1426a6050_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144efb010(v2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = (struct s_1426a6050_33 *)sub_144fc0590(v2);
    if (v3 != NULL) {
        local_38 = 0;
        if ((uint8_t)sub_1439a8860(((struct s_1401141c0_0 *)(v3)), ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_38))) != 0 && (v3->f0x204_8 & 0x20) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    }
    sub_1414029f0(a2, 8, v1);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_14627a510__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b76b0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b76b4;
    return 1;
}

uint128_t class_14627a510__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b7694, *(float_u *)&g_1477b769c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14627a510 *class_14627a510::vf140()
{
    struct class_14627a510 *v1;

    v1 = (struct class_14627a510 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627a510 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14627a510__vf147(void)
{
    return (uint64_t)&g_1477b7680;
}

struct class_14627a510 *class_14627a510::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627a510_vtbl *)((void *)&g_14627a510));
    this->f0x10_32 = 209;
    return this;
}

int32_t sub_1426a61d0(void)
{
    return 89;
}

int32_t class_146279fa0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426a61e0_32 *v1;
    uint32_t v2;
    struct s_1426a61e0_33 *v3;
    uint128_t local_38;

    v1 = (struct s_1426a61e0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144efb010(a2->f0x9c_32) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = (struct s_1426a61e0_33 *)sub_144fc0590(v2);
    if (v3 != NULL) {
        local_38 = 0;
        if ((uint8_t)sub_1439a8860(((struct s_1401141c0_0 *)(v3)), ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_38))) != 0 && (v3->f0x204_8 & 0x10) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    }
    sub_1414029f0(a2, 8, v1);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146279fa0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b75f8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b75fc;
    return 1;
}

uint128_t class_146279fa0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b75dc, *(float_u *)&g_1477b75e4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146279fa0 *class_146279fa0::vf140()
{
    struct class_146279fa0 *v1;

    v1 = (struct class_146279fa0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146279fa0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146279fa0__vf147(void)
{
    return (uint64_t)&g_1477b75c8;
}

struct class_146279fa0 *class_146279fa0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146279fa0_vtbl *)((void *)&g_146279fa0));
    this->f0x10_32 = 208;
    return this;
}

int32_t sub_1426a6360(struct s_1426a6360_0 *a1, struct s_14060c420_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426a6360_32 *v3;

    v1 = a1->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_14060c420(((struct class_146265ec0 *)(a1)), a2);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_14060c420(((struct class_146265ec0 *)(a1)), a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_14060c420(((struct class_146265ec0 *)(a1)), a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_14060c420(((struct class_146265ec0 *)(a1)), a2);
    }
    if (__builtin_expect(!!((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a2), 1)) {
        return sub_14060c420(((struct class_146265ec0 *)(a1)), a2);
    }
    return 0;
}

float class_146289450__vf121(void)
{
    return *(float_u *)&g_1477b985c;
}

int8_t sub_1426a63f0(struct s_1426a63f0_0 *a1, struct s_1426a63f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v6, v7, v8, v12, v13;
    uint64_t v3, v4, v9, v10, v14;
    struct s_1426a63f0_32 *v5;
    struct s_1426a63f0_33 *v11;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || a1->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = a1->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v4 != VCALL(a2, 57)(a2)) {
        return 0;
    }
    v8 = a1->f0xf4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    v14 = VCALL(a2, 131)(a2);
    if (v10 == v14) {
        return 1;
    }
    return 0;
}

int32_t class_146288400__vf3(void)
{
    return 290;
}

int32_t class_146288400::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7, v10, v12, v18, v19, v21, v23, v25, v26;
    struct s_1426a6550_32 *v5;
    void *v8, *v9, *v16, *v27;
    struct s_1426a6550_33 *v11;
    struct s_1426a6550_34 *v13;
    struct s_1426a6550_35 *v14;
    uint16_t v15;
    struct s_1426a6550_36 *v17;
    struct s_1426a6550_38 *v20;
    struct s_1426a6550_40 *v22;
    struct s_1426a6550_41 *v24;
    struct s_1426a6550_42 *v28;
    uint8_t local_48[8];

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v11 = (struct s_1426a6550_33 *)sub_1450e1520(v10);
    if (v11 == NULL) {
        return v2;
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_48)), ((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v9)) + 32))), v10, 0);
    v12 = *(uint32_u *)&local_48[4];
    v13 = (struct s_1426a6550_34 *)sub_1452f7180(v12);
    v2 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return v2;
    }
    v14 = (struct s_1426a6550_35 *)v13->f0x10_64;
    if ((int8_t)v14->f0x34a_8 > -1) {
        return v2;
    }
    v15 = v13->f0x118_16;
    if (v15 == 0) {
        return v2;
    }
    v16 = (void *)v13->f0x110_64;
    v17 = ((struct s_1426a6550_36 *)(*(ptr_u *)v16));
    if (v17 == NULL || *(uint32_u *)(v17->f0x10_64 + 28) - 7 > 1) {
        return v2;
    }
    v18 = (uint32_t)sub_140b734e0(*(uint32_u *)local_48, v12);
    if (v18 >= v15) {
        v19 = v14->f0x28_32;
    } else {
        v20 = ((struct s_1426a6550_38 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v18 << 3))));
        if (v20 == NULL) {
            v19 = v14->f0x28_32;
        } else {
            v21 = *(uint32_u *)(v20->f0x10_64 + 224);
            if (v21 != 0) {
                v19 = v21;
            } else {
                v19 = v14->f0x28_32;
            }
        }
    }
    if (v19 != 3) {
        return 0;
    }
    v22 = (struct s_1426a6550_40 *)v11->f0x88_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = v22->f0x18_32;
    if (v23 == 0x1ffff) {
        return 0;
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0) {
        return 0;
    }
    if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
        v27 = (void *)v24->f0x0_64;
        if (v27 != NULL) {
            v28 = (struct s_1426a6550_42 *)sub_14536abf0(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
            if (v28 != NULL && (v28->f0x23_8 & 0x20) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_1426a6740(uint64_t a1, struct class_1463b7370 *a2, void *a3)
{
    *(uint32_u *)a3 = 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 6;
    return;
}

int8_t class_146288400__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b9b58;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b9b5c;
    return 1;
}

uint128_t class_146288400__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b9b3c, *(float_u *)&g_1477b9b44);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146288400 *class_146288400::vf140()
{
    struct class_146288400 *v1;

    v1 = (struct class_146288400 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146288400 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146288400__vf147(void)
{
    return (uint64_t)&g_1477b9b28;
}

struct class_146288400 *class_146288400::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288400_vtbl *)((void *)&g_146288400));
    this->f0x10_32 = 246;
    return this;
}

int32_t sub_1426a6820(void)
{
    return 275;
}

int8_t class_146287e90__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b9aa0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b9aa4;
    return 1;
}

uint128_t class_146287e90__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b9a84, *(float_u *)&g_1477b9a8c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int32_t class_1462794c0::vf3()
{
    return (uint32_t)this->f0x130_8 + 69;
}

uint64_t class_1462794c0__vf147(void)
{
    return (uint64_t)&g_1477b7458;
}

int8_t class_146278f50__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b73d0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b73d4;
    return 1;
}

uint128_t class_146278f50__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b73b4, *(float_u *)&g_1477b73bc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_146278f50::vf120()
{
    sub_145245780(((struct class_14626b050 *)(this)));
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

struct class_146278f50 *class_146278f50::vf140()
{
    struct class_146278f50 *v1;

    v1 = (struct class_146278f50 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146278f50 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146278f50__vf147(void)
{
    return (uint64_t)&g_1477b73a0;
}

struct class_146278f50 *class_146278f50::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146278f50_vtbl *)((void *)&g_146278f50));
    this->f0x10_32 = 207;
    return this;
}
