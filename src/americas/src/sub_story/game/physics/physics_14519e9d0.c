#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14519e9d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"

void sub_14519e9d0(struct s_14519e9d0_0 *a1)
{
    struct s_14519e9d0_32 *v1;
    uint64_t v2;

    class_1464801c0__vf45((struct class_1464801c0 *)a1);
    v1 = (struct s_14519e9d0_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        sub_14519ea40(a1->f0xf8_64); return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 360);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1464801c0__vf45), 0)) {
        if (v2 != (uint64_t)sub_14519e9d0) {
            ((fn_t)v2)(v1, sub_14519e9d0);
        } else {
            sub_14519e9d0(v1);
        }
    } else {
        ((int32_t (*)(FD_ANYARGS))class_1464801c0__vf45)((struct class_1464801c0 *)v1, 48);
    }
    sub_14519ea40(a1->f0xf8_64); return;
}

int32_t class_1464801c0__vf45(struct class_1464801c0 *self)
{
    return sub_145304b50(self, (void *)self + 176);
}

void sub_14519ea40(void *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    if (a1 != NULL) {
        *(ptr_u *)&local_61[65] = (void *)sub_1405664f0;
        *(ptr_u *)&local_61[73] = (void *)sub_140004380;
        *(ptr_u *)&local_61[81] = (void *)sub_140004380;
        VCALL(a1, 9)(a1, local_70, sub_140004380);
        v1 = *(uint64_u *)&local_61[81];
        if (v1 != 0) {
            ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
        }
    }
    return;
}
