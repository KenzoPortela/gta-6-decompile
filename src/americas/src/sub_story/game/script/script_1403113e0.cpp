#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/camera/camera_1447841c0.h"
#include "americas/src/sub_story/game/camera/camera_1447841e0.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_145233c70.h"
#include "americas/src/sub_story/game/network/network_14573c680.h"

uint64_t sub_1403113e0(struct s_1403113f0_0 *a1, struct s_1403113f0_1 *a2)
{
    return ((uint64_t)(sub_1403113f0(a1, a2)));
}

struct class_146678600 *sub_1403113f0(struct s_1403113f0_0 *a1, struct s_1403113f0_1 *a2)
{
    struct s_1403113f0_32 *v1;
    struct class_146678600 *v2;
    uint32_t v3, v4, v10;
    uint64_t v5, v6, v7, v8, v12, v13, v14, v15, v20, v21, v22, v23;
    void *v9, *v16, *v17, *v18;
    struct s_144e28fc0_0 *v11;
    uint8_t v19;
    struct s_1450e66d0_1 *v24;
    uint8_t local_be;
    uint8_t local_bd;
    uint8_t local_bc[12];
    uint8_t local_ac[12];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_1403113f0_32 *)a2->f0x0_64;
    v2 = (struct class_146678600 *)sub_1403117d0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bea0 *)((struct class_14668bea0 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146678600_vtbl *)((void *)&g_146678600));
        v2->f0xd8_64 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    *(uint64_u *)&local_a0[8] = a2->f0x8_64;
    *(uint64_u *)&local_bc[4] = a2->f0x88_64;
    v4 = (uint32_t)sub_140311760(v3);
    v5 = sub_140311780(v3);
    v6 = sub_140311790(v3);
    v7 = sub_1403117a0(v3);
    v8 = sub_1403117e0(v3);
    *(uint32_u *)local_bc = 0xadd23fff;
    if (__builtin_expect(!!((uint32_t)v5 != 1), 0)) {
        if ((uint32_t)v5 != 2) {
            v9 = ((char *)((void *)a1)) + 20;
        } else {
            v10 = a1->f0x14_32;
            v11 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_bc[4]));
            v9 = ((char *)((void *)a1)) + 24;
            *(uint32_u *)&local_ac[4] = v8;
            sub_144e29610(v11, v10, local_bc);
            v8 = *(uint32_u *)&local_ac[4];
        }
    } else {
        *(uint32_u *)local_bc = a1->f0x14_32;
        v9 = ((char *)((void *)a1)) + 24;
    }
    *(uint64_u *)local_a0 = 0;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v12 = *(uint32_u *)v9;
        v13 = *(uint32_u *)(((char *)(v9)) + 4);
        v14 = *(uint64_u *)&local_a0[8];
        v8 = (uint32_t)v8;
        *(ptr_u *)&local_ac[4] = ((char *)(v9)) + 8;
        v15 = ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, v12, v13, v14);
        v9 = *(ptr_u *)&local_ac[4];
        *(uint64_u *)local_a0 = v15;
    } else if (v4 == 2) {
        v16 = ((char *)(v9)) + 4;
        v8 = (uint32_t)v8;
        sub_14039d7a0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_bc[4])), *(uint32_u *)v9, local_a0);
        v9 = v16;
    }
    *(uint32_u *)local_ac = 0;
    if (__builtin_expect(!!((uint32_t)v6 == 2), 0)) {
        v17 = ((char *)(v9)) + 4;
        v8 = (uint32_t)v8;
        sub_144e29610(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_bc[4])), *(uint32_u *)v9, local_ac);
        v9 = v17;
    } else if ((uint32_t)v6 == 1) {
        *(uint32_u *)local_ac = *(uint32_u *)v9;
        v9 = ((char *)(v9)) + 4;
    }
    local_be = 0;
    if (__builtin_expect(!!((uint32_t)v7 != 1), 0)) {
        if ((uint32_t)v7 == 2) {
            v18 = ((char *)(v9)) + 4;
            v8 = (uint32_t)v8;
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_bc[4])), *(uint32_u *)v9, &local_be);
            v9 = v18;
        }
    } else {
        local_be = *(uint32_u *)v9 != 0;
        v9 = ((char *)(v9)) + 4;
    }
    local_bd = 0;
    if ((uint32_t)v8 != 1) {
        if (__builtin_expect(!!((uint32_t)v8 != 2), 1)) {
            v19 = 0;
        } else {
            sub_144e295e0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_bc[4])), *(uint32_u *)v9, &local_bd);
            v19 = local_bd;
        }
    } else {
        v19 = *(uint32_u *)v9 != 0;
    }
    v20 = sub_1403117b0(v3);
    v21 = sub_1403117c0(v3);
    v22 = sub_140311770(v3);
    v23 = sub_1403d28b0(v3);
    *(ptr_u *)local_60 = &local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_1447841c0;
    local_88 = (uint64_t)v2;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(ptr_u *)local_80 = &local_90;
    local_90 = (uint64_t)v2;
    *(ptr_u *)&local_80[8] = (void *)sub_1447841e0;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    v24 = ((struct class_14667a960 *)(*(ptr_u *)local_a0));
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_140311820(v2, v24, local_80, local_60);
    v2->f0xd0_8 = v2->f0xd0_8 | (uint8_t)v23;
    v2->f0xd1_8 = v2->f0xd1_8 | (uint8_t)v22;
    sub_140311a00(v2, *(uint32_u *)local_bc, (__clobbered_r8 & 0xffffffffffffff00) | local_be, v19 & 1, (uint32_t)v21, (uint8_t)v20);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0x10_32 + 16)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

int32_t sub_140311760(uint32_t a1)
{
    return a1 & 3;
}

int32_t sub_140311770(uint32_t a1)
{
    return (a1 >> 4) & 3;
}

int32_t sub_140311780(uint32_t a1)
{
    return (a1 >> 19) & 3;
}

int32_t sub_140311790(uint32_t a1)
{
    return (a1 >> 21) & 3;
}

int32_t sub_1403117a0(uint32_t a1)
{
    return (a1 >> 23) & 3;
}

int32_t sub_1403117b0(uint32_t a1)
{
    return (a1 >> 25) & 1;
}

int32_t sub_1403117c0(uint32_t a1)
{
    return (a1 >> 7) & 3;
}

uint64_t sub_1403117d0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 224);
}

int32_t sub_1403117e0(uint32_t a1)
{
    return (a1 >> 26) & 3;
}

struct class_14668bea0 *class_14668bea0::ctor_2(void *a2)
{
    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->ctor_2(((uint64_t)(a2)), 20, 1);
    this->vt = ((struct class_14668bea0_vtbl *)((void *)&g_14668bea0));
    return this;
}

uint64_t sub_140311820(struct class_146678600 *a1, struct s_1450e66d0_1 *a2, void *a3, void *a4)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    *(v256_u *)local_48 = *(v256_u *)a3;
    return sub_140311850(((struct class_14668b560 *)(a1)), a2, local_48, local_28);
}

uint64_t sub_140311850(struct class_14668b560 *a1, struct s_1450e66d0_1 *a2, void *a3, void *a4)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    *(v256_u *)local_48 = *(v256_u *)a3;
    return sub_140311890(((struct s_140311890_0 *)(((char *)((void *)a1)) + 64)), a2, ((struct s_1400548c0_2 *)(local_48)), ((struct s_1400548c0_2 *)(local_28)));
}

uint64_t sub_140311890(struct s_140311890_0 *a1, struct s_1450e66d0_1 *a2, struct s_140311890_2 *a3, struct s_140311890_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 55) & 0xfffffffffffffff0);
    }
    v2 = a3->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a3->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&a1->f0x40_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 55) & 0xfffffffffffffff0) = v3;
            a1->f0x40_64 = (uint64_t)sub_140644000;
            a1->f0x48_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x50_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 55) & 0xfffffffffffffff0, v2);
        a1->f0x40_64 = a3->f0x8_64;
        a1->f0x50_64 = a3->f0x18_64;
        a1->f0x48_64 = a3->f0x10_64;
    }
    v4 = a1->f0x80_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a1 + 103) & 0xfffffffffffffff0);
    }
    v5 = a4->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a4->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            *(uint128_u *)&a1->f0x70_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 103) & 0xfffffffffffffff0) = v6;
            a1->f0x70_64 = (uint64_t)sub_140644000;
            a1->f0x78_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x80_64 = 0;
    } else {
        ((fn_t)a4->f0x10_64)(((uint64_t)a1 + 103) & 0xfffffffffffffff0, v5);
        a1->f0x70_64 = a4->f0x8_64;
        a1->f0x80_64 = a4->f0x18_64;
        a1->f0x78_64 = a4->f0x10_64;
    }
    return sub_1450e66d0(a1, a2);
}

void sub_140311a00(struct class_146678600 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct class_14668b230 *v3;

    v1 = a6;
    v2 = a5;
    if (a2 == 0xadd23fff || a2 == 0) {
        return;
    }
    if (!(a2 == 0xabb94907)) {
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(((struct class_146676680 *)(a1)), a2, (uint8_t)v2, 0, a3, a4, v1, 0);
            return;
        }
        v3 = (struct class_14668b230 *)sub_1401379f0(104);
        ((struct class_146675d60 *)((struct class_146675d60 *)v3))->ctor(a2, 0, a3, v2);
        v3->vt = ((struct class_14668b230_vtbl *)((void *)&g_146677220));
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
        v3->vt = ((struct class_14668b230_vtbl *)((void *)&g_1466771a0));
        v3->f0x2c_8 = 1;
    }
    sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v3))); return;
}
