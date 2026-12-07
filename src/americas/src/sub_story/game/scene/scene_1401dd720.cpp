#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/scene/scene_14509b3c0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/audio/audio_145ea88a0.h"

void sub_1401dd720(uint8_t a1)
{
    sub_1401dd7c0();
    sub_1401dd740(a1); return;
}

void sub_1401dd740(uint8_t a1)
{
    void *v1;

    v1 = (void *)sub_14509b3c0(a1);
    VCALL(v1, 4)(v1); return;
}

void class_14619c180::vf4()
{
    void *v1;

    if (__builtin_expect(!!(this->f0x110_8 != 0), 0)) {
        return;
    }
    this->f0x110_8 = 1;
    v1 = ((char *)((void *)this)) - 1152;
    VCALL(v1, 18)(v1);
    sub_14509b3e0(((struct class_146186300 *)(v1))); return;
}

void class_14619bf40::vf18()
{
    sub_1401dd950(((char *)((void *)this)) + 1432); return;
}

void sub_1401dd7c0(void)
{
    struct s_1401dd7c0_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15;
    struct s_1401dd7c0_33 *v4;
    struct s_1401dd7c0_34 *v7;
    struct s_1401dd7c0_35 *v10;
    struct s_1401dd7c0_36 *v13;

    v1 = (struct s_1401dd7c0_32 *)sub_14509b3c0(0);
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14619c180__vf3), 0)) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x110_8;
    }
    if ((uint8_t)v3 != 0) {
        sub_1401dd8e0(0);
    }
    v4 = (struct s_1401dd7c0_33 *)sub_14509b3c0(1);
    v5 = *(uint64_u *)(v4->f0x0_64 + 24);
    if (__builtin_expect(!!(v5 != (uint64_t)class_14619c180__vf3), 0)) {
        v6 = ((fn_t)v5)(v4);
    } else {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x110_8;
    }
    if ((uint8_t)v6 != 0) {
        sub_1401dd8e0(1);
    }
    v7 = (struct s_1401dd7c0_34 *)sub_14509b3c0(2);
    v8 = *(uint64_u *)(v7->f0x0_64 + 24);
    if (__builtin_expect(!!(v8 != (uint64_t)class_14619c180__vf3), 0)) {
        v9 = ((fn_t)v8)(v7);
    } else {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x110_8;
    }
    if ((uint8_t)v9 != 0) {
        sub_1401dd8e0(2);
    }
    v10 = (struct s_1401dd7c0_35 *)sub_14509b3c0(3);
    v11 = *(uint64_u *)(v10->f0x0_64 + 24);
    if (__builtin_expect(!!(v11 != (uint64_t)class_14619c180__vf3), 0)) {
        v12 = ((fn_t)v11)(v10);
    } else {
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x110_8;
    }
    if ((uint8_t)v12 != 0) {
        sub_1401dd8e0(3);
    }
    v13 = (struct s_1401dd7c0_36 *)sub_14509b3c0(4);
    v14 = *(uint64_u *)(v13->f0x0_64 + 24);
    if (v14 != (uint64_t)class_14619c180__vf3) {
        v15 = ((fn_t)v14)(v13);
    } else {
        v15 = ((uint64_t)v13 & 0xffffffffffffff00) | v13->f0x110_8;
    }
    if ((uint8_t)v15 != 0) {
        sub_1401dd8e0(4); return;
    }
    return;
}

void sub_1401dd8e0(uint8_t a1)
{
    void *v1;

    v1 = (void *)sub_14509b3c0(a1);
    VCALL(v1, 5)(v1); return;
}

uint64_t class_14619c180::vf5()
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x110_8;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = ((char *)((void *)this)) - 1152;
        sub_1401dd940(((struct class_146186300 *)(v3)));
        v2 = VCALL(v3, 19)(v3);
        this->f0x110_8 = 0;
    }
    return v2;
}

void sub_1401dd940(struct s_145098940_0 *a1)
{
    sub_145098940(a1); return;
}

void sub_1401dd950(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 40;
    sub_144ed0120(v1, 0, ((void *)(*(uint64_u *)&g_14ab56e38)));
    sub_144ed0120(v1, 1, 0); return;
}
