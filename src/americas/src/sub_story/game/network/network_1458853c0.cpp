#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458853c0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/network/network_141a58870.h"
#include "americas/src/sub_story/game/camera/camera_141b8db90.h"

void *sub_1458853c0(struct s_1458853c0_0 *a1)
{
    struct s_1458853c0_32 *v1;
    uint64_t v2;
    struct class_146639100 *v3;
    void *v4, *v5, *v6, *v7;

    v1 = (struct s_1458853c0_32 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (__builtin_expect(!!(v2 > 15), 0)) {
        v3 = (struct class_146639100 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 16;
        v1->f0x18_64 = v2 - 16;
    } else {
        v3 = (struct class_146639100 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v1)) + 16)), 16);
    }
    if (v3 != NULL) {
        v3->vt = ((struct class_146639100_vtbl *)((void *)&g_146639100));
    }
    ((struct class_146639100 *)(v3))->sub_145885450(((struct s_1407d6e00_0 *)(a1)));
    v4 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v5 = ((char *)(v4)) + 968;
    v6 = ((char *)(v4)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v5)), *(uint64_u *)v6 + 1);
    v7 = *(ptr_u *)v5;
    *(ptr_u *)(((char *)(v7)) + (*(uint64_u *)v6 << 3) - 8) = v3;
    return v7;
}

void class_146639100::sub_145885450(struct s_1407d6e00_0 *a2)
{
    struct s_1407d5e60_0 *v1;

    v1 = (struct s_1407d5e60_0 *)a2->f0x418_64;
    sub_1407d5e60(((struct s_1407d4d30_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80)), ((char *)((void *)this)) + 8); return;
}
