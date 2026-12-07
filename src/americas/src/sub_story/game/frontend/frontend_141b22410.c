#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b22410.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/animation/animation_1411037a0.h"
#include "americas/src/sub_story/game/scene/scene_141152320.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141b22410(struct s_141b22410_0 *a1)
{
    sub_140b4d6d0(a1, 0);
    sub_140b4d8f0(a1, 0);
    sub_140b4db10(a1, 0);
    sub_140b4c480(a1, 0);
    sub_140b4d6d0(a1, 1);
    sub_140b4d8f0(a1, 1);
    sub_140b4db10(a1, 1);
    sub_140b4c480(a1, 1);
    sub_141b22500(a1);
    sub_140b538b0(a1);
    sub_1411528f0(a1);
    a1->f0x3898_32 = 0;
    sub_141104490(a1, 0);
    sub_141104490(a1, 1);
    sub_141104490(a1, 2);
    if (__builtin_expect(!!(a1->f0x3268_64 != 0), 0)) {
        sub_1408925f0((void *)a1 + 0x3268);
    }
    if (__builtin_expect(!!(a1->f0x3270_64 != 0), 0)) {
        sub_1408925f0((void *)a1 + 0x3270);
    }
    if (__builtin_expect(!!(a1->f0x3278_64 != 0), 0)) {
        sub_1408925f0((void *)a1 + 0x3278); return;
    }
    return;
}

void sub_141b22500(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v12;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x27f0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x27f8);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2800);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2808);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2810);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2818);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2820);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2828);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1409519a0(v8, 1, 0x7585d45d);
    }
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2830);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1409519a0(v9, 1, 0x7585d45d);
    }
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2838);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    v11 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2840);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1409519a0(v11, 1, 0x7585d45d);
    }
    v12 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x2848);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1409519a0(v12, 1, 0x7585d45d); return;
    }
    return;
}
