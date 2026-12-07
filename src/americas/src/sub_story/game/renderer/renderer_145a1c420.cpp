#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/audio/audio_1458f9940.h"
#include "americas/src/sub_story/game/peds/peds_14598e940.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d870.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60d60.h"

struct class_1463339b0 *class_1463339b0::deleting_dtor(uint32_t a2)
{
    struct s_145a1c420_32 *v1;

    sub_145a1c470(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145a1c470(struct class_1463339b0 *a1)
{
    struct s_145a1c470_32 *v1;
    uint32_t v2, v3;

    sub_145a1c550(a1);
    sub_145a60d60(a1, 1);
    sub_145a1c500(a1);
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)));
    a1->f0x368_64 = 2;
    v1 = (struct s_145a1c470_32 *)a1->f0x330_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    a1->f0x2d8_64 = 16;
    a1->f0x294_64 = 3;
    a1->f0x280_64 = 3;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

void sub_145a1c500(struct class_1463339b0 *a1)
{
    struct s_145a1c500_32 *v1;
    uint64_t v2;

    v1 = (struct s_145a1c500_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_140ac7530(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_142b49700)), a1); return;
        }
    }
    return;
}

void sub_145a1c550(struct class_1463339b0 *a1)
{
    struct class_146333980 *v1, *v2;
    struct s_140e75ae0_0 *v3;
    struct s_145a1c890_0 *v4;
    struct s_141900350_0 *v5;
    void *v6;
    struct s_145a1c550_32 *v7;
    uint32_t v8;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 2) != 0) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        } else {
            sub_145a1c830(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
            v2 = (struct class_146333980 *)a1->f0x230_64;
            if (v2 != NULL) {
                v2->vt->vf0_deleting_dtor(v2, 1);
            }
        }
    }
    a1->f0x230_64 = 0;
    v3 = (struct s_140e75ae0_0 *)a1->f0x348_64;
    if (v3 != NULL) {
        sub_140e75ae0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
    }
    a1->f0x348_64 = 0;
    v4 = (struct s_145a1c890_0 *)a1->f0x350_64;
    if (v4 != NULL) {
        sub_145a1c890(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
    }
    a1->f0x350_64 = 0;
    v5 = (struct s_141900350_0 *)a1->f0x358_64;
    if (v5 != NULL) {
        sub_1419001f0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    a1->f0x358_64 = 0;
    v6 = (void *)a1->f0x360_64;
    if (v6 == NULL) {
        a1->f0x360_64 = 0;
        return;
    }
    v7 = ((struct s_14165d6a0_34 *)(*(ptr_u *)v6));
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
    a1->f0x360_64 = 0;
    return;
}

struct class_146333980 *class_146333980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146333980::dtor()
{
    struct s_145a1c6a0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v11;
    struct s_145a0d710_1 *v4;
    uint128_t v5;
    struct s_145a1c6a0_33 *v7;
    struct s_145a1c6a0_34 *v9;

    this->vt = ((struct class_146333980_vtbl *)((void *)&g_146333980));
    this->f0x30_64 = (uint64_t)&g_146333990;
    v1 = (struct s_145a1c6a0_32 *)sub_144f3a220(this->f0xa8_32);
    if (v1 != NULL) {
        v2 = this->f0x78_32;
        if ((v2 & 0x400002) == 0) {
            v3 = this->f0x48_32;
            v4 = (struct s_145a0d710_1 *)this->f0x4b8_64;
            ((void (*)(FD_ANYARGS))sub_145a0d710)(v1, v4, v3, -1.0f,   &v5);
            v6 = v2 & 4;
            sub_145a0d870(v1, v3, ((struct s_142c12900_0 *)(v4)), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v6 == 0), (uint8_t)(v6 >> 2), (uint32_t)v5, 0);
        }
        sub_1458f9940(v1->f0x9c_32, ((char *)((void *)this)) + 48);
    }
    v7 = (struct s_145a1c6a0_33 *)this->f0x500_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        }
    }
    this->f0x3b0_64 = (uint64_t)&g_1463344a0;
    this->f0x3e0_64 = 3;
    this->f0x378_64 = 3;
    this->f0x1a8_64 = (uint64_t)&g_1461f6a70;
    this->f0x1d8_64 = 16;
    this->f0x160_64 = 16;
    this->f0xc8_64 = (uint64_t)&g_1463792f0;
    this->f0xf8_64 = 3;
    this->f0xb0_64 = 3;
    this->f0x84_64 = 2;
    v9 = (struct s_145a1c6a0_34 *)this->f0x60_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9, &g_1463792f0);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9); return;
            }
        }
    }
    return;
}

void sub_145a1c830(struct s_145a1c830_0 *a1, struct class_146333980 *a2)
{
    uint32_t v1;
    struct s_140f97f50_0 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x48_32;
    if (v1 != 0 && a1 != NULL) {
        v2 = (struct s_140f97f50_0 *)sub_1450da490(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_140f97fe0(((struct s_140f97fe0_0 *)(v2)), v1, 1, 0);
            sub_140f97f50(v2, v1); return;
        }
    }
    return;
}

void sub_145a1c890(struct s_145a1c890_0 *a1)
{
    void *v1, *v2;
    struct s_1450cb0e0_0 *v3;

    sub_14598e940(a1);
    a1->f0x1c8_64 = 0;
    v1 = (void *)a1->f0x220_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x220_64 = 0;
    }
    v2 = (void *)a1->f0x228_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x228_64 = 0;
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x1b8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 440);
    }
    a1->f0x1b8_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 408)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 384)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 360)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 336)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 312)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 216)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 168)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 144)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)));
    sub_145402550(((struct s_1401bd0b0_0 *)(a1))); return;
}
