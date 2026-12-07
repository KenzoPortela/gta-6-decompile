#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363d330.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9df50.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

struct class_14647ec30 *sub_14363d330(void)
{
    struct class_14647ec30 *v1;

    v1 = (struct class_14647ec30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647ec30 *)(v1))->ctor();
    }
    return v1;
}

void sub_14363d360(uint64_t a1, struct class_14647ec30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ec30 *)(a2))->ctor(); return;
}

struct class_14647ec30 *class_14647ec30::ctor()
{
    this->vt = ((struct class_14647ec30_vtbl *)((void *)&g_14647ec30));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_14647ec30 *class_14647ec30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t sub_14363d3c0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xf415f9f0;
}

uint64_t sub_14363d3d0(void)
{
    return 0xf415f9f0;
}

void class_14647ec30::vf3(uint64_t a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5)
{
    struct s_14363d3e0_35 *v1;
    void *v2;
    struct s_14363d3e0_32 *v3;
    uint8_t v4;
    uint32_t v5, v6, v8, v11, v12, v15, v16, v19;
    struct s_14363d3e0_34 *v7;
    struct s_140212920_0 *v9;
    bool v10, v14;
    struct s_141c97f30_0 *v13;
    struct s_140b9f420_0 *v17;
    struct s_14363d3e0_33 *v18;
    struct s_1431b1860_0 *v20;
    struct s_1412d64c0_0 *v21;

    v1 = (struct s_14363d3e0_35 *)a5;
    v2 = (void *)this->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14363d3e0_32 *)VCALL(v2, 1)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_8;
    if (__builtin_expect(!!(v4 == 3), 1)) {
        v5 = v1->f0x1b0_32;
        v6 = v1->f0x1c0_32;
        v7 = (struct s_14363d3e0_34 *)sub_144f12500(v3->f0x9c_32);
        v8 = this->f0x10_32;
        if (v8 == 0) {
            v9 = (struct s_140212920_0 *)sub_144f124c0(((void *)(v7->f0x30_64)), 0);
            sub_140212840(v9, ((struct s_14020d810_34 *)(a4->f0x50_64)), 0.125f, 0); return;
        }
        if (v8 == 2) {
            v10 = v5 == 0;
            v11 = v10 ? (uint32_t)4 : 16;
            v12 = v10 ? v5 : 0x2f5f6b66;
            v13 = (struct s_141c97f30_0 *)sub_144f124c0(((void *)(v7->f0x30_64)), 0);
            sub_1431b0680(v13, ((struct s_14020d810_34 *)(a4->f0x50_64)), 0.125f, v11, v6, v12);
        } else if (v8 == 1) {
            v14 = v5 == 0;
            v15 = v14 ? (uint32_t)32 : 128;
            v16 = v14 ? v5 : 0x2f5f6b66;
            v17 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(v7->f0x30_64)), 0);
            sub_140b9df50(v17, ((struct s_14020d810_34 *)(a4->f0x50_64)), 0.125f, v15, v6, v16);
        }
    } else {
        if (v4 != 2) {
            return;
        }
        v18 = (struct s_14363d3e0_33 *)sub_14066f0d0(v3->f0x9c_32);
        v19 = this->f0x10_32;
        if (v19 == 2) {
            v20 = (struct s_1431b1860_0 *)sub_144f124c0(((void *)(v18->f0x30_64)), 0);
            sub_1431b1b70(v20, ((struct s_14020d810_34 *)(a4->f0x50_64)), 0.0); return;
        }
        if (v19 == 1) {
            v21 = (struct s_1412d64c0_0 *)sub_144f124c0(((void *)(v18->f0x30_64)), 0);
            sub_1412d64b0(v21, ((struct s_14020d810_34 *)(a4->f0x50_64)), 0.0); return;
        }
    }
    return;
}

void class_14647ec30::vf4(uint64_t a2, uint64_t a3, struct s_14005bce0_47 *a4)
{
    void *v1;
    struct s_14363d590_32 *v2;
    uint8_t v3;
    struct s_14363d590_34 *v4;
    uint32_t v5, v10;
    struct s_140a8fa00_0 *v6;
    struct s_1431b0830_0 *v7;
    struct s_140b9dd00_0 *v8;
    struct s_14363d590_33 *v9;
    struct s_1431b1ba0_0 *v11;
    struct s_1431b1b50_0 *v12;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363d590_32 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (!(v3 == 3)) {
        if (v3 != 2) {
            return;
        }
        v9 = (struct s_14363d590_33 *)sub_14066f0d0(v2->f0x9c_32);
        v10 = this->f0x10_32;
        if (v10 == 2) {
            v11 = (struct s_1431b1ba0_0 *)sub_144f124c0(((void *)(v9->f0x30_64)), 0);
            sub_1431b1ba0(v11, a4->f0x50_64); return;
        }
        if (v10 == 1) {
            v12 = (struct s_1431b1b50_0 *)sub_144f124c0(((void *)(v9->f0x30_64)), 0);
            sub_1431b1b50(v12, a4->f0x50_64); return;
        }
    } else {
        v4 = (struct s_14363d590_34 *)sub_144f12500(v2->f0x9c_32);
        v5 = this->f0x10_32;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v6 = (struct s_140a8fa00_0 *)sub_144f124c0(((void *)(v4->f0x30_64)), 0);
            sub_140a8fa00(v6, a4->f0x50_64, 0.125f); return;
        }
        if (v5 == 2) {
            v7 = (struct s_1431b0830_0 *)sub_144f124c0(((void *)(v4->f0x30_64)), 0);
            sub_1431b0830(v7, ((void *)(a4->f0x50_64)), 0.125f); return;
        }
        if (v5 == 1) {
            v8 = (struct s_140b9dd00_0 *)sub_144f124c0(((void *)(v4->f0x30_64)), 0);
            sub_140b9dd00(v8, ((void *)(a4->f0x50_64)), 0.125f); return;
        }
    }
    return;
}

struct class_14659e650 *class_14647ec30__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b70c80));
}

void class_14647ec30::dtor()
{
    void *v1;

    this->vt = ((struct class_14647ec30_vtbl *)((void *)&g_14647ec30));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
