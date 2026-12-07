#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/text/text_141ac9e80.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/game/system/system_142212f80.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c20.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c50.h"
#include "americas/src/sub_story/game/text/text_1458a7300.h"
#include "americas/src/sub_story/game/text/text_1458b53d0.h"

void sub_145a7e4c0(struct s_145a7e4c0_0 *a1)
{
    uint32_t v1, v11;
    uint64_t v2, v12;
    struct class_14663bde0 *v3;
    struct s_145a7e4c0_32 *v4;
    struct s_141d08450_1 *v5;
    void *v6, *v7;
    struct class_1466364d0 *v8;
    struct class_14663bde0 *v9;
    struct class_146635a68 *v10;
    struct class_14663bde0 *v13;
    struct s_145a7e4c0_33 *v14;
    struct s_145a7e830_1 *v15;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[52];
    uint8_t local_188[32];
    uint8_t local_168;

    local_168 = 0;
    sub_14195fac0(&local_1dc);
    sub_1403df4b0(local_1c8, local_1dc);
    v1 = *(uint32_u *)local_1c8;
    a1->f0x8_32 = v1;
    VCALL(a1, 11)(a1, &local_168, v1, 0);
    v2 = sub_144fc1290(1, &local_168);
    *(uint64_u *)&local_1c8[16] = 0;
    *(uint128_t *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
    *(uint32_u *)&local_1c8[32] = v2;
    *(uint64_u *)&local_1c8[36] = 1;
    *(uint64_u *)&local_1c8[44] = 0x100000001;
    sub_1458a7400(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000c2f0_35 *)(local_1c8)));
    if ((uint8_t)sub_140299090(((void *)(a1->f0x10_64))) != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct s_145a7e4c0_32 *)v3->vt->vf10__purecall(v3, 32, 0);
        ((struct class_146635ab0 *)((struct class_146635ab0 *)v4))->ctor();
        v5 = (struct s_141d08450_1 *)sub_145a7e7a0(((void *)(a1->f0x10_64)));
        if (v5 != NULL) {
            v6 = ((char *)((void *)a1)) + 176;
            v7 = ((char *)((void *)a1)) + 168;
            sub_145a7e830(((struct s_1401ca7b0_38 *)(v4->f0x18_64)), ((struct s_145a7e830_1 *)(v5)));
            v8 = (struct class_1466364d0 *)a1->f0x88_64;
            v8->vt->vf2(v8, 20, v4);
            *(ptr_u *)local_188 = &local_1d8;
            *(ptr_u *)&local_188[8] = (void *)sub_144037ca0;
            *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
            local_1d0 = 0;
            local_1d8 = (uint64_t)&local_1d0;
            *(ptr_u *)&local_188[24] = (void *)sub_140004380;
            sub_145a7eab0(a1->f0x8_32, local_188);
            v8->vt->vf2(v8, 23, local_1d0);
            sub_14503e5c0(((struct class_146568df0 *)(local_1d0)));
            sub_145a7eb70(((struct s_140343e30_32 *)(a1)), v4);
            sub_140004b40(((struct s_140004b40_0 *)(v6)));
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10 = (struct class_146635a68 *)v9->vt->vf10__purecall(v9, 40, 0);
            ((struct class_146635a68 *)(v10))->ctor(v5);
            sub_145a7e8e0(v7, ((struct class_146639ac0 *)(v10)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        }
        sub_14503e5c0(v4);
    }
    local_168 = 0;
    sub_14195fac0(&local_1dc);
    sub_1403df4b0(local_1c8, local_1dc);
    v11 = *(uint32_u *)local_1c8;
    a1->f0x8_32 = v11;
    VCALL(a1, 11)(a1, &local_168, v11, 1);
    v12 = sub_144fc1290(1, &local_168);
    *(uint128_t *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[16] = 0;
    *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
    *(uint32_u *)&local_1c8[32] = v12;
    *(uint64_u *)&local_1c8[36] = 1;
    *(uint64_u *)&local_1c8[44] = 0x100000001;
    sub_1458a7400(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_14000c2f0_35 *)(local_1c8)));
    if ((uint8_t)sub_140299090(((void *)(a1->f0x20_64))) != 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14 = (struct s_145a7e4c0_33 *)v13->vt->vf10__purecall(v13, 32, 0);
        ((struct class_146635ab0 *)((struct class_146635ab0 *)v14))->ctor();
        v15 = (struct s_145a7e830_1 *)sub_145a7e7a0(((void *)(a1->f0x20_64)));
        if (v15 != NULL) {
            sub_145a7e830(((struct s_1401ca7b0_38 *)(v14->f0x18_64)), v15);
        }
        sub_14503e5c0(v14);
    }
    return;
}

uint64_t sub_145a7e7a0(void *a1)
{
    if (a1 != NULL) {
        return sub_141722f30(a1);
    }
    return 0;
}

void sub_145a7e7b0(uint64_t a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_145a7e800(a3);
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)v1 == 0), 0)) {
        v1 = (void *)"efigs";
    }
    sub_141d08000(a2, ((void *)("gfxfontlib_%s%s")), v1, &g_14678d1bb);
    return;
}

uint64_t sub_145a7e800(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return (uint64_t)"efigs";
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 104))(v1, a1);
}

void sub_145a7e830(struct s_145a7e890_0 *a1, struct s_145a7e830_1 *a2)
{
    struct s_1407d50f0_0 *v1;
    uint64_t local_18;

    if (a1 != NULL) {
        v1 = ((struct class_146568df0 *)(*(ptr_u *)(a2->f0x60_64 + 24)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            local_18 = 0;
            sub_145a7e890(a1, &local_18);
        } else {
            sub_1407d50f0(v1);
            local_18 = (uint64_t)v1;
            sub_145a7e890(a1, &local_18);
            sub_140d07710(v1);
        }
    }
    return;
}

void sub_145a7e890(struct s_145a7e890_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1407d50f0_0 *v3;

    sub_145a7e910(a1, a1->f0x8_64 + 1);
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        sub_1407d50f0(v3);
        v4 = *(uint64_u *)a2;
    }
    *(uint64_u *)(((char *)(v1)) + (v2 << 3) - 8) = v4;
    return;
}

void *sub_145a7e8e0(void *a1, struct class_146639ac0 *a2)
{
    struct class_146639ac0 *v1;

    v1 = ((struct class_146639ac0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

void sub_145a7e910(struct s_145a7e910_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_140d07710_0 *v3;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v2 = (void *)a1->f0x0_64;
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3) - 8)));
            if (v3 != NULL) {
                sub_140d07710(v3);
            }
            v1 = v1 - 1;
        } while (a2 != v1);
        if (__builtin_expect(!!(a1->f0x10_64 >> 1 <= a2), 1)) {
            a1->f0x8_64 = a2;
            return;
        }
        v4 = a2;
    } else {
        if (a1->f0x10_64 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v4 = (a2 >> 2) + a2;
    }
    sub_145a7e980(a1, v4);
    a1->f0x8_64 = a2;
    return;
}

void sub_145a7e980(struct s_145a7e980_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 3;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v7->vt->vf11__purecall(v7, v5, v6);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 2;
            v4 = v8->vt->vf10__purecall(v8, v6, &local_14);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

uint64_t sub_145a7ea10(uint64_t a1, uint32_t a2)
{
    int64_t v1, v5, v7;
    struct s_145a7ea10_32 *v2;
    uint32_t v3;
    struct s_145a7ea10_33 *v4, *v8;
    uint8_t v6;

    v1 = sub_145a7ea80();
    sub_141ac9e80();
    v2 = (struct s_145a7ea10_32 *)sub_140f1f330(a2);
    v3 = v2->f0x64_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_145a7ea10_33 *)v2->f0x68_64;
    v6 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140073760_0 *)(((char *)((void *)v4)) + v7));
        if ((v8->f0x10_8 & v6) != 0) break;
        v7 = v7 + 24;
        if (v5 == v7) {
            if (v3 == 1 && v4->f0x10_8 == 0) {
                v8 = v4;
                break;
            }
            return 0;
        }
    }
    return v8->f0x8_64;
}

int8_t sub_145a7ea80(void)
{
    uint64_t v1;

    v1 = sub_145a7eaa0();
    return v1;
}

int8_t sub_145a7eaa0(void)
{
    return (*(uint8_t *)&g_147453dbc & 4) >> 2;
}

void sub_145a7eab0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_145a7eab0_32 *v2;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 != 0) {
        v2 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)&g_147453de8));
        *(v256_u *)local_28 = *(v256_u *)a2;
        ((fn_t)v2->f0x98_64)(v1, a1, local_28);
    }
    return;
}

struct class_146635ab0 *class_146635ab0::ctor()
{
    struct class_14663bde0 *v1;
    struct s_145a7eaf0_32 *v2;
    void *v3;

    this->f0x8_32 = 1;
    this->f0x10_32 = 20;
    this->vt = ((struct class_146635ab0_vtbl *)((void *)&g_146635ab0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_145a7eaf0_32 *)v1->vt->vf10__purecall(v1, 32, 0);
    v3 = ((char *)((void *)v2)) + 24;
    v2->f0x10_64 = 0;
    *(uint128_u *)v2 = 0;
    sub_140ebb920(v3);
    this->f0x18_64 = (uint64_t)v2;
    sub_140ebba60(((struct s_140343780_0 *)(v3)), ((void *)("gfxfontlib.swf")));
    return this;
}

void sub_145a7eb70(struct s_141a30210_0 *a1, void *a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_145809c50;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145a7ebb0(a1, ((uint64_t)(local_20)));
    return;
}

void sub_145a7ebb0(struct s_141a30210_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_145809c20;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145a7ebf0(a1, ((uint64_t)(local_20)));
    return;
}

void sub_145a7ebf0(struct s_141a30210_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_145809c00;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141a30210(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}
