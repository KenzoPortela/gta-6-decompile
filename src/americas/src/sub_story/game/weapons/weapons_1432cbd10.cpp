#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cbd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_141858e00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d909a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145a55ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4dcc0.h"

void *sub_1432cbd10(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3)
{
    if (a1 == 1) {
        return (void *)a2;
    }
    if (a1 == 2 && a3 != NULL) {
        return (void *)a3->f0x340_64;
    }
    a2 = 0;
    return (void *)a2;
}

struct class_14659e650 *class_1463e3d60__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146afb978));
}

struct class_1463e3e50 *sub_1432cbd40(void)
{
    struct class_1463e3e50 *v1;

    v1 = (struct class_1463e3e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e3e50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463e3e00 *sub_1432cbd70(void)
{
    struct class_1463e3e00 *v1;

    v1 = (struct class_1463e3e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e3e00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463e3db0 *sub_1432cbda0(void)
{
    struct class_1463e3db0 *v1;

    v1 = (struct class_1463e3db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e3db0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432cbdd0(uint64_t a1, struct class_1463e3db0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3db0 *)(a2))->ctor(); return;
}

struct class_1463e3db0 *class_1463e3db0::ctor()
{
    ((struct class_1463e3d60 *)((struct class_1463e3d60 *)this))->ctor();
    this->vt = ((struct class_1463e3db0_vtbl *)((void *)&g_1463e3db0));
    this->f0x18_64 = 0x3f800000;
    this->f0x10_64 = 0x2deefadd;
    return this;
}

int32_t class_1463e3db0::vf4()
{
    sub_1432cbea0(this);
    return 0;
}

struct class_14659e650 *class_1463e3db0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146afba50));
}

int32_t sub_1432cbe40(struct s_1432cbe40_0 *a1, uint64_t a2, struct s_1432cbd10_2 *a3)
{
    sub_1432cbf50(a1->f0xc_32, a2, a3, a1->f0x14_32, a1->f0x18_32);
    return 0;
}

int32_t sub_1432cbe70(struct s_1432cbe70_0 *a1, uint64_t a2, struct s_1432cbd10_2 *a3)
{
    sub_1432cbf50(a1->f0xc_32, a2, a3, a1->f0x14_32, a1->f0x1c_32);
    return 0;
}

void sub_1432cbea0(struct class_1463e3db0 *a1)
{
    struct class_1463e92c0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct class_1463e92c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = a1->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)a1;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e92c0_vtbl *)((void *)&g_1463e92c0));
        v1->f0x28_64 = (uint64_t)sub_1432cbe40;
        v1->f0x30_64 = (uint64_t)sub_1432cbe70;
    }
    v3 = *(uint64_u *)&g_148568338;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4dcc0()));
    }
    local_1c = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_145cf78c0(((struct s_140003fc0_0 *)(v3 + 16)), &local_1c);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return;
}

void sub_1432cbf50(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    struct s_1432cbf50_32 *v2;
    void *v3;
    struct s_1432cbf50_33 *v4;

    v1 = a5;
    v2 = (struct s_1432cbf50_32 *)sub_1432cbd10(a1, a2, a3);
    if (v2 != NULL) {
        v3 = (void *)sub_144d9fa40(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1432cbf50_33 *)sub_144f124c0(v3, 0);
            if (v4 != NULL) {
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), a4, v1); return;
            }
        }
    }
    return;
}
