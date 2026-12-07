#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244d010.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1650.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct class_1461d7560 *class_1461d7560::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7560_vtbl *)((void *)&g_1461d7560));
    this->f0x68_64 = 0;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x78_32 = 0;
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_8 = 0;
    this->f0xb0_64 = 0xffffffffbf8ccccd;
    this->f0xb8_32 = 0xffffffff;
    this->f0xbc_8 = 0;
    return this;
}

struct class_1461d7560 *class_1461d7560::deleting_dtor(uint32_t a2)
{
    struct s_14244d0a0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a07c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461d7560::vf2()
{
    uint32_t v1;
    struct s_14244d170_33 *v2;
    struct s_14244d170_34 *v3;
    uint128_t v4;
    float v5;
    int64_t v6;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14244d170_33 *)sub_1401b01d0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14244d170_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0)   != 0) {
                v4 = VCALL(&v3->f0xe0_64, 5)(((char *)((void *)v3)) + 224);
                this->f0xb0_32 = v4;
                sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x20f9e4eb, v4);
            }
        }
    }
    v5 = this->f0xb0_f32;
    if (v5 > 0.999f) {
        v6 = 3;
        this->f0xb4_32 = v6;
    } else if (v5 > 0.6f) {
        v6 = 2;
        this->f0xb4_32 = v6;
    } else if (v5 > 0.1f) {
        v6 = 1;
        this->f0xb4_32 = v6;
    } else if (!(v5 > 0.0f)) {
        v6 = this->f0xb4_32;
    } else {
        v6 = 0;
        this->f0xb4_32 = v6;
    }
    if ((uint32_t)v6 != this->f0xb8_32) {
        sub_14244d5b0(this, v6);
        this->f0xb8_32 = this->f0xb4_32;
    }
    return;
}

uint64_t sub_14244d250(void)
{
    return 0x1d793667;
}

void *class_1461d7560__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9069f642;
    return a2;
}

uint64_t class_1461d7560__vf8(void)
{
    return 0xc1278dd4;
}

uint64_t class_1461d7560::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_14241a3a0(((void *)(v1)), a2, local_4)));
    }
    return v2;
}

uint64_t sub_14244d2b0(void)
{
    return 0xc483ddef;
}

struct s_14244d2c0_16 *class_1461d7560::vf29()
{
    struct s_14244d2c0_16 *v1;

    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 104)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12));
    v1 = (struct s_14244d2c0_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

uint64_t class_1461d7560::vf31()
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (void *)this->f0x40_64;
    VCALL(v1, 25)(v1, &local_28);
    v2 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v2 = local_28;
    v3 = sub_14244d3f0(((struct s_140003340_34 *)(v2)));
    this->f0xbc_8 = 0;
    return v3;
}

uint64_t class_1461d7560::vf33()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 144;
    this->f0xb4_64 = 0xffffffffffffffff;
    *(uint128_t *)v1 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_8 = 0;
    return sub_14244d390(v1);
}

int8_t sub_14244d380(void)
{
    return 3;
}

uint64_t sub_14244d390(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0a68)));
    v1 = *(uint32_u *)&g_1475a09e4;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0a68)))));
    }
    v2 = 0;
    for (;;) {
        v3 = (v2 << 3) + (uint64_t)g_1475a09e8;
        if (*(uint64_u *)v3 == (uint64_t)a1) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0a68)))));
        }
    }
    *(uint64_u *)v3 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0a68)))));
}

uint64_t sub_14244d3f0(struct s_14244d3f0_0 *a1)
{
    int32_t v1;
    bool v2;
    struct s_14244d3f0_32 *v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0a68)));
    v1 = (uint32_t)sub_14244d490();
    v2 = v1 > -1;
    if (!v2 && *(uint32_u *)&g_1475a09e4 == *(uint32_u *)&g_1475a09e0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0a68)))));
    }
    local_28 = *(uint128_t *)a1;
    v3 = (struct s_14244d3f0_32 *)sub_14244d4e0(&local_28);
    if (v3 == NULL) {
        if (v2) {
            v4 = v1;
        } else {
            v4 = *(uint32_u *)&g_1475a09e4;
        }
    } else {
        v4 = v3->f0x10_32;
    }
    a1->f0x10_32 = v4;
    if (v1 < 0) {
        v5 = *(uint32_u *)&g_1475a09e4;
        *(uint32_u *)&g_1475a09e4 = v5 + 1;
        v6 = (void *)&g_1475a09e0;
        v7 = v5;
    } else {
        v6 = (void *)&g_1475a09e0;
        v7 = (uint32_t)v1;
    }
    *(ptr_u *)(((char *)(v6)) + (v7 << 3) + 8) = a1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0a68)))));
}

int32_t sub_14244d490(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475a09e4;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_1475a09e8;
    v3 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v2 != 0) {
        if (v3 == 8) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    return (uint32_t)(((uint64_t)v2 + 0xfffffffeb8a5f618) >> 3);
}

void *sub_14244d4e0(void *a1)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7;
    uint64_t v3;
    void *v4;
    float v8, v9;

    v1 = *(uint32_u *)&g_1475a09e4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a1;
    v3 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
    for (;;) {
        v4 = *(ptr_u *)(g_1475a09e8 + ((uint64_t)(uint16_t)(v3 - 1) << 3));
        if (v4 != NULL && (v5 = v_fsub32x4(v2, *(uint128_u *)v4), v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v9 = as_f32(rsqrtss(as_u32(v8))), 1.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)))) {
            return v4;
        }
        if (v1 > (uint16_t)v3) {
            v3 = (uint32_t)v3 + 1;
        } else {
            break;
        }
    }
    return NULL;
}

void sub_14244d5b0(struct class_1461d7560 *a1, int32_t a2)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v5, v8, v9, v11;
    uint64_t v6, v7, v10, v12, v13;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[752];
    uint8_t local_5e[38];

    v1 = ((char *)((void *)a1)) + 128;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v4 = *(uint32_u *)(g_1461ddcf0 + ((int64_t)a2 << 2));
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (__builtin_expect(!!(v5 != 0 && v3 != NULL), 1)) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v3, a1->f0x74_32, v8);
                    goto L_b12;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3f0 = 0xffffffffffffffff;
L_b12:
    v10 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3d8 = v10 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
        v11 = local_3e0;
        sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(&local_3e8)));
        if (v11 != local_3e8) {
            v12 = sub_1404cdb00(((void *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            v13 = local_3f0;
            *(uint64_u *)&local_3d8[744] = v12;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v13, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3d8)), 1);
            a1->f0xa4_8 = 1;
            sub_144de1380(local_5e);
        }
    }
    return;
}

void class_1461d7560::dtor()
{
    this->vt = ((struct class_1461d7560_vtbl *)((void *)&g_1461d7560));
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
