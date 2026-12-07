#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e170.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d1e170(struct s_1445ce770_0 *a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)sub_1445ce770(a1);
    return;
}

void sub_144d1e190(struct s_144d1e190_0 *a1, double a2)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_3d;
    uint32_t local_3c;
    uint8_t local_38[24];

    *(uint32_u *)local_38 = 4;
    *(uint64_u *)&local_38[8] = 0;
    *(double_u *)&local_38[16] = a2;
    sub_140d3fc30(((struct s_140d3fc30_0 *)(local_38)), &local_3d, &local_3c);
    v1 = *(uint32_u *)local_38;
    v2 = local_3d;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
        }
    }
    if (v2 != 0) {
        sub_1445ce7f0(((struct s_1400065c0_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16))), a1->f0x80_32, local_3c);
    }
    return;
}

struct class_1467298c0 *class_1467298c0::ctor(struct class_14663e220 *a2)
{
    uint32_t v1;
    uint64_t v2;

    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor_2(a2);
    this->vt = ((struct class_1467298c0_vtbl *)((void *)&g_1467298c0));
    v1 = *(uint32_u *)&g_14abc8d80;
    *(uint32_u *)&g_14abc8d80 = v1 + 1;
    this->f0x80_32 = v1;
    v2 = this->f0x40_64 + 768;
    sub_1445fa190(((struct s_1445fa190_0 *)(*(uint64_u *)v2)), this);
    sub_1445ce6d0(((struct s_1445ce6d0_0 *)(*(uint64_u *)(*(uint64_u *)v2 + 16))), this->f0x80_32);
    return this;
}

struct class_1467298c0 *class_1467298c0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1467298c0::ctor_2()
{
    uint64_t v1;
    struct s_1445ce720_0 *v2;

    this->vt = ((struct class_1467298c0_vtbl *)((void *)&g_1467298c0));
    v1 = this->f0x40_64 + 768;
    sub_1445fa300(((struct s_1401ca7b0_38 *)(*(uint64_u *)(*(uint64_u *)v1 + 80))), this);
    v2 = ((struct s_1400065c0_32 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
    if (v2 != NULL) {
        sub_1445ce720(v2, this->f0x80_32);
    }
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor(); return;
}

uint64_t sub_144d1e310(uint64_t a1, uint64_t a2, struct s_144d1e310_2 *a3, uint64_t a4)
{
    struct s_144d1e310_32 *v1;
    struct s_144d1e310_35 *v2;
    struct s_144d1e310_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d1e310_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d1e170(((struct s_1400065c0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16))), &local_18);
    v2 = (struct s_144d1e310_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d1e310_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d1e390(uint64_t a1, struct s_144d1e390_1 *a2, struct s_144d1e390_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1e390_32 *v1;

    v1 = (struct s_144d1e390_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d1e190(((struct s_144d1e190_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

struct class_146729a00 *class_146729a00::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673dbe0 *)((struct class_14673dbe0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733ec8)));
    this->vt = ((struct class_146729a00_vtbl *)((void *)&g_146729a00));
    return this;
}

uint64_t class_146729a00__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1e3e0_2 *a3)
{
    struct class_1467298c0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467298c0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467298c0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_14663e7d0 *class_14663e7d0::ctor_3(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    return this;
}

void sub_144d1e4a0(struct s_1445ce7b0_0 *a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)sub_1445ce7b0(a1);
    return;
}

uint64_t class_146729a00__vf16(uint64_t a1, uint64_t a2, struct s_144d1e4c0_2 *a3, uint64_t a4)
{
    struct s_144d1e4c0_32 *v1;
    struct s_144d1e4c0_36 *v2;
    struct s_144d1e4c0_37 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d1e4c0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d1e4a0(((struct s_1400065c0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16))), &local_18);
    v2 = (struct s_144d1e4c0_36 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d1e4c0_37 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

struct class_1467288e0 *class_1467288e0::ctor_12(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146733ec8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d1e580(void *a1, struct s_144d1e580_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146729a00 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_12(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146729a00 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146729a00 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_3(v2);
    }
    return a1;
}
