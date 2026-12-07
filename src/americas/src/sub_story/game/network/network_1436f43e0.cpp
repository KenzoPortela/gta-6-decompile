#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/text/text_1426f9480.h"
#include "americas/src/sub_story/game/physics/physics_142d53d70.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_1430a9d60.h"
#include "americas/src/sub_story/game/peds/peds_1433284e0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/task/ai_1436f0e00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/renderer/renderer_144552230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"

struct class_1464b6040 *class_1464b6040::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint32_t a4)
{
    void *v1;
    bool v2;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xf556f2b6, a2, a3);
    v1 = ((char *)((void *)this)) + 2432;
    this->vt = ((struct class_1464b6040_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)v1))->ctor();
    this->vt = ((struct class_1464b6040_vtbl *)((void *)&g_1464b6040));
    this->f0xb00_8 = 0;
    v2 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) != 2;
    sub_1436f3f10(((struct class_1464b6000 *)(v1)), a4, v2);
    return this;
}

struct class_1464ebb30 *sub_1436f4460(struct class_1464ebb30 *a1, uint32_t a2)
{
    struct s_1436f4460_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    a1->vt = ((struct class_1464ebb30_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)a1 + 2432)))->dtor();
    ((struct class_146488ca0 *)((struct class_146488ca0 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_1464b6040__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x47c7af02) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464b6040__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x47c7af02;
    return a2;
}

int32_t class_1464b6040::vf50(void *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1436f4580_32 *v3;

    v1 = this->f0x70_32;
    v2 = ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf5(a2, v1, v1 - 2 < 5);
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1438581d0(v4, 0x14000) == 0) {
        if ((uint8_t)sub_145430e70(v4, 119) == 0) {
            v5 = this->f0x9d8_32;
            v6 = v2;
        } else {
            v5 = 4;
            v6 = 74;
            this->f0x9d8_32 = v5;
        }
    } else {
        v5 = 5;
        v6 = 890;
        this->f0x9d8_32 = v5;
    }
    if (__builtin_expect(!!((uint8_t)sub_1436f4a70(v5) != 0), 0)) {
        this->vf63(v3);
        return v6;
    }
    if (v6 != 2) {
        if (v6 != 614) {
            return v6;
        }
        return this->f0x70_32;
    }
    if (this->f0xb00_8 != 0) {
        return 2;
    }
    v6 = 2;
    this->vf63(v3);
    return v6;
}

uint64_t class_1464b6040::vf58(void *a2)
{
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf2(a2);
    sub_1436f4810(this, ((void *)(*(uint64_u *)a2)));
    return sub_1436f4a80(this, *(uint32_u *)(*(uint64_u *)a2 + 156));
}

void class_1464b6040::vf59()
{
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf4(); return;
}

void class_1464b6040::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1436f4690_32 *v2;
    void *v3, *v4;

    v1 = sub_144dd7540(a2->f0x9c_32);
    v2 = (struct s_1436f4690_32 *)sub_140d4def0(this->f0x58_32);
    if (__builtin_expect(!!(v2 == NULL || v1 == 0), 0)) {
        return;
    }
    if (this->f0xb00_8 != 0) {
        return;
    }
    if ((uint8_t)sub_1436f4a70(this->f0x9d8_32) == 0) {
        sub_143330f70(((struct s_140050480_36 *)(v2)));
        v3 = (void *)(v1 + 1361);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x80;
        sub_141591a20(a2, v2, (uint32_t)sub_1450e1ce0(v2->f0x9c_32, a2, 1, 1, 0), 13, 0);
    } else {
        v4 = (void *)(v1 + 1362);
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    }
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf3();
    this->f0xb00_8 = 1;
    sub_143328520(0xc2fd74e5, 1); return;
}

void sub_1436f4760(struct class_146488ca0 *a1, struct s_1436f18e0_1 *a2, void *a3)
{
    class_146488ca0__vf71(a1, a2, a3);
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)a1 + 2432)))->vf1(a2); return;
}

int32_t sub_1436f4790(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = -(uint32_t)a3;
    v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 2584;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}

int32_t sub_1436f47d0(struct s_1436f47d0_0 *a1)
{
    return a1->f0x9d8_32;
}

void class_1464b6040::vf165(struct s_1400016d0_33 *a2)
{
    sub_1436f4810(this, a2);
    sub_1436f42e0(((struct class_1464b6000 *)(((char *)((void *)this)) + 2432)), a2, ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 48))); return;
}

void sub_1436f4810(struct class_1464b6040 *a1, void *a2)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7, v12;
    uint64_t v4, v5;
    uint128_t v8, v13, v14;
    float v9, v10, v11;
    uint32_t local_134;
    uint8_t local_130[176];
    uint8_t local_70[20];

    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    sub_141b83610(((struct s_140b4ce50_0 *)(local_70)), 0xd596b322);
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)local_70));
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_130)));
    *(ptr_u *)&local_130[168] = a2;
    *(uint32_u *)&local_130[88] = 0;
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < 0x2c18d991) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x2c18d991) {
                    sub_1451e3fc0(&local_134, v1, v6);
                    v3 = local_134;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    *(uint32_u *)&local_130[72] = 1;
    *(uint32_u *)&local_130[76] = v3;
    *(uint32_u *)&local_130[92] = 0xbf800000;
    if (a1->f0x9f4_8 != 1) {
        sub_140952dd0(((struct s_140005030_32 *)(local_130)), 0x67fe49ea, 0.0f);
        v8 = 0;
    } else {
        v9 = a1->f0x9dc_f32;
        sub_140952dd0(((struct s_140005030_32 *)(local_130)), 0x67fe49ea, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v9), 0, 32) & insert128(0xbea2f983, as_u32(f32_fma(v9, -0.31830987f, 1.0f)), 0, 32)));
        v10 = a1->f0x9dc_f32;
        v11 = f32_max_x86(a1->f0x9e0_f32, 0.01f);
        v8 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v11, v10)))) / v11), 0, 32);
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_130)), 0xdf8e2223, v8);
    v12 = a1->f0x9d8_32;
    if (v12 == 3) {
        v13 = 0x3f800000;
    } else {
        v13 = 0;
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_130)), 0x7976324e, v13);
    if ((v12 & 0xfffffffe) == 2) {
        v14 = 0x3f800000;
    } else {
        v14 = a1->f0x9ec_32;
    }
    if (a1->f0xb00_8 == 0) {
        v14 = ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x3f666666, as_u32(f32_min_x86(0.9f, as_f32((uint32_t)v14))), 0, 32);
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_130)), 0xdad686f4, v14);
    sub_140952e10(((struct s_140952e10_0 *)(local_130)), 0);
    return;
}

int8_t sub_1436f4a70(uint32_t a1)
{
    return (a1 & 0xfffffffe) == 4;
}

uint64_t sub_1436f4a80(struct class_1464b6040 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = sub_144e6ea40(a2);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1d = 1;
        sub_140264ac0(v2, 0xe4f252c9, &local_1d, 5);
        local_1c = a1->f0x9c0_32;
        v1 = sub_14017c310(v2, 0xefe06202, &local_1c, 5);
    }
    return v1;
}

struct class_1464b6570 *class_1464b6570::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v3;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xef0c005c, a2, a3);
    v1 = ((char *)((void *)this)) + 2432;
    this->vt = ((struct class_1464b6570_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)v1))->ctor();
    this->vt = ((struct class_1464b6570_vtbl *)((void *)&g_1464b6570));
    *(uint128_t *)(((char *)((void *)this)) + 2816) = 0;
    this->f0xb10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2840) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2856) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 2864) = 0xffffffff00000000;
    v2 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c);
    v3 = (uint8_t)sub_1436e89e0() != 0 ? (uint32_t)(v2 != 2) : 2;
    sub_1436f3f10(((struct class_1464b6000 *)(v1)), a4, v3);
    this->f0xa18_8 = this->f0xa18_8 | 4;
    sub_1436f4bf0(this);
    this->f0xb30_32 = 5000;
    this->f0xb34_32 = *(uint32_u *)&g_14abbef40;
    sub_142f71b60(0x4af9b458, 0x2710, 0xfffffff3);
    return this;
}

void sub_1436f4bf0(struct class_1464b6570 *a1)
{
    a1->f0xb2c_32 = 1;
    return;
}

struct class_1464b6570 *class_1464b6570::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_1436f4c00_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->f0xb1c_32 = 0;
    v1 = this->f0xb20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb18_32 = 0;
    this->f0xb20_64 = 0;
    this->vt = ((struct class_1464b6570_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->dtor();
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_1464b6570__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6699a746) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464b6570__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6699a746;
    return a2;
}

int32_t class_1464b6570::vf50(void *a2)
{
    struct s_1436f4d50_32 *v1;
    uint64_t v2;
    struct s_140603290_0 *v3;
    uint32_t v4;

    v1 = (struct s_1436f4d50_32 *)sub_140d4def0(this->f0x58_32);
    if (v1 == NULL) {
        this->f0x9d8_32 = 5;
        v2 = 33;
    } else {
        v3 = (struct s_140603290_0 *)sub_1450572a0(v1->f0x9c_32);
        if (v3 == NULL) {
            this->f0x9d8_32 = 5;
            v2 = 77;
        } else {
            if (this->f0xb0c_8 == 0) {
                if ((uint8_t)sub_140603290(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
                    this->f0x9d8_32 = 5;
                    return 896;
                }
            }
            if (__builtin_expect(!!(*(uint64_u *)a2 == *(uint64_u *)&g_14ab56e38), 0)) {
                v4 = this->f0x70_32;
                if (v4 != 1) {
                    v2 = v4;
                } else {
                    if (__builtin_expect(!!(this->f0xb2c_32 != 1), 0)) {
                        return 1;
                    }
                    v2 = ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf5(a2, 1, 0);
                }
                if ((uint32_t)v2 == 2) {
                    if (this->f0xb0c_8 != 0) {
                        v2 = 2;
                    } else {
                        this->vf63(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
                        sub_1436f5230(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
                        v2 = 2;
                    }
                } else if ((uint32_t)v2 == 614) {
                    v2 = this->f0x70_32;
                }
            } else {
                this->f0x9d8_32 = 5;
                v2 = 73;
            }
        }
    }
    return v2;
}

uint64_t class_1464b6570::vf58(void *a2)
{
    struct s_1436f4e50_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_1436f4e50_32 *)sub_140d4def0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436f4e50_32 *)sub_1450572a0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0xb2c_32;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf2(a2);
        if (this->f0xb04_32 == 0) {
            this->f0xb04_32 = *(uint32_u *)&g_14abbef40;
        }
    } else if (v2 == 0) {
        if ((uint8_t)sub_1436f5410(this) != 0) {
            this->f0xb0d_8 = 1;
            this->f0xb2c_32 = 1;
        }
    }
    sub_1436f5230(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    sub_1436f55a0(this, *(uint32_u *)(*(uint64_u *)a2 + 156));
    v3 = this->f0xb34_32;
    v1 = (struct s_1436f4e50_32 *)sub_1407caee0(this->f0xb30_32, (uint32_t)v3);
    if (__builtin_expect(!!(((v3 > -1) & (uint8_t)(uint64_t)v1) == 1), 1)) {
        v1 = (struct s_1436f4e50_32 *)sub_142f71b60(0xfc1c7056, 0x2710, 0xfffffff3);
        this->f0xb34_32 = 0xffffffff;
    }
    return (uint64_t)v1;
}

void class_1464b6570::vf59()
{
    uint32_t v1, v3, v4;
    struct s_1436f4f40_32 *v2;
    void *v5, *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = this->f0xb28_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf4(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                local_10 = 0;
                local_18 = 0;
                sub_144552250(v6, 3, this->f0x9d8_32, 0.0, 0, ((uint64_t)(&local_18)), ((uint64_t)(&local_10)), 0, 0);
            }
        }
    }
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf4(); return;
}

uint64_t class_1464b6570::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436f4ff0_32 *v1;
    struct s_1436f4ff0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1436f4ff0_34 *v5;

    v1 = (struct s_1436f4ff0_32 *)sub_140d4def0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xb0c_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436f4ff0_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 4) == 0), 0)) {
        v3 = sub_144dc06c0(this->f0xb04_32);
        v2->f0x58_32 = v2->f0x58_32 | (2 - (uint32_t)((uint32_t)v3 < 3001));
        sub_140407ee0(v2, 0, 0, -1.0f);
        v2->f0x80_8 = 1;
        v2->f0x84_64 = 1;
        v4 = v2->f0x10_32;
        if ((v4 >> 12) & 1) {
            v2->f0x10_32 = v4 & 0xffffefff;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 12);
            }
        }
        sub_1457f6890(v1->f0x9c_32);
        sub_143331110();
    }
    v5 = (struct s_1436f4ff0_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x554_8 = v5->f0x554_8 | 0x80;
    }
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf3();
    this->f0xb0c_8 = 1;
    ((__regs_t (*)(FD_ANYARGS))sub_141591a20)(a2, v1, (uint32_t)sub_1450e1ce0(v1->f0x9c_32, a2, 1, 1, 0), 12, 0,   &v1);
    return (uint64_t)v1;
}

void class_1464b6570::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436f5120_33 *v1;
    struct s_140cefbe0_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1436f5120_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v1->f0x554_8 = v1->f0x554_8 & 0x7f;
    }
    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1b7_8 = a2->f0x1b7_8 | 2;
    if (this->f0xb2c_32 == 1) {
        ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf1(a2);
        v2 = (struct s_140cefbe0_0 *)sub_140d4def0(this->f0x58_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ec33c0(v2) == 0) {
                v3 = *(uint64_u *)&g_146df5b88;
                v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v4;
                sub_140cefbe0(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.061035156f) + 5000, 1);
            }
        }
    }
    return;
}

uint64_t class_1464b6570::vf165(struct s_1400016d0_33 *a2)
{
    sub_1436f42e0(((struct class_1464b6000 *)(((char *)((void *)this)) + 2432)), a2, ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 48)));
    sub_1436f5230(this, a2);
    return sub_142f71c50();
}

void sub_1436f5230(struct class_1464b6570 *a1, struct s_142d53fc0_0 *a2)
{
    struct s_1409b35f0_0 *v1;
    bool v2, v11;
    struct s_1436f5230_32 *v3;
    uint32_t v4, v9, v10;
    float v5, v6, v7, v8, v13, v14;
    uint64_t v12;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (struct s_1409b35f0_0 *)sub_140d4def0(a1->f0x58_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0xb28_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a1->f0x9e0_f32;
    v6 = a1->f0x9dc_f32;
    v7 = a1->f0x9e8_f32;
    v8 = a1->f0x9e4_f32;
    v9 = a1->f0x9ec_32;
    v10 = a1->f0x9d8_32 & 0xfffffffe;
    if (v10 == 2) {
        sub_1409b35f0(v1, 0);
    }
    if (!v2) {
        v11 = v10 == 2;
        if (v11 || a1->f0xb2c_32 == 1) {
            v12 = sub_144dc06c0(a1->f0xb04_32);
            sub_142d53fc0(a2, v1, (uint32_t)v12, v11);
        }
    }
    if (v10 == 2) {
        v9 = 0x3f800000;
    }
    v13 = f32_max_x86(v7, 0.01f);
    v14 = f32_max_x86(v5, 0.01f);
    local_80 = a1->f0xaa8_64;
    local_88 = a1->f0xa88_64;
    sub_144552250(v1, a1->f0xb2c_32, a1->f0x9d8_32, a1->f0x9f0_32, v9, ((uint64_t)(&local_88)), ((uint64_t)(&local_80)), 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(v14, v6))) / v14, 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(v13, v8))) / v13);
    return;
}

int8_t sub_1436f5410(struct class_1464b6570 *a1)
{
    uint32_t v1, v20;
    float v2, v5, v7, v8, v12, v13, v14, v15, v17;
    int32_t v3, v4, v11;
    uint64_t v6;
    bool v9, v16, v19;
    void *v10, *v18;
    uint64_t local_20;

    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_20, *(uint16_u *)&g_14ab7a5b4, *(uint8_t *)&g_14ab7a5b6);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), v1));
    if (!(0.0f >= v2)) {
        if (a1->f0xb0e_8 != 0) {
            return 0;
        }
        v3 = a1->f0xb1c_32;
        if (v3 < 1) {
            return 0;
        }
        v4 = a1->f0xb00_32;
        if (v4 >= v3) {
            return 0;
        }
        v5 = *(float_u *)&g_14a943774;
        v6 = a1->f0xb20_64 + ((uint64_t)(uint32_t)v4 << 3);
        if (__builtin_expect(!!(v2 >= *(float_u *)v6 && *(float_u *)(v6 + 4) >= v2), 1)) {
            v7 = a1->f0xb10_f32;
            v8 = v5 * 3.9999838f;
            if (!(1.0f > v7)) {
                if (!(v7 > 1.0f)) goto L_b14;
                v7 = v7 - v8;
                v9 = !(1.0f > v7);
            } else {
                v7 = v7 + v8;
                v9 = !(v7 > 1.0f);
            }
            a1->f0xb10_f32 = v7;
            if (!v9) {
                v10 = ((char *)((void *)a1)) + 2832;
                *(uint32_u *)v10 = 0x3f800000;
                goto L_b25;
            }
        L_b14:
            if (v7 == 1.0f) goto L_b25;
        }
        if (!(v2 > 0.0f)) {
            v11 = v4;
            return v11 >= v3;
        }
        v12 = a1->f0xb10_f32;
        v13 = v5 * 0.99999905f;
        if (!(1.0f > v12)) {
            if (!(v12 > 1.0f)) {
                v14 = v12;
                goto L_b23;
            }
            v15 = v12 - v13;
            v14 = v15;
            v16 = !(1.0f > v15);
        } else {
            v17 = v12 + v13;
            v14 = v17;
            v16 = !(v17 > 1.0f);
        }
        a1->f0xb10_f32 = v14;
        if (!v16) {
            v18 = ((char *)((void *)a1)) + 2832;
            *(uint32_u *)v18 = 0x3f800000;
            goto L_b25;
        }
    L_b23:
        v19 = f32_unordered(v14, 1.0f);
        if (f32_lessgreater(v14, 1.0f) || v19) {
            v11 = v4;
            return v11 >= v3;
        }
    L_b25:
        v20 = v4 + 1;
        a1->f0xb00_32 = v20;
        a1->f0xb0e_8 = 1;
        v11 = v20;
        return v11 >= v3;
    }
    a1->f0xb0e_8 = 0;
    a1->f0xb10_32 = 0;
    return 0;
}

void sub_1436f55a0(struct class_1464b6570 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint8_t local_19;

    v1 = sub_144e6ea40(a2);
    if (v1 != 0 && a1->f0xb2c_32 == 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        sub_14017c310(v2, 0xae8c0f0e, ((char *)((void *)a1)) + 2832, 5);
        local_19 = 1;
        sub_140264ac0(v2, 0xbb0bf1a0, &local_19, 5);
    }
    return;
}

struct class_1464b6aa0 *class_1464b6aa0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint64_t a5)
{
    struct class_1463b0070 *v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1436f5620_32 *v4;
    bool v6;

    v1 = (struct class_1463b0070 *)a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xa0a304fe, a2, a3);
    v2 = ((char *)((void *)this)) + 2432;
    this->vt = ((struct class_1464b6aa0_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)v2))->ctor();
    this->vt = ((struct class_1464b6aa0_vtbl *)((void *)&g_1464b6aa0));
    this->f0xb00_32 = 0x1ffff;
    if (v1 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xb00_32 = v3;
    this->f0xb04_8 = this->f0xb04_8 & 0xe2;
    v6 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) != 2;
    sub_1436f3f10(((struct class_1464b6000 *)(v2)), a4, v6);
    this->f0xb04_8 = this->f0xb04_8 | 2;
    return this;
}

int8_t class_1464b6aa0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8f594ed7) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464b6aa0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8f594ed7;
    return a2;
}

int32_t class_1464b6aa0::vf50(void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (!((uint8_t)sub_1438581d0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0x14000) == 0)) {
        this->f0x9d8_32 = 5;
        v2 = 890;
    } else {
        v1 = this->f0x70_32;
        v2 = ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf5(a2, v1, v1 - 2 < 5);
        if ((uint32_t)v2 == 2) {
            sub_1436f5910(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v2 = 2;
        } else if ((uint32_t)v2 == 614) {
            sub_1436f5910(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v2 = this->f0x70_32;
        } else if ((uint32_t)v2 == 287) {
            sub_1436f5910(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0);
            v2 = 287;
        }
    }
    return v2;
}

uint64_t class_1464b6aa0::vf58(void *a2)
{
    struct s_142f89bf0_0 *v1;
    uint8_t v2, v3, v4, v5;
    uint32_t v6;
    uint32_t local_2c;

    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf2(a2);
    sub_1436f5cb0(this, *(uint64_u *)a2);
    v1 = (struct s_142f89bf0_0 *)sub_142f71b60(0xb5dbe3c5, 0x2710, 0xfffffff3);
    v2 = this->f0xb04_8;
    v3 = v2;
    if ((v2 & 2) == 0) {
        return (uint64_t)v1;
    }
    v4 = this->f0x9b5_8;
    v5 = (v2 & 4) == 0;
    if (v5 != v4) {
        v1 = (struct s_142f89bf0_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | (v5 ^ v4));
        this->f0xb04_8 = (v3 & 0xfb) | (v4 << 2);
        return (uint64_t)v1;
    }
    v1 = (struct s_142f89bf0_0 *)sub_1436e8210(this->f0xb00_32);
    if (v1 == NULL) {
        this->f0xb04_8 = (v3 & 0xfb) | (v4 << 2);
        return (uint64_t)v1;
    }
    v6 = v4 != 0 ? (uint32_t)0x549c1962 : 0xdc54a818;
    sub_1436e8e40(&local_2c, *(uint32_u *)(*(uint64_u *)a2 + 156));
    if (local_2c != v6) {
        v1 = (struct s_142f89bf0_0 *)sub_142fca200(v1, v6);
    } else {
        v1 = (struct s_142f89bf0_0 *)sub_142f89bf0(v1);
    }
    v3 = this->f0xb04_8;
    this->f0xb04_8 = (v3 & 0xfb) | (v4 << 2);
    return (uint64_t)v1;
}

void class_1464b6aa0::vf59(void *a2)
{
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf4();
    sub_1436f5910(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xb04_8 & 0x10) >> 4)); return;
}

void sub_1436f58f0(void *a1, struct s_1436f42e0_1 *a2)
{
    sub_1436f42e0(((struct class_1464b6000 *)(((char *)(a1)) + 2432)), a2, ((struct s_1400ca9a0_35 *)(((char *)(a1)) + 48))); return;
}

void sub_1436f5910(struct class_1464b6aa0 *a1, struct s_1436f5a10_1 *a2, uint32_t a3)
{
    struct s_1436f5910_32 *v1, *v7;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1436f5910_34 *v4;
    struct s_1436f5910_33 *v6;

    if (__builtin_expect(!!((a1->f0xb04_8 & 1) != 0), 1)) {
        return;
    }
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)a1 + 2432)))->vf3();
    v1 = (struct s_1436f5910_32 *)sub_1436e8210(a1->f0xb00_32);
    if (v1 == NULL) {
        a1->f0xb04_8 = (((uint8_t)a3 << 4) | (a1->f0xb04_8 & 0xee)) + 1;
        sub_1436f5a10(a1, a2); return;
    }
    v2 = v1->f0x158_64;
    v3 = v1->f0x3a4_32;
    if ((uint8_t)a3 == 0) {
        sub_142fecad0(v2, v3, 2);
        v4 = (struct s_1436f5910_34 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = 0x9ab0e48f;
        } else {
            v4->f0x1b_8 = v4->f0x1b_8 | 0x10;
            v5 = 0x9ab0e48f;
        }
    } else {
        sub_142fecad0(v2, v3, 1);
        v6 = (struct s_1436f5910_33 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = 0x50a4e0a7;
        } else {
            v6->f0x10_8 = v6->f0x10_8 | 0x40;
            v5 = 0x50a4e0a7;
        }
    }
    sub_142fca200(((struct s_1404f4ef0_43 *)(v1)), v5);
    v7 = (struct s_1436f5910_32 *)v1->f0x150_64;
    if (!(((uint64_t)v7 >> 20) & 1)) {
        v1->f0x150_64 = (uint64_t)v7 | 0x100000;
    }
    a1->f0xb04_8 = (((uint8_t)a3 << 4) | (a1->f0xb04_8 & 0xee)) + 1;
    sub_1436f5a10(a1, a2); return;
}

uint64_t sub_1436f5a10(struct s_1436f5a10_0 *a1, struct s_1436f5a10_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v3, v8, v12;
    struct s_1436f5a10_32 *v2;
    struct s_1436f5a10_35 *v4;
    struct s_1436f5a10_36 *v5;
    uint16_t v6;
    struct s_1430a9d60_1 *v7;
    struct s_1436f5a10_33 *v9;
    struct s_1436f5a10_34 *v10;
    uint32_t v11, v14;
    uint64_t v13;
    uint8_t local_44[9];
    uint8_t local_38[32];

    v1 = a1->f0xb04_8;
    if ((v1 & 8) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0xb04_8 = v1 | 8;
    v2 = (struct s_1436f5a10_32 *)sub_14139c7b0(a1->f0x58_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!(v3 == 4), 1)) {
        v4 = (struct s_1436f5a10_35 *)sub_144fbbe70(v2->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v2 = (struct s_1436f5a10_32 *)v4;
        } else {
            v5 = (struct s_1436f5a10_36 *)v4->f0x40_64;
            v6 = v5->f0x20_16;
            if (v6 == 10 || v6 == 6) {
                v7 = (struct s_1430a9d60_1 *)sub_140c82270(v5->f0x18_64);
                return sub_1430a9d60(v2->f0x9c_32, v7, a2, 0xde83e501);
            }
            v2 = (struct s_1436f5a10_32 *)v5;
        }
    } else if (v3 != 2) {
        v2 = (struct s_1436f5a10_32 *)(uint64_t)v3;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
        v11 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v12 = (a1->f0xb04_8 >> 4) & 1;
        v13 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v14 = *(uint32_u *)(v10->f0x28_64 + (v13 << 2));
        *(uint32_u *)local_44 = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_44[4] = v13 + ((v14 << 5) & 0xffc00000) + 0x40000;
        *(uint8_t *)&local_44[8] = v12;
        *(ptr_u *)local_38 = local_44;
        *(ptr_u *)&local_38[8] = (void *)sub_1436f5b90;
        *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        ((__regs_t (*)(FD_ANYARGS))sub_141591a20)(a2, v2, 0, 15, 0,   &v2);
    }
    return (uint64_t)v2;
}

void sub_1436f5b90(struct s_1436f5b90_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8;
    struct s_1436f5b90_32 *v3;
    void *v6, *v12;
    struct s_1436f5b90_33 *v9;
    struct class_1462b03e0 *v13;
    uint8_t local_e0[208];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146230160 *)((struct class_146230160 *)local_e0))->ctor(((struct s_14003d350_38 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), ((struct s_14003d350_38 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), a1->f0x8_8);
            v13->vt->vf1(v13, local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        }
    }
    return;
}

void sub_1436f5cb0(struct class_1464b6aa0 *a1, uint64_t a2)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v4, v7, v8, v12;
    int32_t v3;
    uint64_t v5, v6;
    float v9, v10, v11;
    uint128_t v13, v14;
    uint32_t local_144;
    uint8_t local_140[20];
    uint8_t local_128[176];

    if (a1->f0x9f4_8 != 1) {
        return;
    }
    *(uint64_u *)local_140 = 0;
    *(uint64_u *)&local_140[8] = 0xffffffff00000000;
    *(uint32_u *)&local_140[16] = 0;
    sub_141b83610(((struct s_140b4ce50_0 *)(local_140)), 0x2b927dc0);
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)local_140));
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_128)));
    *(uint64_u *)&local_128[168] = a2;
    *(uint32_u *)&local_128[88] = 0;
    v2 = a1->f0x9f8_32 - 7 < 2 ? (uint32_t)0x6d6b58a : 0xb302cd3f;
    v3 = (uint32_t)sub_145352f90(v1);
    if (v3 < 1) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v1, v7);
            if (v8 < v2) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v2) {
                    sub_1451e3fc0(&local_144, v1, v7);
                    v4 = local_144;
                    goto L_b11;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b11:
    *(uint32_u *)&local_128[72] = 1;
    *(uint32_u *)&local_128[76] = v4;
    *(uint32_u *)&local_128[92] = 0xbf800000;
    v9 = a1->f0x9dc_f32;
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0x67fe49ea, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v9), 0, 32) & insert128(0xbea2f983, as_u32(f32_fma(v9, -0.31830987f, 1.0f)), 0, 32)));
    v10 = f32_max_x86(a1->f0x9e0_f32, 0.01f);
    if (__builtin_expect(!!(0.0f > v9), 1)) {
        v11 = 0.0f;
    } else {
        v11 = f32_min_x86(v10, v9);
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0xdf8e2223, 1.0f - v11 / v10);
    v12 = a1->f0x9d8_32;
    if ((v12 & 0xfffffffe) == 2) {
        v13 = 0x3f800000;
    } else {
        v13 = a1->f0x9ec_32;
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0xdad686f4, v13);
    if (v12 == 3) {
        v14 = 0x3f800000;
    } else {
        v14 = 0;
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0x7976324e, v14);
    sub_140952e10(((struct s_140952e10_0 *)(local_128)), 0);
    return;
}

struct class_1464b6fd0 *class_1464b6fd0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    void *v1;
    bool v2;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x18476421, a2, a3);
    v1 = ((char *)((void *)this)) + 2432;
    this->vt = ((struct class_1464b6fd0_vtbl *)((void *)&g_1464ebb30));
    ((struct class_1464b6000 *)((struct class_1464b6000 *)v1))->ctor();
    this->vt = ((struct class_1464b6fd0_vtbl *)((void *)&g_1464b6fd0));
    this->f0xb00_16 = 256;
    this->f0xb04_32 = 0;
    v2 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) != 2;
    sub_1436f3f10(((struct class_1464b6000 *)(v1)), 3, v2);
    return this;
}
