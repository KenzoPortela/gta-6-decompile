#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2070.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/system/system_144787960.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/physics/physics_144f5bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_1450e6760.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/network/network_145233c70.h"
#include "americas/src/sub_story/game/network/network_14573c680.h"

uint64_t sub_14039d290(struct s_14039d2a0_0 *a1, struct s_14039d2a0_1 *a2)
{
    return ((uint64_t)(sub_14039d2a0(a1, a2)));
}

struct class_146677730 *sub_14039d2a0(struct s_14039d2a0_0 *a1, struct s_14039d2a0_1 *a2)
{
    struct s_14039d2a0_32 *v1;
    struct class_146677730 *v2;
    uint64_t v3;

    v1 = (struct s_14039d2a0_32 *)a2->f0x0_64;
    v2 = (struct class_146677730 *)sub_14039d340(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677730 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_14039d390(a1, ((struct class_14668b7a0 *)(v2)), a2);
    v3 = sub_14039d350(a1->f0x8_64);
    sub_1404b8850(((struct class_146676680 *)(v2)), 0.0f);
    sub_1404b8830(v2, 0);
    sub_1404b8840(v2, (uint8_t)v3);
    sub_1450e6760(v2, 0);
    return v2;
}

uint64_t sub_14039d340(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 248);
}

int32_t sub_14039d350(uint32_t a1)
{
    return a1 >> 31;
}

struct class_146677730 *class_146677730::ctor_2(void *a2)
{
    ((struct class_14668b7a0 *)((struct class_14668b7a0 *)this))->ctor_2(((uint64_t)(a2)), 5, 0);
    this->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
    this->f0xf0_8 = 0;
    return this;
}

void sub_14039d390(struct s_14039d390_0 *a1, struct class_14668b7a0 *a2, struct s_14039d390_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v21, v22, v23;
    uint32_t v4, v12, v16, v17, v18;
    void *v8, *v9, *v10, *v11, *v13, *v14, *v15;
    struct class_146675890 *v19;
    uint8_t v20;
    struct s_144ff1d80_1 *v24;
    uint8_t local_7f;
    uint8_t local_7e[2];
    uint8_t local_7c[16];
    uint8_t local_6c[8];
    uint32_t local_64;
    uint8_t local_60[12];
    uint8_t local_54[20];

    v1 = a3->f0x8_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)&local_54[4] = a3;
    *(uint64_u *)&local_54[12] = v1;
    *(uint64_u *)&local_7c[4] = a3->f0x88_64;
    v3 = sub_14039d760(v2);
    v4 = (uint32_t)sub_1403d28b0(v2);
    *(uint32_u *)&local_60[8] = (uint32_t)sub_14039d780(v2);
    *(uint32_u *)&local_6c[4] = (uint32_t)sub_1403117c0(v2);
    v5 = sub_140311780(v2);
    *(uint32_u *)&local_7c[12] = (uint32_t)sub_140311790(v2);
    v6 = sub_1403117a0(v2);
    v7 = sub_14039d770(v2);
    *(uint8_t *)&local_7e[1] = (uint8_t)sub_1403117b0(v2);
    *(uint32_u *)local_7c = 0xadd23fff;
    if (__builtin_expect(!!((uint32_t)v5 != 1), 0)) {
        if ((uint32_t)v5 != 2) {
            v8 = ((char *)((void *)a1)) + 24;
        } else {
            v8 = ((char *)((void *)a1)) + 28;
            sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), a1->f0x18_32, local_7c);
        }
    } else {
        *(uint32_u *)local_7c = a1->f0x18_32;
        v8 = ((char *)((void *)a1)) + 28;
    }
    *(uint32_u *)local_6c = 0;
    if (__builtin_expect(!!((uint32_t)v3 != 1), 0)) {
        if (__builtin_expect(!!((uint32_t)v3 == 2), 1)) {
            v9 = ((char *)(v8)) + 4;
            sub_145146ab0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), *(uint32_u *)v8, local_6c);
            v8 = v9;
        }
    } else {
        *(uint32_u *)local_6c = *(uint32_u *)v8;
        v8 = ((char *)(v8)) + 4;
    }
    *(uint64_u *)local_60 = 0;
    if (v4 == 2) {
        v10 = ((char *)(v8)) + 4;
        sub_14039d7a0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), *(uint32_u *)v8, local_60);
        v8 = v10;
    } else if (v4 == 1) {
        v11 = ((char *)(v8)) + 8;
        *(uint64_u *)local_60 = ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, *(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4), *(uint64_u *)&local_54[12]);
        v8 = v11;
    }
    v12 = *(uint32_u *)&local_7c[12];
    local_64 = 0;
    if (__builtin_expect(!!(v12 == 2), 0)) {
        v13 = ((char *)(v8)) + 4;
        sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), *(uint32_u *)v8, &local_64);
        v8 = v13;
    } else if (v12 == 1) {
        local_64 = *(uint32_u *)v8;
        v8 = ((char *)(v8)) + 4;
    }
    *(uint8_t *)local_7e = 0;
    if ((uint32_t)v6 != 1) {
        if ((uint32_t)v6 == 2) {
            v14 = ((char *)(v8)) + 4;
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), *(uint32_u *)v8, local_7e);
            v8 = v14;
        }
    } else {
        *(uint8_t *)local_7e = *(uint32_u *)v8 != 0;
        v8 = ((char *)(v8)) + 4;
    }
    local_7f = 0;
    if (__builtin_expect(!!((uint32_t)v7 != 1), 0)) {
        if ((uint32_t)v7 == 2) {
            v15 = ((char *)(v8)) + 4;
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), *(uint32_u *)v8, &local_7f);
            v8 = v15;
        }
    } else {
        local_7f = *(uint32_u *)v8 != 0;
        v8 = ((char *)(v8)) + 4;
    }
    a2->vt->vf23(a2, *(uint32_u *)local_6c);
    sub_144f5bad0(a2, ((struct class_14667a960 *)(*(uint64_u *)local_60)));
    v16 = a1->f0x8_64;
    if (__builtin_expect(!!((v16 >> 26) & 1), 0)) {
        *(uint32_u *)local_54 = 0;
        v17 = *(uint32_u *)v8;
        if ((v16 & 0x18000000) == 0x8000000) {
            v18 = v17;
        } else {
            sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_7c[4])), v17, local_54);
            v18 = *(uint32_u *)local_54;
        }
        sub_1448b53a0(a2);
        sub_141bf2070(((struct s_14026c2d0_33 *)(a2)), v18);
        v19 = (struct class_146675890 *)sub_1401379f0(40);
        ((struct class_146675890 *)(v19))->ctor(((struct class_14633ce90 *)(*(uint64_u *)(*(uint64_u *)&local_54[4] + 8))));
        sub_144ea31c0(((struct class_146676680 *)(a2)), ((struct class_146675d60 *)(v19)));
    }
    v20 = local_7f;
    v21 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_7e;
    if (__builtin_expect(!!(a2->f0x14_8 != 5), 0)) {
        sub_14039d930(a2, *(uint32_u *)local_7c, (uint32_t)v21, v20, *(uint32_u *)&local_6c[4], *(uint8_t *)&local_7e[1]);
    } else {
        sub_14039d7d0(((struct class_146676680 *)(a2)), *(uint32_u *)local_7c, *(uint32_u *)&local_60[8], v21, v20, *(uint32_u *)&local_6c[4], *(uint8_t *)&local_7e[1]);
    }
    v22 = sub_14039d740(v2);
    v23 = sub_14039d750(v2);
    v24 = ((struct s_144ff1d80_1 *)(*(ptr_u *)&local_54[4]));
    sub_144ff2930(((struct class_146676680 *)(a2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0x10_32 + 16)), v24), 1);
    sub_144ff2930(((struct class_146676680 *)(a2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0x14_32 + 20)), v24), 1);
    a2->f0xd0_8 = a2->f0xd0_8 | (uint8_t)v23;
    a2->f0xd1_8 = a2->f0xd1_8 | (uint8_t)v22;
    return;
}

int32_t sub_14039d740(uint32_t a1)
{
    return (a1 >> 14) & 3;
}

int32_t sub_14039d750(uint32_t a1)
{
    return (a1 >> 12) & 3;
}

int32_t sub_14039d760(uint32_t a1)
{
    return a1 & 3;
}

int32_t sub_14039d770(uint64_t a1)
{
    return (uint32_t)(a1 >> 32) & 3;
}

int32_t sub_14039d780(uint32_t a1)
{
    return (a1 >> 6) & 1;
}

void class_14668b7a0::vf23(float a2)
{
    this->f0xe0_32 = as_u32(a2);
    return;
}

int8_t sub_14039d7a0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14039d7a0_32 *v1;

    v1 = (struct s_14039d7a0_32 *)sub_144e28fc0(a1, a2, 19);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

void sub_14039d7d0(struct s_144ea31c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_14039d7d0_32 *v4;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (a2 == 0xadd23fff) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0xabb94907), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14039d920() != 0), 1)) {
            sub_14573c680(a1, (uint8_t)v3, (uint8_t)(a3 << 1), a3, a4, v2);
            return;
        }
        v4 = (struct s_14039d7d0_32 *)sub_1401379f0(56);
        ((struct class_14668b330 *)((struct class_14668b330 *)v4))->ctor();
        v4->f0x30_32 = v3;
        v4->f0x34_8 = 0;
        v4->f0x35_8 = a3;
        v4->f0x36_8 = a4;
        if (a4 != 0) {
            v4->f0x2d_8 = 1;
        }
        v4->f0x0_64 = (uint64_t)&g_146677450;
        v4->f0x2c_8 = 1;
    } else {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return;
        }
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(a1, a2, (uint8_t)v3, (uint8_t)(a3 << 1), a4, v2, v1, a3);
            return;
        }
        v4 = (struct s_14039d7d0_32 *)sub_1401379f0(104);
        ((struct class_146675d60 *)((struct class_146675d60 *)v4))->ctor(a2, a3, a4, v3);
        v4->f0x0_64 = (uint64_t)&g_1466774a0;
        v4->f0x2c_8 = 1;
        v4->f0x5d_8 = v1;
    }
    sub_144ea31c0(a1, v4); return;
}

int8_t sub_14039d920(void)
{
    return *(uint8_t *)&g_149e46740 ^ 1;
}

void sub_14039d930(struct class_14668b7a0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct class_14668b230 *v3;

    v1 = a6;
    v2 = a5;
    if (a2 == 0xadd23fff || a2 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0xabb94907), 0)) {
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(((struct class_146676680 *)(a1)), a2, (uint8_t)v2, 0, a3, a4, v1, 0);
            return;
        }
        v3 = (struct class_14668b230 *)sub_1401379f0(104);
        ((struct class_146675d60 *)((struct class_146675d60 *)v3))->ctor(a2, 0, a3, v2);
        v3->vt = ((struct class_14668b230_vtbl *)((void *)&g_146677400));
        v3->f0x2c_8 = 1;
        v3->f0x5d_8 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14039d920() != 0), 0)) {
            sub_14573c680(((struct class_146676680 *)(a1)), (uint8_t)v2, 0, 0, a3, a4);
            return;
        }
        v3 = (struct class_14668b230 *)sub_1401379f0(56);
        ((struct class_14668b330 *)((struct class_14668b330 *)v3))->ctor();
        v3->f0x30_32 = v2;
        v3->f0x34_16 = 0;
        v3->f0x36_8 = a3;
        if (a3 != 0) {
            v3->f0x2d_8 = 1;
        }
        v3->vt = ((struct class_14668b230_vtbl *)((void *)&g_1466773b0));
        v3->f0x2c_8 = 1;
    }
    sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v3))); return;
}
