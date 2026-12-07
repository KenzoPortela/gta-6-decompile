#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

struct class_14638d570 *class_14638d570::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_14638d570::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14638d570_vtbl *)((void *)&g_14638d570));
    sub_14134ae00(((struct s_14134ae00_0 *)(this)));
    sub_14134adf0(this);
    this->f0x214_32 = 0;
    v1 = this->f0x218_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x1e4_32 = 0;
    v2 = this->f0x1e8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    ((struct class_146674940 *)((struct class_146674940 *)this))->dtor(); return;
}

void sub_14134adf0(struct class_14638d570 *a1)
{
    sub_14134ae30(a1); return;
}

void sub_14134ae00(struct s_14134ae00_0 *a1)
{
    struct s_140114e20_0 *v1;

    v1 = (struct s_140114e20_0 *)a1->f0x220_64;
    if (v1 != NULL) {
        sub_140114e20(v1);
        a1->f0x220_64 = 0;
    }
    return;
}

void sub_14134ae30(struct class_14638d570 *a1)
{
    struct s_14134ae30_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa27c68)));
    v1 = (struct s_14134ae30_32 *)sub_14134ae70(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x87_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa27c68))); return;
}

void *sub_14134ae70(void *a1)
{
    uint32_t v1;
    struct s_14134ae70_32 *v2;

    v1 = *(uint32_u *)&g_14aa27c90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = ((struct s_14134ae70_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa27c88 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_64 != (uint64_t)a1) {
        v2 = (struct s_14134ae70_32 *)v2->f0xa0_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 16;
}

void class_146674940::dtor()
{
    struct class_146674e20 *v1;
    struct s_14017dc60_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = ((struct class_146674940_vtbl *)((void *)&g_146674940));
    sub_1402b3480(this->f0x54_32, ((void *)(this->f0x58_64)));
    v1 = (struct class_146674e20 *)this->f0xb0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x10_32 != 0), 0)) {
            sub_1454352a0(((struct s_14002cd70_0 *)(v1)));
            v1 = (struct class_146674e20 *)this->f0xb0_64;
        }
        v2 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0xb0_64 = 0;
        sub_14017dc60(v2, 1);
    }
    this->f0x184_32 = 0;
    v3 = this->f0x188_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x174_32 = 0;
    v4 = this->f0x178_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x164_32 = 0;
    v5 = this->f0x168_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x54_32 = 0;
    v6 = this->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v7 = this->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v9 = this->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v10 = this->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
