#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141248ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1461dc790::sub_141248ac0()
{
    return sub_141248ad0(this);
}

uint64_t sub_141248ad0(struct class_1461dc790 *a1)
{
    uint16_t v1;

    v1 = a1->f0x190_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140447e40(v1, a1->f0x192_8);
    }
    sub_14527b7a0(((struct s_14018e5b0_0 *)(a1)));
    sub_141248b90(((struct s_14018e5b0_0 *)(a1)));
    sub_141248b20(((struct s_14018e5b0_0 *)(a1)));
    return ((uint64_t)(sub_141248c00(((char *)((void *)a1)) + 104)));
}

void sub_141248b20(struct s_141248b20_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_141248b20_32 *v2;
    struct s_141248b20_33 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 420)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x1d6_8 = 0;
    if (__builtin_expect(!!(a1->f0x1d5_8 != 1), 1)) {
        return;
    }
    v2 = (struct s_141248b20_32 *)a1->f0x48_64;
    v3 = (struct s_141248b20_33 *)v2->f0x8_64;
    if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
        sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_140835bc0(v2);
    }
    a1->f0x1d5_8 = 0;
    return;
}

void sub_141248b90(struct s_141248b90_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_141248b90_32 *v2;
    struct s_141248b90_33 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 412)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (__builtin_expect(!!(a1->f0x1d4_8 != 1), 1)) {
        return;
    }
    v2 = (struct s_141248b90_32 *)a1->f0x48_64;
    v3 = (struct s_141248b90_33 *)v2->f0x8_64;
    if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
        sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_140835bc0(v2);
    }
    a1->f0x1d4_8 = 0;
    return;
}

struct s_1409519a0_0 *sub_141248c00(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 116)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 160)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 204)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 248)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 28)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 72)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v6, 1, 0x7585d45d)));
    }
    return v6;
}
