#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1414bf4e0.h"
#include "americas/src/sub_story/game/peds/peds_1414bf530.h"
#include "americas/src/sub_story/game/peds/peds_1414bf620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

int8_t sub_1414beac0(struct s_1414beac0_0 *a1, struct s_140ead540_0 *a2)
{
    struct s_1414beac0_32 *v1;
    struct s_140eafd40_0 *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5b0_0 *v4;
    struct class_14663bde0 *v5;
    uint64_t v6, v7;
    uint8_t local_70[77];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1414beac0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_64 != 0) {
        v2 = (struct s_140eafd40_0 *)VCALL(v1, 61)(v1);
        v3 = (struct s_14503e5b0_0 *)sub_1414bebd0(((struct class_146636ac0 *)(*(uint64_u *)(a1->f0x18_64 + 16))), 0);
        ((void (*)(FD_ANYARGS))sub_140433170)(local_70, 0);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)local_70));
        sub_1414befa0(a2, v2, v3, v4);
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_70)), ((void *)(v5->vt->vf15__purecall(v5, a2))));
        sub_1414bec20(((struct s_140eaf320_0 *)(local_70)));
        *(uint16_u *)&local_70[72] = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(36.0f)));
        *(uint32_u *)&local_70[64] = *(uint32_u *)&local_70[64] | 0xffffff;
        *(uint8_t *)&local_70[76] = *(uint8_t *)&local_70[76] | 9;
        v6 = ((uint64_t)(((char *)(sub_14515ba70(a2, 1024))) + 144));
        sub_140ead6a0(((struct class_146632c50 *)(*(uint64_u *)(*(uint64_u *)v6 + 16))), ((struct s_140ead6a0_1 *)(local_70)));
        v7 = *(uint64_u *)v6 + 334;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
        sub_140eaf320(((struct s_140eaf320_0 *)(local_70)));
        return 1;
    }
    return 0;
}

void *sub_1414bebd0(struct s_1414bebd0_0 *a1, void *a2)
{
    struct s_1414bebd0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1414bebd0_32 *)a1->f0x80_64;
    v2 = ((char *)((void *)a1)) + 112;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return NULL;
    }
    if (a2 == NULL) {
        do {
            v3 = (void *)v1->f0x38_64;
            if (v3 != NULL) {
                return v3;
            }
            v1 = (struct s_1414bebd0_32 *)v1->f0x10_64;
        } while (v2 != v1);
        v3 = NULL;
    } else {
        do {
            if (v1->f0x20_64 == (uint64_t)a2) {
                v3 = (void *)v1->f0x38_64;
                if (v3 != NULL) {
                    return v3;
                }
            }
            v1 = (struct s_1414bebd0_32 *)v1->f0x10_64;
        } while (v2 != v1);
        v3 = NULL;
    }
    return v3;
}

void sub_1414bec20(struct s_1414bec20_0 *a1)
{
    struct s_14503e5c0_0 *v1;

    a1->f0x40_32 = (uint32_t)a1->f0x43_8 << 24;
    a1->f0x4c_8 = a1->f0x4c_8 | 1;
    sub_1414bee00(a1, ((void *)("Times New Roman")), 0xffffffffffffffff);
    a1->f0x48_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(12.0f)));
    a1->f0x4c_8 = a1->f0x4c_8 | 8;
    sub_1414bed20(a1, 0);
    sub_1414bed90(a1, 0);
    sub_1414bece0(a1, 0);
    sub_1414bed00(a1, 0);
    v1 = (struct s_14503e5c0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 0);
    }
    a1->f0x30_64 = 0;
    a1->f0x43_8 = 255;
    a1->f0x44_32 = 0;
    a1->f0x4c_16 = (a1->f0x4c_32 & 0xfffff9fd) | 0x200;
    sub_14087f1a0(((char *)((void *)a1)) + 32);
    a1->f0x4d_8 = a1->f0x4d_8 & 0xfe;
    return;
}

int8_t sub_1414bece0(void *a1, uint8_t a2)
{
    void *v1, *v4;
    uint8_t v2, v3;

    v1 = ((char *)(a1)) + 74;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = v2 | 4;
    } else {
        v3 = v2 & 0xfb;
    }
    *(uint8_t *)v1 = v3;
    v4 = ((char *)(a1)) + 76;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
    return v3;
}

void sub_1414bed00(void *a1, uint8_t a2)
{
    void *v1, *v4;
    uint8_t v2, v3;

    v1 = ((char *)(a1)) + 74;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = v2 | 8;
    } else {
        v3 = v2 & 0xf7;
    }
    *(uint8_t *)v1 = v3;
    v4 = ((char *)(a1)) + 76;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
    return;
}

int32_t sub_1414bed20(struct s_1414bed20_0 *a1, uint64_t a2)
{
    uint64_t r8;
    uint32_t v1, v2, v4, v7;
    struct s_14503e5c0_0 *v3;
    uint8_t v5, v6;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((v1 >> 11) & 1), 0)) {
        if ((a1->f0x4a_8 & 1) == (uint8_t)a2) {
            v2 = v1;
        } else {
            v3 = (struct s_14503e5c0_0 *)a1->f0x38_64;
            if (v3 == NULL) {
                v4 = v1;
            } else {
                sub_14503e5c0(v3);
                v4 = a1->f0x4c_16;
                r8 = __clobbered_r8;
            }
            a1->f0x38_64 = 0;
            v2 = v4 & 0xf7ff;
        }
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    v5 = a1->f0x4a_8;
    if ((uint8_t)a2 != 0) {
        v6 = v5 | 1;
    } else {
        v6 = v5 & 0xfe;
    }
    v7 = v2 | 0x10;
    a1->f0x4a_8 = v6;
    a1->f0x4c_16 = v7;
    return v7;
}

int32_t sub_1414bed90(struct s_1414bed90_0 *a1, uint64_t a2)
{
    uint64_t r8;
    uint32_t v1, v2, v4, v7;
    struct s_14503e5c0_0 *v3;
    uint8_t v5, v6;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((v1 >> 11) & 1), 0)) {
        if ((a1->f0x4a_8 & 2) >> 1 == (uint8_t)a2) {
            v2 = v1;
        } else {
            v3 = (struct s_14503e5c0_0 *)a1->f0x38_64;
            if (v3 == NULL) {
                v4 = v1;
            } else {
                sub_14503e5c0(v3);
                v4 = a1->f0x4c_16;
                r8 = __clobbered_r8;
            }
            a1->f0x38_64 = 0;
            v2 = v4 & 0xf7ff;
        }
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    v5 = a1->f0x4a_8;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v6 = v5 | 2;
    } else {
        v6 = v5 & 0xfd;
    }
    v7 = v2 | 0x20;
    a1->f0x4a_8 = v6;
    a1->f0x4c_16 = v7;
    return v7;
}

void sub_1414bee00(struct s_1414bee00_0 *a1, void *a2, uint64_t a3)
{
    struct s_14503e5c0_0 *v1;
    uint32_t v2, v3;

    if (a3 == -1) {
        a3 = strlen(a2);
    }
    if (__builtin_expect(!!((a1->f0x4d_8 & 8) != 0), 0)) {
        if (sub_140d41470(a1->f0x10_64) == a3) {
            if ((uint32_t)sub_1445d8a10(((void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12)), a2, a3) == 0) goto L_b3;
        }
        v1 = (struct s_14503e5c0_0 *)a1->f0x38_64;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
        a1->f0x38_64 = 0;
        a1->f0x4d_8 = a1->f0x4d_8 & 0xf7;
    }
L_b3:
    sub_14087f1a0(((char *)((void *)a1)) + 16);
    sub_141725940(((struct s_140343780_0 *)(((char *)((void *)a1)) + 16)), a2, a3);
    v2 = a1->f0x4c_32;
    v3 = v2 | 4;
    a1->f0x4c_16 = v3;
    a1->f0x4c_16 = strchr(((void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12)), 44) == 0 ? v2 | 0x1004 : v3 & 0xffffefff;
    return;
}

uint64_t class_14663e450::vf61()
{
    struct s_1414beee0_32 *v1, *v6, *v8;
    uint64_t v2, v5;
    void *v3;
    struct class_14663fa40 *v4, *v7;

    v1 = (struct s_1414beee0_32 *)this->f0x80_64;
    v2 = v1->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return v2;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (struct class_14663fa40 *)VCALL(v3, 10)(v3, 144, 0);
    if (v4 != NULL) {
        v5 = *(uint64_u *)(this->f0x80_64 + 16);
        v4->f0x8_32 = 1;
        v4->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
        *(uint128_u *)(((char *)((void *)v4)) + 16) = 0;
        v4->f0x20_64 = 0x6400000064;
        v4->f0x28_32 = 1;
        v4->f0x30_64 = v5;
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v4)) + 56)), ((void *)(v5)));
        v4->f0x88_8 = 0;
    }
    v6 = (struct s_1414beee0_32 *)this->f0x80_64;
    v7 = (struct class_14663fa40 *)v6->f0x28_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
        v8 = (struct s_1414beee0_32 *)this->f0x80_64;
    } else {
        v8 = v6;
    }
    v6->f0x28_64 = (uint64_t)v4;
    return v8->f0x28_64;
}

void sub_1414befa0(struct s_140ead540_0 *a1, struct s_140eafd40_0 *a2, struct s_14503e5b0_0 *a3, struct s_14503e5b0_0 *a4)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct s_1414befa0_33 *v3, *v4;
    struct class_14663bde0 *v5;
    uint8_t local_a8[38];
    uint32_t local_80;

    v1 = ((uint64_t)(((char *)(sub_14515ba70(a1, 1024))) + 144));
    if (*(uint64_u *)v1 == 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_80 = 74;
        v3 = (struct s_1414befa0_33 *)v2->vt->vf14__purecall(v2, a1, 352, &local_80);
        ((struct class_146632c30 *)((struct class_146632c30 *)v3))->ctor(a2, a3, a4);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)v1));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
        *(ptr_u *)v1 = v3;
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(&local_80)), ((void *)(v5->vt->vf15__purecall(v5, a1))));
        sub_1414bec20(((struct s_140eaf320_0 *)(&local_80)));
        sub_140ead6a0(((struct class_146632c50 *)(*(uint64_u *)(*(uint64_u *)v1 + 16))), ((struct s_140ead6a0_1 *)(&local_80)));
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 1;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[30] = 0;
        sub_1414bf0d0(((struct s_140eb2a30_32 *)(local_a8)));
        sub_1414bf160(((struct class_146632c50 *)(*(uint64_u *)(*(uint64_u *)v1 + 16))), ((struct s_140eb2a30_32 *)(local_a8)));
        sub_1414bf110(a1, 0);
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_a8)));
        sub_140eaf320(((struct s_140eaf320_0 *)(&local_80)));
    }
    return;
}

void sub_1414bf0d0(struct s_1414bf0d0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x24_16;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_16 = (v1 & 0x7940) + 1;
    sub_140eb2cf0(a1);
    a1->f0x24_8 = a1->f0x24_8 & 0xbf;
    return;
}

void sub_1414bf110(struct s_140ead540_0 *a1, uint32_t a2)
{
    struct s_1414bf110_33 *v1;
    uint8_t v2, v3;

    v1 = ((struct s_140231120_37 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 == NULL) {
        sub_140ead540(a1); return;
    }
    v2 = v1->f0x14e_8;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        v3 = v2 | 0x40;
    } else {
        v3 = v2 & 0xbf;
    }
    v1->f0x14e_8 = v3;
    sub_140ead540(a1); return;
}

void sub_1414bf160(struct s_1414bf160_0 *a1, struct s_140eb2e60_1 *a2)
{
    struct class_14663fa40 *v1, *v4;
    struct class_14663bde0 *v2;
    void *v3;
    uint64_t v5;
    struct s_1414bf160_32 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = (struct class_14663fa40 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = (void *)v2->vt->vf15__purecall(v2, a1);
        v1 = (struct class_14663fa40 *)VCALL(v3, 10)(v3, 144, 0);
        v1->f0x8_32 = 1;
        v1->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_64 = 0x6400000064;
        v1->f0x28_32 = 1;
        v1->f0x30_64 = (uint64_t)v3;
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v1)) + 56)), v3);
        v1->f0x88_8 = 0;
        v4 = (struct class_14663fa40 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
        }
        a1->f0x10_64 = (uint64_t)v1;
    }
    v5 = ((uint64_t)(sub_140eb2e60(v1, a2)));
    v6 = (struct s_1414bf160_32 *)a1->f0x30_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v6)));
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
        }
    }
    a1->f0x30_64 = v5;
    return;
}

struct class_146632c30 *class_146632c30::ctor(struct class_14663fa40 *a2, struct class_146568df0 *a3, struct class_146568df0 *a4)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146634590 *v3, *v5;
    uint128_t v4;
    struct s_14503e5c0_0 *v6;
    uint32_t local_3c;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146632c30_vtbl *)((void *)&g_146632c30));
    this->f0x10_64 = 0;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    this->f0x18_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    sub_1414bf4b0(((struct s_1414bf4b0_0 *)(((char *)((void *)this)) + 80)));
    this->f0xc4_16 = 0;
    this->f0xcc_16 = 0;
    this->f0xd0_64 = 0;
    v1 = ((char *)((void *)this)) + 176;
    *(uint128_t *)v1 = 0;
    this->f0xe0_32 = 1;
    this->f0xd8_64 = (uint64_t)&g_146638da8;
    this->f0xf8_64 = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x42c8000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x110_64 = 0xff0000003f800000;
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(((char *)((void *)this)) + 216)));
    if (a4 != NULL) {
        sub_14503e5b0(a4);
    }
    this->f0x138_64 = (uint64_t)a4;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0xff000000;
    this->f0x15c_32 = 0xffffffff;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_3c = 74;
    v3 = (struct class_146634590 *)v2->vt->vf14__purecall(v2, this, 80, &local_3c);
    ((struct class_146632c50 *)((struct class_146632c50 *)v3))->ctor(a2, (uint64_t)(&v4));
    v3->vt = ((struct class_146634590_vtbl *)((void *)&g_146634590));
    v3->f0x48_64 = (uint64_t)this;
    v5 = (struct class_146634590 *)this->f0x10_64;
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v5,   &v4);
    }
    this->f0x10_64 = (uint64_t)v3;
    this->f0xc6_16 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 56) = v_eq32x4(v4, v4);
    this->f0x151_8 = this->f0x151_8 & 0xf0;
    this->f0x153_8 = this->f0x153_8 | 1;
    sub_1414bf620(this, 0);
    this->f0x158_32 = 0;
    this->f0x14e_8 = 0;
    *(uint128_t *)v1 = 0;
    this->f0x152_32 = 0;
    v6 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    this->f0x30_64 = 0;
    sub_1414bf4e0(((struct class_146568df0 *)(this)), 1.0f);
    this->f0xc0_32 = 0;
    this->f0x14e_8 = this->f0x14e_8 | 0x80;
    sub_1414bf460(((struct s_1414bf460_0 *)(((char *)((void *)this)) + 216)));
    this->f0x48_64 = 0;
    return this;
}

void sub_1414bf460(struct s_1414bf460_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x20_32 = 0;
    a1->f0x38_64 = 0x3f800000;
    a1->f0x50_32 = 128;
    a1->f0x5c_8 = 255;
    a1->f0x54_64 = 0x408000003f490fdb;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x403504f3403504f3;
    return;
}

struct s_1414bf4b0_0 *sub_1414bf4b0(struct s_1414bf4b0_0 *a1)
{
    a1->f0x20_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x3d_64 = 0;
    a1->f0x54_32 = 0xffffffff;
    return a1;
}
