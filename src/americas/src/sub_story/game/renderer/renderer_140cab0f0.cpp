#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3a0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/audio/audio_140beddc0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70410.h"
#include "americas/src/sub_story/game/animation/animation_140cac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/animation/animation_140caca20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141b2dd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/control/control_14225d360.h"
#include "americas/src/sub_story/game/audio/audio_14225d420.h"
#include "americas/src/sub_story/game/camera/camera_1422603e0.h"
#include "americas/src/sub_story/game/control/control_142261000.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/control/control_1422dd580.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/task/ai_14235c040.h"
#include "americas/src/sub_story/game/control/control_1423bfbe0.h"
#include "americas/src/sub_story/game/control/control_1423c1290.h"
#include "americas/src/sub_story/game/control/control_1423c14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/peds/peds_14526acf0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542f160.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5250.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb490.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb510.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fba00.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5f90.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"
#include "americas/src/sub_story/game/system/system_145c9b040.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdef90.h"
#include "americas/src/sub_story/game/scene/scene_145eaaa20.h"

uint64_t sub_140cab0f0(struct s_140cab0f0_0 *a1, uint128_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 0x8cd18;
    sub_144de8380(((struct s_140bbb080_0 *)(v1)));
    sub_140cab2c0(((struct s_140cab2c0_0 *)(((char *)((void *)a1)) + 0x85d30)), __noarg);
    sub_140cab2a0(((struct s_140358ae0_3 *)(((char *)((void *)a1)) + 0xa0578)));
    sub_140bd15e0(((struct s_140bd1520_33 *)(((char *)((void *)a1)) + 0x880b8)));
    sub_14031f670(((struct s_14002dec0_36 *)(((char *)((void *)a1)) + 0x9fc30)));
    sub_140cab280(a1);
    v2 = ((char *)((void *)a1)) + 0x85be8;
    sub_140cab350(((struct s_140cab350_0 *)(v2)));
    sub_140cabd20(((struct s_140cab350_0 *)(v2)));
    sub_140cab5f0(((struct s_140cab5f0_0 *)(((char *)((void *)a1)) + 0x89b38)));
    sub_140cac2c0(((struct s_140cac2c0_0 *)(((char *)((void *)a1)) + 0x85e78)));
    VCALL(&a1->f0x9f018_64, 1)(((char *)((void *)a1)) + 0x9f018);
    sub_140cab910(((struct s_140cab910_0 *)(((char *)((void *)a1)) + 0x9f018)));
    sub_1454b5250(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 0x9fb58)));
    sub_140cac5a0(((struct s_140cac5a0_0 *)(((char *)((void *)a1)) + 0x881c8)));
    sub_140cab230(((struct s_1400feec0_32 *)(((char *)((void *)a1)) + 0xa0770)));
    sub_140cab2f0(((struct s_140cac2c0_0 *)(((char *)((void *)a1)) + 0x860a8)), a2);
    sub_140cab260();
    sub_140cabe40(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 0xa08d0)));
    sub_140cab3b0(((struct s_140bbb080_0 *)(v1)), a2);
    sub_140cab240();
    sub_14542f160();
    sub_1409636c0();
    sub_1409637c0();
    sub_1409635b0();
    sub_140bbb080(((struct s_140bbb080_0 *)(v1)));
    sub_1450f2820(((struct s_140bbb080_0 *)(v1)));
    return VCALL(&a1->f0x9f018_64, 2)(((char *)((void *)a1)) + 0x9f018);
}

void sub_140cab230(struct s_140cab230_0 *a1)
{
    if (a1->f0x4_32 != 1) {
        a1->f0x0_8 = 0;
    }
    return;
}

void sub_140cab240(void)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf3(v1); return;
}

void sub_140cab260(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1476bbe78 != 0), 0)) {
        sub_1456fba00(0); return;
    }
    return;
}

void sub_140cab280(void *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)&g_14ab7b18c | *(uint8_t *)&g_14ab7b151) == 1), 0)) {
        sub_1456fb5e0(((struct class_14630f5b0 *)(((char *)(a1)) + 0x8cd18))); return;
    }
    return;
}

void sub_140cab2a0(struct s_140cab2a0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x54_8 == 1), 0)) {
        VCALL(a1, 1)(a1);
        a1->f0x54_8 = 0;
    }
    return;
}

void sub_140cab2c0(struct s_140cab2c0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        if (a1->f0x4c_8 == 1) {
            a1->f0x4c_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, a1->f0x4d_8)   ^ 1;
        }
    }
    return;
}

void sub_140cab2f0(struct s_141b2dd50_0 *a1, uint128_t a2)
{
    sub_14225bf30(a1);
    sub_141b2dd50(a1, a2);
    if ((uint8_t)sub_14225d360(a1) == 0) {
        sub_14225d420(a1);
    }
    sub_1423bfbe0(((struct s_1423bf440_0 *)(((char *)((void *)a1)) + 712))); return;
}

uint64_t sub_140cab350(struct s_140cab350_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x80_8);
    if ((uint8_t)v1 != 0) {
        if (a1->f0x81_8 == 0) {
            v2 = ((char *)((void *)a1)) + 88;
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            sub_140cac070(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 8)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        }
        v1 = VCALL(a1, 9)(a1);
    }
    a1->f0x81_8 = 0;
    return v1;
}

void sub_140cab3b0(struct s_14526ad70_0 *a1, float a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(float_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142a81170;
    *(ptr_u *)&local_69[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_14526ad70(a1, ((struct s_14005bce0_47 *)(local_78)), 1);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}

void class_146194cc0::vf3()
{
    uint8_t v1;

    v1 = this->f0x844_8;
    if ((((this->f0x840_32 == 0) | v1) & ((v1 & 0x20) >> 5)) == 0) {
        sub_140cab490(((struct class_146194e60 *)(((char *)((void *)this)) + 8)));
    }
    if (__builtin_expect(!!(this->f0x2488_8 == 1), 0)) {
        this->sub_142246720();
        this->f0x2488_8 = 0;
    }
    if (__builtin_expect(!!(this->f0x2489_8 == 1), 0)) {
        this->sub_1422437a0();
        this->f0x2489_8 = 0;
    }
    return;
}

void sub_140cab490(struct s_140cab490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x838_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_142244fd0(a1); return;
    }
    if (v1 == 1) {
        sub_142244f90(a1); return;
    }
    if (v1 == 0) {
        sub_142244d00(a1); return;
    }
    return;
}

uint64_t sub_140cab4c0(struct s_140cab4c0_0 *a1)
{
    sub_140cab4f0(a1);
    return VCALL(a1, 18)(a1);
}

uint64_t sub_140cab4e0(void *a1)
{
    return sub_1401395d0(((char *)(a1)) + 48);
}

void sub_140cab4f0(struct s_140cab4f0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v12;
    bool v7;
    void *v9, *v11;
    uint64_t v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(a1->f0xc_32 == a1->f0x10_32), 1)) {
        return;
    }
    for (;;) {
        v1 = a1->f0x8_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0xc_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0xc_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 != v6) continue;
            v9 = (void *)a1->f0x20_64;
            v10 = v8 & v2;
            v11 = *(ptr_u *)(((char *)(v9)) + (v10 << 3));
            *(uint32_u *)(a1->f0x18_64 + (v10 << 2)) = v3 + v1;
            VCALL(v11, 1)(v11, &local_34, v2, v9);
            sub_140cac8f0(&local_38);
            v12 = local_34;
            if (v12 != local_38) {
                sub_140caca20(&local_3c);
                if (v12 == local_3c) {
                    VCALL(a1, 7)(a1, ((char *)(v11)) + 8, ((char *)(v11)) + 16);
                }
            } else {
                VCALL(a1, 8)(a1, ((char *)(v11)) + 8);
            }
            VCALL(v11, 4)(v11, 1);
            break;
        } while (v4 <= v5);
        if (a1->f0xc_32 == a1->f0x10_32) break;
    }
    return;
}

void sub_140cab5f0(struct s_140cab5f0_0 *a1)
{
    void *v1;
    bool v2;
    uint64_t v3;
    uint8_t v4;
    struct s_140cab5f0_32 *v5;
    uint8_t local_40[21];

    sub_140cab6e0(local_40);
    v1 = ((char *)((void *)a1)) + 16;
    sub_140cab700(((struct s_140cab700_0 *)(local_40)), ((struct s_140cab700_0 *)(v1)));
    v2 = *(uint8_t *)&local_40[20] == 0;
    v3 = sub_140cab6c0();
    v4 = (uint8_t)sub_144f862d0() ^ 1;
    a1->f0x20_32 = (uint8_t)v3;
    a1->f0x28_8 = 1;
    a1->f0x24_8 = 0;
    a1->f0x26_16 = 256;
    a1->f0x25_8 = v4;
    a1->f0x2a_16 = 0;
    v5 = (struct s_140cab5f0_32 *)a1->f0x0_64;
    if (((v5 == NULL) | v2) == 0) {
        sub_1458a5f90(((struct s_140077fc0_33 *)(v5->f0x8_64)));
    }
    if (*(uint8_t *)&g_149a62df8 == 1) {
        sub_140cab720(((struct s_1400f0f10_33 *)(a1)));
    }
    if (__builtin_expect(!!((uint8_t)sub_140cab8a0(((struct s_140cab8a0_0 *)(local_40)), ((struct s_140cab8a0_0 *)(v1))) != 0), 0)) {
        sub_1456fb510(((struct s_1456fb510_0 *)(((char *)((void *)a1)) + 8)));
    }
    sub_144fb0750(((void *)(*(uint64_u *)&local_40[8])));
    sub_144fb0750(((void *)(*(uint64_u *)local_40)));
    return;
}

int32_t sub_140cab6c0(void)
{
    return sub_140cab6d0();
}

int32_t sub_140cab6d0(void)
{
    return sub_14041e3a0();
}

void *sub_140cab6e0(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 13) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_140cab700(struct s_140cab700_0 *a1, struct s_140cab700_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_8 = a2->f0x1c_8;
    return;
}

void sub_140cab720(struct s_140cab720_0 *a1)
{
    uint128_t v1, v2, v3;

    v1 = sub_140cab7c0();
    v2 = sub_140cab840(v1);
    ((void (*)(FD_ANYARGS))sub_140cab780)(  &v3);
    a1->f0x29_8 = f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v1), 0.05f) > as_f32((uint32_t)v3) - as_f32((uint32_t)v2);
    return;
}

void sub_140cab780(void)
{
    struct class_146194cc0 *v1;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf9(v1);
    return;
}

float sub_140cab7c0(void)
{
    void *v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = (void *)sub_140cab810();
    VCALL(v1, 6)(v1, &local_14, &local_18);
    return (float)(int64_t)(uint64_t)local_14 / (float)(int64_t)(uint64_t)local_18;
}

void *sub_140cab810(void)
{
    return *(ptr_u *)&g_14999abb0;
}

int32_t sub_140cab820(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = *(uint32_u *)&g_1492d7924;
    v1 = *(uint32_u *)&g_1492d7928;
    *(uint32_u *)a3 = v1;
    return v1;
}

float sub_140cab840(float a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_140cab890();
    v2 = f32_fma(as_f32((uint32_t)v1), *(float_u *)(*(uint64_u *)(((char *)(sub_144e74830())) + 640) + 136) - a1, a1);
    return v2;
}

float sub_140cab890(void)
{
    return *(float_u *)&g_1498c16cc;
}

int8_t sub_140cab8a0(struct s_140cab8a0_0 *a1, struct s_140cab8a0_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x10_32 == a2->f0x10_32 && a1->f0x14_8 == a2->f0x14_8 && a1->f0x15_8 == a2->f0x15_8 && a1->f0x16_8 == a2->f0x16_8 && a1->f0x17_8 == a2->f0x17_8 && a1->f0x18_8 == a2->f0x18_8 && a1->f0x19_8 == a2->f0x19_8 && a1->f0x1a_8 == a2->f0x1a_8 && a1->f0x1b_8 == a2->f0x1b_8) {
        v1 = a1->f0x1c_8 != a2->f0x1c_8;
    }
    return v1;
}

void sub_140cab910(struct s_140cab910_0 *a1)
{
    uint64_t v1, v2, v7, v8;
    uint8_t v3, v4, v5, v6;

    v1 = sub_144de8620();
    v2 = a1->f0x8_64;
    v3 = v1 == v2;
    if (a1->f0xb29_8 == v3) {
        v4 = a1->f0xb28_8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = v4;
            a1->f0xb28_8 = v5 - 1;
            return;
        }
        v6 = v1 != v2;
        VCALL(&a1->f0x48_64, 1)(((char *)((void *)a1)) + 72, v4);
        sub_1422b04c0(((struct s_140572d80_0 *)(((char *)((void *)a1)) + 72)));
        v7 = sub_140006170(a1->f0x51c_32);
        VCALL(&a1->f0x48_64, 2)(((char *)((void *)a1)) + 72);
        if (__builtin_expect(!!(((uint8_t)v7 | v6) == 0), 0)) {
            if (a1->f0xb2a_8 == 1) {
                sub_145c9b040(a1);
                a1->f0xb2a_8 = 0;
            }
            sub_1422b0b90(((struct s_1400c1000_0 *)(((char *)((void *)a1)) + 2304)));
        }
        if (__builtin_expect(!!(a1->f0xb2b_8 != 0 || (a1->f0xb2c_8 & 1) == 0), 0)) {
            v8 = 0;
        } else if ((uint8_t)sub_1422b0c90(a1->f0x70_32, a1->f0x7e_8) != 0) {
            v8 = 1;
        } else {
            sub_144ec8b40();
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)sub_140539010() != 0);
        }
        sub_140b84c10(((char *)((void *)a1)) + 69, v8, 0);
        a1->f0xb2b_8 = 0;
        return;
    }
    a1->f0xb29_8 = v3;
    v5 = 3;
    a1->f0xb28_8 = v5 - 1;
    return;
}

void sub_140caba10(struct s_140caba10_0 *a1)
{
    struct s_140caba10_32 *v1;
    void *v2;
    struct s_140caba10_33 *v3;
    uint32_t v4, v6, v7;
    uint8_t v5;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1->f0x81_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x8c_32 != 0), 0)) {
        v1 = (struct s_140caba10_32 *)a1->f0x90_64;
        v2 = ((char *)((void *)v1)) + 16;
        for (;;) {
            if ((uint8_t)sub_1422dd580(((struct s_14050c330_0 *)(v1->f0x0_64)), ((struct s_140caba10_33 *)(v1->f0x8_64))) == 0) break;
            v3 = (struct s_140caba10_33 *)v1->f0x8_64;
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, 1);
            }
            memmove(v1, v2, ((uint64_t)a1->f0x8c_32 << 4) + a1->f0x90_64 - (uint64_t)v2);
            v4 = a1->f0x8c_32 - 1;
            a1->f0x8c_32 = v4;
            if ((uint64_t)v1 == ((uint64_t)v4 << 4) + a1->f0x90_64) break;
        }
    }
    local_40 = (uint64_t)&local_41;
    *(ptr_u *)local_38 = &local_40;
    local_41 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_1422603e0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_140cabb30(a1, local_38);
    v5 = (uint8_t)sub_140cabb20(((void *)(a1->f0x8_64)), a1->f0x10_32);
    if (v5 != 0 || local_41 != 0) {
        v6 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
        if (v5 != 0) {
            v7 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
        }
    }
    return;
}

int8_t sub_140cabb20(void *a1, int32_t a2)
{
    return sub_140cabb80(a1, (uint32_t)a2);
}

uint64_t sub_140cabb30(void *a1, void *a2)
{
    void *v1;
    uint8_t local_38[32];

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_140cabbf0(((struct s_140004ce0_1 *)(((char *)(a1)) + 8)), local_38);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_140cabb80(void *a1, int32_t a2)
{
    int64_t v1, v2, v7;
    struct s_140cabb80_32 *v3;
    void *v4, *v5;
    uint64_t v6;

    if (a2 < 1) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140cabb80_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) {
            v4 = a1;
            break;
        }
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    for (;;) {
        v5 = (void *)v3->f0x8_64;
        if (__builtin_expect(!!((*(uint8_t *)v5 & 1) != 0), 0)) {
            v4 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + 113));
            v6 = sub_140005970(((uint8_t)(v4)));
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v3 = (struct s_140cabb80_32 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v7 = (int32_t)v2;
        do {
            v2 = v7 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = ((struct s_140cabb80_32 *)(*(ptr_u *)(((char *)(a1)) + (v7 << 3) + 8)));
            v7 = v2;
        } while (v3 == NULL);
    }
}

void sub_140cabbf0(struct s_140cabbf0_0 *a1, void *a2)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_140cabbf0_32 *v4;
    struct s_140cabbf0_33 *v6;
    int64_t v9;
    uint8_t local_48[32];

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140cabbf0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v6 = (struct s_140cabbf0_33 *)v4->f0x8_64;
        if ((v6->f0x0_8 & 1) != 0) {
            *(v256_u *)local_48 = *(v256_u *)a2;
            sub_140cabca0(((void *)(v6->f0x8_64)), v6->f0x10_16, ((struct s_140007b80_0 *)(local_48)));
            v5 = a1->f0x8_32;
        }
        v4 = (struct s_140cabbf0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_140cabbf0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}

void sub_140cabca0(void *a1, uint16_t a2, struct s_140cabca0_2 *a3)
{
    void *v1, *v4, *v6;
    uint16_t v2;
    uint64_t v3, v7, v9, v10;
    uint32_t v5;
    struct s_140cabca0_32 *v8;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    v2 = *(uint16_u *)(((char *)(v1)) - 8);
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)v2 << 3;
    v4 = ((char *)(v1)) - 24;
    v5 = *(uint32_u *)v4;
    v6 = *(ptr_u *)(((char *)(v1)) - 16);
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (v5 != 0) {
            if (v8->f0xc_32 != *(uint32_u *)v4) goto L_b7;
        }
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)(v8);
        } else {
            ((fn_t)v10)(v9, v8);
        }
    L_b7:
        v7 = v7 + 8;
        if (v3 == v7) break;
    }
    return;
}

void sub_140cabd20(struct s_140cabd20_0 *a1)
{
    struct s_1456fb4b0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t local_69;
    uint8_t local_68[16];
    uint8_t local_50[24];
    uint8_t local_38[32];

    a1->f0x7c_32 = a1->f0xa0_32;
    if (__builtin_expect(!!(a1->f0x9c_32 == a1->f0x78_32), 1)) {
        return;
    }
    a1->f0x78_32 = a1->f0x9c_32;
    sub_144ec8b40();
    v1 = (struct s_1456fb4b0_0 *)sub_1406faeb0();
    local_69 = 0;
    v2 = a1->f0x98_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        sub_1456fb4b0(v1, ((char *)((void *)a1)) + 152);
        v3 = a1->f0x98_32;
    }
    sub_1406faed0(v1, v3);
    *(ptr_u *)&local_50[8] = local_68;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[16] = &local_69;
    *(ptr_u *)local_38 = local_50;
    *(uint128_t *)local_68 = 0;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[8] = (void *)sub_142261390;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_140cabb30(a1, local_38);
    sub_1406faec0(v1);
    if (__builtin_expect(!!(local_69 == 1), 0)) {
        v4 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
    }
    *(uint32_u *)&local_68[4] = 0;
    sub_145507240(((void *)(*(uint64_u *)&local_68[8])));
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)local_68 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    return;
}

void sub_140cabe40(struct s_1423c1290_0 *a1)
{
    void *v1, *v19;
    uint32_t v2;
    uint64_t v3, v4, v5, v13;
    struct s_140cabe40_35 *v6;
    float v7, v10, v11, v12, v16, v17;
    bool v8, v14;
    double v9, v15, v18;
    uint8_t local_68[32];

    if (__builtin_expect(!!((uint8_t)sub_140cac030() == 0), 1)) {
        return;
    }
    if (*(uint8_t *)&g_1475280aa == 0) {
        sub_1423c1290(a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)v1;
    v3 = (uint32_t)(v2 + (uint64_t)((v2 + 2) / 5 * 0xfffffffb) + 2) << 3;
    v4 = *(uint64_u *)(g_1475280b0 + v3);
    v5 = *(uint64_u *)(g_1475280e0 + v3);
    v6 = (struct s_140cabe40_35 *)sub_142497fd0();
    v7 = v6->f0x38_f32;
    v8 = (int64_t)v4 < 0;
    if (v4 == 0) {
        v9 = 0.0;
    } else {
        if (v8) {
            v10 = (float)(int64_t)(((uint32_t)v4 & 1) | (v4 >> 1));
            v11 = v10 + v10;
        } else {
            v11 = (float)(int64_t)v4;
        }
        v9 = (double)(1000.0f / (v11 * *(float_u *)&g_14abc3ca4));
    }
    v12 = v7 - v6->f0x3c_f32;
    v13 = v4 - v5;
    v14 = (int64_t)v13 < 0;
    if (v4 <= v5) {
        v15 = 0.0;
    } else {
        if (v14) {
            v16 = (float)(int64_t)(((uint32_t)v13 & 1) | (v13 >> 1));
            v17 = v16 + v16;
        } else {
            v17 = (float)(int64_t)v13;
        }
        v15 = (double)(1000.0f / (v17 * *(float_u *)&g_14abc3ca4));
    }
    if (v12 > 0.0f) {
        v18 = (double)(1000.0f / v12);
    } else {
        v18 = 0.0;
    }
    sub_145373ee0(local_68, ((void *)("%5.1f")), v9);
    v19 = ((char *)((void *)a1)) + 16;
    sub_140c1b970(((char *)((void *)a1)) + 24, local_68);
    sub_145373ee0(local_68, ((void *)("%5.1f")), v15);
    sub_140c1b970(((char *)((void *)a1)) + 32, local_68);
    sub_145373ee0(local_68, ((void *)("%5.1f")), v18);
    sub_140c1b970(((char *)((void *)a1)) + 40, local_68);
    sub_1423c14c0(((struct s_1423c14c0_0 *)(v19)));
    return;
}

int8_t sub_140cac030(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1475280a9 == 0), 0)) {
        if ((uint8_t)sub_140cac900() != 0) {
            *(uint8_t *)&g_1475280a8 = (uint8_t)sub_1409d3e70(0x1da8b6b5, 0);
            *(uint8_t *)&g_1475280a9 = 1;
        }
    }
    return *(uint8_t *)&g_1475280a8;
}

void sub_140cac070(struct s_140cac070_0 *a1)
{
    void *v1, *v9, *v14, *v19, *v24, *v31, *v32, *v35;
    uint16_t v2, v30;
    uint64_t v3, v4, v10, v17, v20, v25, v33;
    uint32_t v5, v8, v16, v18, v29;
    struct s_145897670_0 *v6;
    int32_t v7, v12, v13, v23, v27, v34;
    struct s_140cac070_32 *v11;
    int64_t v15, v36;
    struct s_140cac070_35 *v21, *v22;
    struct s_140cac070_33 *v26;
    struct s_140cac070_34 *v28;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x30_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4);
            v6 = (struct s_145897670_0 *)sub_141b17f90(((void *)(a1->f0x0_64)), a1->f0x8_32, v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145897670(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 192);
                sub_145a09470(a1, v5);
            }
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = (void *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v7 = a1->f0x40_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = (void *)a1->f0x38_64;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_140cac070_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
            if (v11 != NULL) break;
            v10 = v10 + 1;
            if ((uint64_t)v7 == v10) {
                v8 = v7;
                goto L_b21;
            }
        }
        do {
            local_38 = v11->f0x8_64;
            local_3c = v11->f0x0_32;
            sub_145cdef90(a1, &local_3c, &local_38);
            v12 = a1->f0x40_32;
            v11 = (struct s_140cac070_32 *)v11->f0x10_64;
            if (v11 != NULL) continue;
            v13 = v10 + 1;
            if (v13 >= v12) continue;
            v14 = (void *)a1->f0x38_64;
            v15 = (int64_t)v13 + 1;
            for (;;) {
                v11 = ((struct s_140cac070_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                if (v11 != NULL) break;
                if (v15 < v12) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
            v10 = v15 - 1;
        } while (v11 != NULL);
        v8 = v12;
    }
L_b21:
    v16 = a1->f0x48_32;
    if (__builtin_expect(!!(((v16 != 0) & (v8 != 0)) == 1), 0)) {
        v17 = 0;
        v18 = v16;
        for (;;) {
            v19 = (void *)a1->f0x38_64;
            v20 = v17 << 3;
            v21 = ((struct s_140cac070_35 *)(*(ptr_u *)(((char *)(v19)) + v20)));
            if (v21 != NULL) {
                do {
                    v22 = (struct s_140cac070_35 *)v21->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                    v18 = v18 - 1;
                    v21 = v22;
                } while (v21 != NULL);
                v19 = (void *)a1->f0x38_64;
            }
            *(uint64_u *)(((char *)(v19)) + v20) = 0;
            v17 = v17 + 1;
            if (((v17 < v8) & (v18 != 0)) == 0) break;
        }
    }
    a1->f0x48_32 = 0;
    v23 = a1->f0x8_32;
    if (v23 < 1) {
        return;
    }
    v24 = (void *)a1->f0x0_64;
    v25 = 0;
    for (;;) {
        v26 = ((struct s_140cac070_33 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
        if (v26 != NULL) break;
        v25 = v25 + 1;
        if ((uint64_t)v23 == v25) {
            return;
        }
    }
    v27 = v23;
    do {
        v28 = (struct s_140cac070_34 *)v26->f0x8_64;
        if (v28 != NULL && (v28->f0x0_8 & 1) != 0) {
            v29 = v26->f0x0_32;
            v30 = a1->f0x30_16;
            if (v30 == 0) {
                sub_140c70410(v28, v29);
                v27 = a1->f0x8_32;
            } else {
                v31 = (void *)a1->f0x28_64;
                v32 = v31;
                v33 = (uint32_t)v30 << 2;
                while (*(uint32_u *)v32 != v29) {
                    if (v33 == 4) {
                        sub_140c70410(v28, v29);
                        v27 = a1->f0x8_32;
                        goto L_b37;
                    }
                    v32 = ((char *)(v32)) + 4;
                    v33 = v33 - 4;
                }
                if ((~((uint64_t)v32 - (uint64_t)v31) & 0x3fffffffc) == 0) {
                    sub_140c70410(v28, v29);
                    v27 = a1->f0x8_32;
                }
            }
        }
    L_b37:
        v26 = (struct s_140cac070_33 *)v26->f0x10_64;
        if (v26 != NULL) continue;
        v34 = v25 + 1;
        if (v34 >= v27) continue;
        v35 = (void *)a1->f0x0_64;
        v36 = (int64_t)v34 + 1;
        for (;;) {
            v26 = ((struct s_140cac070_33 *)(*(ptr_u *)(((char *)(v35)) + (v36 << 3) - 8)));
            if (v26 != NULL) break;
            if (v36 < v27) {
                v36 = v36 + 1;
            } else {
                break;
            }
        }
        v25 = v36 - 1;
    } while (v26 != NULL);
    return;
}

__regs_t sub_140cac2c0(struct s_140cac2c0_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t rax;
    void *v1, *v15, *v16, *v21;
    uint64_t v2, v3, v6, v17, v19, v20;
    struct s_140cac2c0_32 *v4, *v5;
    v256_t v7, v8, v13, v14;
    uint128_t v9, v10, v11, v12;
    uint32_t v18;
    uint64_t local_f0;
    uint8_t local_e8[77];
    uint8_t local_98[41];
    uint8_t local_68[44];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    if (__builtin_expect(!!(a1->f0x229_8 != 1), 1)) {
        return __regs(  rax,   xmm0);
    }
    v1 = ((char *)((void *)a1)) + 520;
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_e8[64] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x229_8 = 0;
    v2 = a1->f0x200_64;
    if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
        if (v2 == 0) {
            v3 = 0;
        } else {
            a1->f0x200_64 = 0;
            v3 = 2;
        }
    } else {
        v4 = (struct s_140cac2c0_32 *)a1->f0x18_64;
        if (v2 != v4->f0x0_64) {
            if ((uint8_t)sub_142359320(((struct s_1402ef830_32 *)(a1)), ((struct s_1402c7eb0_48 *)(v4))) == 0) {
                a1->f0x229_8 = 1;
                v3 = 0;
                goto L_b6;
            }
            v5 = (struct s_140cac2c0_32 *)a1->f0x18_64;
            v6 = v5->f0x0_64;
            a1->f0x200_64 = v6;
            local_f0 = v6;
            sub_140c1b970(local_e8, ((void *)(v5->f0x8_64)));
            sub_140c1b970(&local_e8[8], ((void *)(v5->f0x10_64)));
            v7 = *(v256_u *)(((char *)((void *)v5)) + 24);
            v8 = *(v256_u *)(((char *)((void *)v5)) + 53);
            v9 = trunc128_256(v8);
            v10 = extract128_256(v8, 128);
            v11 = trunc128_256(v7);
            v12 = extract128_256(v7, 128);
            v3 = 1;
        } else {
            local_f0 = v2;
            sub_140c1b970(local_e8, ((void *)(v4->f0x8_64)));
            sub_140c1b970(&local_e8[8], ((void *)(v4->f0x10_64)));
            v13 = *(v256_u *)(((char *)((void *)v4)) + 24);
            v14 = *(v256_u *)(((char *)((void *)v4)) + 53);
            v9 = trunc128_256(v14);
            v10 = extract128_256(v14, 128);
            v11 = trunc128_256(v13);
            v12 = extract128_256(v13, 128);
            v3 = 3;
        }
        *(v256_u *)&local_e8[45] = concat256_128(v10, v9);
        *(v256_u *)&local_e8[16] = concat256_128(v12, v11);
    }
L_b6:
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    *(uint64_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_98))->ctor_14();
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[32] = 0;
    *(uint8_t *)&local_98[40] = 0;
    *(ptr_u *)local_98 = (void *)&g_1461bb2e0;
    *(ptr_u *)&local_98[16] = (void *)&g_1461bb338;
    v15 = *(ptr_u *)local_e8;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[12] = v256(0, 0, 0, 0);
    sub_140c1b970(local_68, v15);
    v16 = *(ptr_u *)&local_e8[8];
    sub_140c1b970(&local_68[8], v16);
    v17 = *(uint64_u *)&local_e8[32];
    v18 = *(uint32_u *)&local_e8[40];
    *(uint128_t *)&local_68[16] = *(uint128_u *)&local_e8[16];
    *(uint64_u *)&local_68[32] = v17;
    *(uint32_u *)&local_68[40] = v18;
    v19 = (uint32_t)v3;
    v20 = *(int32_u *)(g_14674d294 + (v19 << 2)) + (uint64_t)g_14674d294;
    switch (v19) {
    case 0:
        break;
    case 1:
        sub_142357a50(((struct s_142357a50_0 *)(((char *)((void *)a1)) + 88)), local_f0, ((struct s_1423577f0_1 *)(local_98)), ((struct s_142357a50_3 *)(&local_e8[44])), *(uint32_u *)&local_e8[72]);
        break;
    case 2:
        sub_142358130(((struct s_142357a50_0 *)(((char *)((void *)a1)) + 88)));
        break;
    case 3:
        sub_1423577f0(((char *)((void *)a1)) + 88, ((struct s_1423577f0_1 *)(local_98)));
        break;
    default:
        __indirect_jump(__undef64(),   v20,   g_14674d294,   v16,   v3,   a1,   v15,   &g_1461bb338,   &local_68[8],   &g_1461bb2e0);
    }
    *(ptr_u *)local_98 = (void *)&g_1461bb2e0;
    *(ptr_u *)&local_98[16] = (void *)&g_1461bb338;
    sub_144fb0750(((void *)(*(uint64_u *)&local_68[8])));
    sub_144fb0750(((void *)(*(uint64_u *)local_68)));
    *(ptr_u *)local_98 = (void *)&g_1466259a0;
    *(ptr_u *)&local_98[16] = (void *)&g_1466259f8;
    v21 = *(ptr_u *)&local_98[24];
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
    }
    *(ptr_u *)local_98 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_98)));
    sub_144fb0750(v16);
    ((void (*)(FD_ANYARGS))sub_144fb0750)(v15,   &xmm0,   &rax);
    return __regs(  rax,   xmm0);
}

void sub_140cac5a0(struct s_140cac5a0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v3;
    uint64_t local_40;

    sub_140beddc0(a1);
    QueryPerformanceCounter(&local_40);
    v1 = local_40;
    v2 = a1->f0x48_64;
    a1->f0x48_64 = v1;
    v3 = (float)(int64_t)(v1 - v2) * *(float_u *)&g_149e4f5c0;
    if (__builtin_expect(!!(a1->f0x58_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 88, v3,   &v4);
        if ((uint8_t)v4 != 0) {
            sub_145eaaa20(a1, 0);
        }
    }
    if (__builtin_expect(!!(a1->f0xdc_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 220, v3,   &v5);
        if ((uint8_t)v5 != 0) {
            sub_145eaaa20(a1, 1);
        }
    }
    if (__builtin_expect(!!(a1->f0x160_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 352, v3,   &v6);
        if ((uint8_t)v6 != 0) {
            sub_145eaaa20(a1, 2);
        }
    }
    if (__builtin_expect(!!(a1->f0x1e4_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 484, v3,   &v7);
        if ((uint8_t)v7 != 0) {
            sub_145eaaa20(a1, 3);
        }
    }
    if (__builtin_expect(!!(a1->f0x268_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 616, v3,   &v8);
        if ((uint8_t)v8 != 0) {
            sub_145eaaa20(a1, 4);
        }
    }
    if (__builtin_expect(!!(a1->f0x2ec_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 748, v3,   &v9);
        if ((uint8_t)v9 != 0) {
            sub_145eaaa20(a1, 5);
        }
    }
    if (__builtin_expect(!!(a1->f0x370_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 880, v3,   &v10);
        if ((uint8_t)v10 != 0) {
            sub_145eaaa20(a1, 6);
        }
    }
    if (__builtin_expect(!!(a1->f0x3f4_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1012, v3,   &v11);
        if ((uint8_t)v11 != 0) {
            sub_145eaaa20(a1, 7);
        }
    }
    if (__builtin_expect(!!(a1->f0x478_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1144, v3,   &v12);
        if ((uint8_t)v12 != 0) {
            sub_145eaaa20(a1, 8);
        }
    }
    if (__builtin_expect(!!(a1->f0x4fc_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1276, v3,   &v13);
        if ((uint8_t)v13 != 0) {
            sub_145eaaa20(a1, 9);
        }
    }
    if (__builtin_expect(!!(a1->f0x580_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1408, v3,   &v14);
        if ((uint8_t)v14 != 0) {
            sub_145eaaa20(a1, 10);
        }
    }
    if (__builtin_expect(!!(a1->f0x604_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1540, v3,   &v15);
        if ((uint8_t)v15 != 0) {
            sub_145eaaa20(a1, 11);
        }
    }
    if (__builtin_expect(!!(a1->f0x688_f32 > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_14235c040)(((char *)((void *)a1)) + 1672, v3,   &v16);
        if ((uint8_t)v16 != 0) {
            sub_145eaaa20(a1, 12);
        }
    }
    return;
}
