#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142388760.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"
#include "americas/src/sub_story/game/text/text_1423886d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142388760(uint64_t a1, struct class_1461caa60 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461caa60_vtbl *)((void *)&g_1461caa60));
    v1 = (void *)a2->f0x30_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1461caa60;
    }
    return VCALL(v1, 0)(v1, 1);
}

int8_t sub_142388790(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423889b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *sub_1423887c0(uint64_t a1, void *a2)
{
    sub_1423889b0(a2);
    return a2;
}

struct class_1461caa60 *sub_1423887e0(struct class_1461caa60 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1461caa60_vtbl *)((void *)&g_1461caa60));
    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

struct class_14659e650 *class_1461caa60__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b0a8));
}

uint64_t sub_142388840(void *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((char *)(a1)) + 16;
    if ((uint8_t)sub_14332f850(v1)   == 0) {
        v2 = sub_140aa4f10(v1);
        v3 = *(uint8_t *)(((char *)(a1)) + 33);
        if (v3 < 8) {
            v4 = (v2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v2 >> ((uint32_t)v3 & 0x1f)) & 1);
        } else {
            v4 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != 0);
        }
    } else {
        v4 = sub_14332faa0(v1);
    }
    *(uint8_t *)(((char *)(a1)) + 32) = v4;
    return v4;
}

void sub_142388890(struct s_142388890_0 *a1, struct s_142388890_1 *a2)
{
    if (a2 != NULL) {
        a1->f0x20_8 = a2->f0x10_8 & 1;
    }
    return;
}

void sub_1423888a0(struct s_1423888a0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_142387a70(a1->f0x18_32);
    if (__builtin_expect(!!(v1 == 0xa4a3cb17), 0)) {
        v2 = VCALL(a2, 16)(a2);
    } else {
        if (v1 == 0x4d0a6333) {
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2);
            v4 = VCALL(a2, 7)(a2);
        } else {
            if (v1 != 0x66593d26) {
                return;
            }
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
            v4 = VCALL(a2, 6)(a2);
        }
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint32_t)v4);
    }
    a1->f0x20_8 = v2;
    return;
}

void sub_142388920(struct s_142388920_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_1423870e0(a1->f0x18_32);
    if (v1 < 1292526387) {
        if (v1 != -1532769513 && v1 != 1258009013) {
            return;
        }
        v2 = 128;
        v3 = 136;
    } else if (v1 == 1292526387) {
        v2 = 160;
        v3 = 168;
    } else if (v1 == 1717124390) {
        v2 = 128;
        v3 = 136;
    } else {
        if (__builtin_expect(!!(v1 != 1563425365), 0)) {
            return;
        }
        v2 = 160;
        v3 = 168;
    }
    v4 = ((fn_t)*(uint64_u *)(*(uint64_u *)a2 + v2))(a2, 0, v2);
    a1->f0x20_8 = (uint32_t)v4 == ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)a2 + v3)))(a2, 0);
    return;
}

void sub_1423889b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687a6c8;
    return;
}

uint64_t sub_1423889c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b5c : 0;
}

struct class_1461c4cf0 *class_1461c4cf0::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1461c4cf0_vtbl *)((void *)&g_1461c4cf0));
    this->f0x20_16 = 0xff00;
    return this;
}

int8_t class_1461cc460__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142388a90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142388790(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cc460__vf1(uint64_t a1, void *a2)
{
    sub_142388a90(a2);
    return a2;
}

void *class_1461cc460::vf2(void *a2)
{
    sub_1423887c0(__noarg, a2);
    return a2;
}

void sub_142388a90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687afb0;
    return;
}
