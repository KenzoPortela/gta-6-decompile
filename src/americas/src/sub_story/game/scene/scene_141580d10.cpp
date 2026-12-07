#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141580d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a30b0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/scene/scene_14133d550.h"

void class_146324580::vf2()
{
    sub_1410a3130(this, 0, 0);
    sub_141580d30(this); return;
}

void sub_141580d30(struct class_146324580 *a1)
{
    if (__builtin_expect(!!(a1->f0x20_64 != 0 || a1->f0x18_64 != 0 || *(uint64_u *)&g_14ab6c838 == (uint64_t)a1), 0)) {
        sub_141580d60(((struct s_141580d60_0 *)(&g_14ab6c838)), ((struct class_1461d20e0 *)(a1))); return;
    }
    return;
}

uint64_t sub_141580d60(struct s_141580d60_0 *a1, struct class_1461d20e0 *a2)
{
    struct class_1461d20e0 *v1;
    struct class_1461d20e0 *v2;
    struct class_1461d20e0 *v3;

    v1 = (struct class_1461d20e0 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct class_1461d20e0 *)a1->f0x8_64;
        if ((void *)v2 == a2) {
            a1->f0x8_64 = v2->f0x20_64;
            v3 = (struct class_1461d20e0 *)a1->f0x8_64;
            a2->f0x20_64 = 0;
            if (v3 != NULL) {
                v3->f0x18_64 = 0;
            }
        } else {
            v3 = (struct class_1461d20e0 *)a2->f0x18_64;
            *(ptr_u *)(a2->f0x20_64 + 24) = v3;
            v3->f0x20_64 = a2->f0x20_64;
            *(uint128_u *)&a2->f0x18_64 = 0;
        }
    } else {
        a1->f0x0_64 = v1->f0x18_64;
        a2->f0x18_64 = 0;
        v3 = (struct class_1461d20e0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            a1->f0x8_64 = 0;
        } else {
            v3->f0x20_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return (uint64_t)v3;
}
