#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/camera/camera_140673d20.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_14206a9b0.h"
#include "americas/src/sub_story/game/animation/animation_1431ac480.h"
#include "americas/src/sub_story/game/animation/animation_1431ac4c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ea4900.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1450e0a60.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/camera/camera_1452bc100.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3760.h"

void sub_1404b24e0(struct s_1404b24e0_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v9, *v10, *v13, *v16;
    struct s_1404b24e0_32 *v4;
    uint32_t v5, v7;
    struct s_1404b2cf0_0 *v8;
    uint128_t v11, v14, v17;
    uint64_t v12, v15, v18;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    a1->f0xeb0_8 = a1->f0xeb0_8 | 2;
    v1 = ((char *)((void *)a1)) + 928;
    a1->f0x1c0_64 = 0;
    a1->f0xe0_64 = 0;
    sub_1408e2260(v1, ((void *)(&g_14651fc10)));
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    sub_1404b2790(((char *)((void *)a1)) + 3312);
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_1404b24e0_32 *)sub_1450bcca0(*(uint32_u *)v3);
    if (v4 != NULL) {
        if (__builtin_expect(!!(v4->f0xfc_8 != 0), 0)) {
            sub_1456c3760(v4);
        } else {
            sub_1404b27b0(a1, v4->f0xe4_64);
            sub_140433e80(a1, 0);
        }
    }
    v5 = *(uint32_u *)v3;
    if ((uint8_t)sub_144f399e0(v5) == 0) {
        return;
    }
    v6 = *(ptr_u *)(((char *)(sub_144f12500(v5))) + 48);
    if (v6 == NULL) {
        v7 = v5;
    } else if ((uint8_t)sub_144f12550(v6, 1) == 0) {
        v7 = v5;
    } else {
        v8 = (struct s_1404b2cf0_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v5))) + 48))), 1);
        sub_1404b27a0(v8, ((struct class_14633aab0 *)(a1->f0x3f0_64)));
        v7 = *(uint32_u *)v3;
    }
    v9 = (void *)sub_144d9fa40(v7);
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)((void *)a1)) + 24;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v10))) == 0) {
        local_b0 = (uint64_t)sub_1450bcc40;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, &local_b0, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_14206a9b0;
        v11 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_48[24] = *(uint64_u *)&local_a8[24];
        v12 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_48[16] = v12;
        *(uint128_u *)local_48 = v11;
        sub_1403dbda0(v10, local_48);
        sub_1403dbdb0(v9, ((struct class_1463b6720 *)(v10)), 0, 0);
    }
    v13 = ((char *)((void *)a1)) + 88;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v13))) == 0) {
        local_b0 = (uint64_t)sub_1450be640;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, &local_b0, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_14206a9b0;
        v14 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_a8[24];
        v15 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_68[16] = v15;
        *(uint128_u *)local_68 = v14;
        sub_1403dbda0(v13, local_68);
        sub_1403dbdb0(v9, ((struct class_1463b6720 *)(v13)), 1, 0);
    }
    v16 = ((char *)((void *)a1)) + 152;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v16))) == 0) {
        local_b0 = (uint64_t)sub_1450bcc00;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, &local_b0, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_14206a9b0;
        v17 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_88[24] = *(uint64_u *)&local_a8[24];
        v18 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_88[16] = v18;
        *(uint128_u *)local_88 = v17;
        sub_1403dbda0(v16, local_88);
        sub_1403dbdb0(v9, ((struct class_1463b6720 *)(v16)), 1, 2);
    }
    sub_1452bc100(((struct s_1452bc100_0 *)(v2)));
    return;
}

void sub_1404b2790(void *a1)
{
    *(uint32_u *)a1 = 0x85e301c;
    return;
}

void sub_1404b27a0(struct s_1404b2cf0_0 *a1, struct class_14633aab0 *a2)
{
    sub_1404b2cf0(a1, a2, 0.0); return;
}

void sub_1404b27b0(struct s_1404b27b0_0 *a1, uint64_t a2)
{
    a1->f0xeb0_8 = a1->f0xeb0_8 | 0x10;
    a1->f0x1c0_64 = a2;
    return;
}

uint64_t sub_1404b27c0(struct s_1404b27c0_0 *a1, struct s_1404b2810_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    local_1c = a1->f0x8_32;
    v1 = ((uint64_t)(sub_140612810(&local_1c)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    return sub_1404b2810(a1, a2, v1, a3);
}

uint64_t sub_1404b2810(struct s_1404b2810_0 *a1, struct s_1404b2810_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;

    sub_1450e0a60(((struct s_1407312a0_0 *)(a1)), 0);
    v1 = sub_1450e0910(((struct s_1400196d0_0 *)(a1)));
    if (__builtin_expect(!!(a2 != NULL && a3 != 0), 1)) {
        v2 = a2->f0x9c_32;
        v1 = sub_144f399e0(v2);
        if ((uint8_t)v1 != 0) {
            v1 = sub_144f12550(((void *)(sub_144d9fa40(v2))), a4);
            if ((uint8_t)v1 != 0) {
                v1 = ((uint64_t)(sub_1404b2890(((void *)(sub_144d9fa40(v2))), a3, a4)));
                a1->f0x50_64 = v1;
            }
        }
    }
    return v1;
}

struct class_14633aab0 *sub_1404b2890(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    struct class_14633aab0 *v2;
    void *v3;

    v1 = a3;
    v2 = (struct class_14633aab0 *)sub_1404b28f0(((struct s_1404b28f0_0 *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + (v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25) << 3) + 160))), a2);
    v3 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    VCALL(v3, 19)(v3, v2, v1);
    return v2;
}

uint64_t sub_1404b28f0(struct s_1404b28f0_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_1404b2900(((struct s_1404b2900_0 *)(a1->f0x18_64)), a2, a1)));
}

struct class_14633aab0 *sub_1404b2900(struct s_1404b2900_0 *a1, uint64_t a2, void *a3)
{
    struct class_14633aab0 *v1, *v4, *v5;
    uint32_t v2, v3;
    bool v6;
    uint8_t local_38[24];

    v1 = (struct class_14633aab0 *)sub_1401379f0(560);
    if (v1 != NULL) {
        ((struct class_14633aab0 *)(v1))->ctor(a1);
    }
    *(uint64_u *)local_38 = a1->f0x210_64;
    *(ptr_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a2;
    sub_1404b29e0(v1, ((struct s_1404b29e0_1 *)(local_38)));
    v2 = atomic_add32((uint64_t)&v1->f0x228_32, 1);
    v3 = atomic_add32((uint64_t)&v1->f0x228_32, 1);
    v4 = (struct class_14633aab0 *)a1->f0x218_64;
    for (;;) {
        v1->f0x210_64 = (uint64_t)v4;
        v5 = (struct class_14633aab0 *)atomic_cas64((uint64_t)&a1->f0x218_64, (uint64_t)v4, (uint64_t)v1);
        v6 = v4 == v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    return v1;
}

struct class_14633aab0 *class_14633aab0::ctor(void *a2)
{
    ((struct class_14633aaa8 *)((struct class_14633aaa8 *)this))->ctor();
    this->vt = ((struct class_14633aab0_vtbl *)((void *)&g_14633aab0));
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = (uint64_t)a2;
    this->f0x228_32 = 0;
    this->f0x22c_16 = 0;
    return this;
}

void sub_1404b29e0(struct class_14633aab0 *a1, struct s_1404b29e0_1 *a2)
{
    struct class_14633ce90 *v1;

    a1->f0x1d0_64 = a2->f0x8_64;
    v1 = (struct class_14633ce90 *)sub_1401379f0(1816);
    memset(((char *)((void *)v1)) + 8, 0, 1808);
    ((struct class_1466755b0 *)((struct class_1466755b0 *)v1))->ctor();
    v1->vt = ((struct class_14633ce90_vtbl *)((void *)&g_14633ce90));
    sub_1404b2a60(v1, ((struct s_1400189b0_35 *)(a2->f0x10_64)), ((char *)((void *)a1)) + 120);
    sub_144ff22e0(v1);
    v1->f0x6f0_64 = (uint64_t)a1;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x22c_8 = a1->f0x22c_8 | 1;
    return;
}

void sub_1404b2a60(struct class_14633ce90 *a1, struct s_144ea4900_1 *a2, void *a3)
{
    ((struct class_1466755b0 *)(a1))->sub_144ea4900(a2);
    a1->f0x6e0_64 = (uint64_t)a3;
    return;
}

void class_14651e490__vf19(uint64_t a1, struct s_1452bc090_0 *a2, uint8_t a3)
{
    struct class_146529350 *v1;
    struct class_14651fad0 *v2;
    struct class_14651faf0 *v3;
    struct class_146529330 *v4;
    struct class_14651fb10 *v5;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        return;
    }
    v1 = (struct class_146529350 *)sub_1401379f0(48);
    *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    v1->f0x18_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v1))->ctor();
    v1->vt = ((struct class_146529350_vtbl *)((void *)&g_146529350));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v1)));
    v2 = (struct class_14651fad0 *)sub_1401379f0(32);
    *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
    v2->f0x18_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v2))->ctor();
    v2->vt = ((struct class_14651fad0_vtbl *)((void *)&g_14651fad0));
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v2)));
    v3 = (struct class_14651faf0 *)sub_1401379f0(32);
    *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
    v3->f0x18_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v3))->ctor();
    v3->vt = ((struct class_14651faf0_vtbl *)((void *)&g_14651faf0));
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v3)));
    v4 = (struct class_146529330 *)sub_1401379f0(64);
    *(v256_u *)(((char *)((void *)v4)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)&v4->f0x20_64 = v256(0, 0, 0, 0);
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v4))->ctor();
    v4->vt = ((struct class_146529330_vtbl *)((void *)&g_146529330));
    v4->f0x20_64 = 0;
    v4->f0x28_32 = 0;
    v4->f0x30_64 = 0;
    v4->f0x38_32 = 0;
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v4)));
    v5 = (struct class_14651fb10 *)sub_1401379f0(32);
    *(uint128_u *)(((char *)((void *)v5)) + 8) = 0;
    v5->f0x18_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v5))->ctor();
    v5->vt = ((struct class_14651fb10_vtbl *)((void *)&g_14651fb10));
    sub_1452bc090(a2, ((struct class_14633ab10 *)(v5))); return;
}

void class_14651fb10::vf2(void *a2)
{
    struct s_1404b2be0_32 *v1;
    struct s_1404b2be0_34 *v2;
    struct s_140315fb0_0 *v3;
    v256_t v4;
    struct s_144d9e2f0_0 *v5;
    uint8_t local_a0[34];
    uint32_t local_78;
    uint8_t local_74[89];

    if (*(uint32_u *)a2 != 3) {
        return;
    }
    v1 = (struct s_1404b2be0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_a0)), ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0x3511dd5c);
    if (*(uint8_t *)&local_a0[33] == 0) {
        v2 = ((struct s_140051d40_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x1d0_64 + 8)));
        if (v2->f0x30_8 == 3) {
            v3 = (struct s_140315fb0_0 *)sub_14531ddb0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = *(v256_t *)&g_1461697a0;
                v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_a0[8] + 40)));
                *(uint128_u *)&local_74[4] = 0;
                local_78 = 14;
                *(uint32_u *)&local_74[20] = 0;
                *(v256_u *)&local_74[24] = v4;
                *(uint64_u *)&local_74[56] = 0x4248000042480000;
                *(uint64_u *)&local_74[64] = 0x41f0000041f00000;
                *(uint64_u *)&local_74[72] = 0x41f0000041f00000;
                *(uint32_u *)&local_74[80] = 0x41f00000;
                sub_1431ac480(v5, local_74);
                *(uint8_t *)&local_74[88] = (uint8_t)sub_1431ac4c0(v5);
                *(uint32_u *)&local_74[84] = 4;
                sub_1451d3090(v3, ((struct s_140315ed0_1 *)(&local_78)));
            }
        }
    }
    return;
}

void sub_1404b2cf0(struct s_1404b2cf0_0 *a1, struct class_14633aab0 *a2, uint128_t a3)
{
    bool v1, v2;

    v1 = a2 == NULL;
    if (!v1) {
        sub_140212a60(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xc9720959, ((struct class_14633ce90 *)(a2->f0x8_64)));
    }
    v2 = a2 != NULL;
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xe7192467);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xdad49196, v2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x33564ec5, v1);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x514bdfe9, a3);
    a1->f0x228_64 = (uint64_t)a2;
    return;
}
