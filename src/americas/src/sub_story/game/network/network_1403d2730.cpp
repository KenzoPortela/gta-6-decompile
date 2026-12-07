#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/physics/physics_140299220.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2990.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/physics/physics_14507b4b0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

uint64_t sub_1403d2730(struct s_1403d2740_0 *a1, struct s_1403d2740_1 *a2)
{
    return ((uint64_t)(sub_1403d2740(a1, a2)));
}

struct class_146677b00 *sub_1403d2740(struct s_1403d2740_0 *a1, struct s_1403d2740_1 *a2)
{
    struct s_1403d2740_32 *v1;
    struct class_146677b00 *v2;
    uint32_t v3, v6, v8, v10;
    uint64_t v4;
    struct s_144e28fc0_0 *v5;
    struct s_1403d2740_33 *v7;
    struct s_1403d2990_1 *v9;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1403d2740_32 *)a2->f0x0_64;
    v2 = (struct class_146677b00 *)sub_1403d28c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146677b00 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146677b00_vtbl *)((void *)&g_146677b00));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_48 = 0;
    v6 = v3 & 3;
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 != 1) {
            v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 16));
        } else {
            v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 20));
            local_48 = ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, a1->f0x10_32, v4, 0);
        }
    } else {
        v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 20));
        sub_14507b4b0(v5, a1->f0x10_32, &local_48);
    }
    local_40 = 0;
    v8 = (uint32_t)sub_1403d28b0(v3);
    if (__builtin_expect(!!(v8 == 2), 1)) {
        sub_14039d7a0(v5, v7->f0x0_32, &local_40);
        v9 = (struct s_1403d2990_1 *)local_40;
    } else if (v8 == 1) {
        v9 = (struct s_1403d2990_1 *)((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, v7->f0x0_32, v7->f0x4_32, v4);
    } else {
        v9 = NULL;
    }
    v10 = a1->f0x8_32;
    sub_1403d2920(v2, ((struct s_140034e90_1 *)(local_48)), v9, (uint8_t)((v10 & 0x40) >> 6), (uint8_t)v10 >> 7);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

int32_t sub_1403d28b0(uint32_t a1)
{
    return (a1 >> 2) & 3;
}

uint64_t sub_1403d28c0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 104);
}

struct class_146677b00 *class_146677b00::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 16, 3);
    this->vt = ((struct class_146677b00_vtbl *)((void *)&g_146677b00));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_16 = 256;
    return this;
}

uint64_t sub_1403d2910(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, (uint32_t)a4, a4);
}

void sub_1403d2920(struct class_146677b00 *a1, struct s_144ea4080_1 *a2, struct s_1403d2990_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668c1b0 *v2;

    v1 = a5;
    sub_144ea4080(a1, a2);
    sub_1403d2990(a1, a3);
    a1->f0x60_8 = a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct class_14668c1b0 *)sub_1452d88f0(40);
        ((struct class_14668b200 *)((struct class_14668b200 *)v2))->ctor();
        v2->vt = ((struct class_14668c1b0_vtbl *)((void *)&g_14668c1b0));
        v2->f0x20_8 = 0;
        sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v2))); return;
    }
    return;
}
